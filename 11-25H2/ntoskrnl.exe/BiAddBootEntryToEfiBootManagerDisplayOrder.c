/*
 * XREFs of BiAddBootEntryToEfiBootManagerDisplayOrder
 * Callers:
 *     BiExportBcdObjects
 * Callees:
 *     BcdCloseObject
 *     BcdOpenObject
 *     BcdSetElementDataWithFlags
 *     BiGetElement
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 */

__int64 __fastcall BiAddBootEntryToEfiBootManagerDisplayOrder(void *a1, __int64 a2)
{
  NTSTATUS v3; // ebx
  int Element; // eax
  unsigned int v5; // ebx
  _QWORD *v6; // rdx
  unsigned int i; // r8d
  __int64 v8; // rcx
  _OWORD *Pool2; // rax
  void *v10; // rbp
  void *v11; // rdx
  BCD_FLAGS v12; // r8d
  HANDLE BcdObjectHandle; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v15; // [rsp+70h] [rbp+18h] BYREF
  void *Src; // [rsp+78h] [rbp+20h] BYREF

  v15 = 0;
  Src = 0LL;
  BcdObjectHandle = 0LL;
  v3 = BcdOpenObject(a1, &GUID_FIRMWARE_BOOTMGR, &BcdObjectHandle);
  if ( v3 < 0 )
  {
    goto LABEL_18;
  }
  Element = BiGetElement(BcdObjectHandle, 0x24000001u, &Src, &v15);
  v3 = Element;
  if ( Element == -1073741275 )
  {
    v5 = 0;
    goto LABEL_6;
  }
  if ( Element >= 0 )
  {
    v5 = v15;
LABEL_6:
    v6 = Src;
    for ( i = 0; i < v5 >> 4; ++i )
    {
      v8 = *(_QWORD *)(a2 + 16) - *v6;
      if ( !v8 )
      {
        v8 = *(_QWORD *)(a2 + 24) - v6[1];
      }
      if ( !v8 )
      {
        v3 = 0;
        goto LABEL_16;
      }
      v6 += 2;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v5 + 16LL, 'KDCB');
    v10 = Pool2;
    if ( Pool2 )
    {
      v11 = Src;
      *Pool2 = *(_OWORD *)(a2 + 16);
      memmove(Pool2 + 1, v11, v5);
      v3 = BcdSetElementDataWithFlags(BcdObjectHandle, 0x24000001u, v12, v10, v5 + 16);
      ExFreePoolWithTag(v10, 'KDCB');
    }
    else
    {
      v3 = STATUS_NO_MEMORY;
    }
  }
LABEL_16:
  if ( Src )
  {
    ExFreePoolWithTag(Src, 'KDCB');
  }
LABEL_18:
  if ( BcdObjectHandle )
  {
    BcdCloseObject(BcdObjectHandle);
  }
  return (unsigned int)v3;
}
