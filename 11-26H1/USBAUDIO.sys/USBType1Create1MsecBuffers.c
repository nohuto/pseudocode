/*
 * XREFs of USBType1Create1MsecBuffers
 * Callers:
 *     USBType1RenderCreatePin
 * Callees:
 *     Feature_1191945529__private_IsEnabledDeviceUsageNoInline
 *     USBHwAllocateAndBag
 */

__int64 __fastcall USBType1Create1MsecBuffers(__int64 a1)
{
  _QWORD *v1; // r13
  __int64 v3; // rsi
  __int64 v4; // rbx
  unsigned __int64 v5; // rcx
  unsigned int v6; // eax
  unsigned int v7; // eax
  __int64 v8; // r14
  int v9; // edi
  unsigned __int64 v10; // rbp
  __int64 v11; // r12
  __int64 v12; // r14
  PIRP Irp; // rax
  __int64 v14; // rax
  unsigned __int64 v15; // rdx
  __int64 v16; // rcx
  _QWORD *v17; // rax
  unsigned __int64 v19; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int64 v20; // [rsp+68h] [rbp+10h]
  __int64 v21; // [rsp+70h] [rbp+18h]

  v1 = *(_QWORD **)(a1 + 16);
  v19 = 0LL;
  v3 = v1[19];
  v4 = *(_DWORD *)(v1[18] + 220LL) & 0x3FF;
  if ( (unsigned int)Feature_1191945529__private_IsEnabledDeviceUsageNoInline() )
  {
    *(_DWORD *)(v3 + 144) = v4;
  }
  v21 = (unsigned int)v4;
  v5 = 0x1000uLL / (v4 + 7);
  v6 = 12;
  if ( (_DWORD)v5 )
  {
    v6 = (0xC % (unsigned int)v5 != 0) + 0xC / (unsigned int)v5;
  }
  v7 = v6 << 12;
  v8 = v7;
  v9 = USBHwAllocateAndBag((PVOID *)&v19, (v7 + 6147) & 0xFFFFF000, POOL_FLAG_NON_PAGED, *(void **)(a1 + 8));
  if ( v9 >= 0 )
  {
    v10 = v19;
    v11 = v3 + 160;
    *(_QWORD *)(v3 + 168) = v3 + 160;
    *(_QWORD *)(v3 + 160) = v3 + 160;
    LODWORD(v19) = 0;
    v20 = v8 + v10;
    v12 = v3 + 208;
    while ( v9 >= 0 )
    {
      Irp = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)(v1[2] + 40LL) + 76LL), 0);
      *(_QWORD *)(v12 + 16) = Irp;
      if ( Irp )
      {
        v9 = KsAddItemToObjectBag(*(KSOBJECT_BAG *)(a1 + 8), Irp, (PFNKSFREE)IoFreeIrp);
        if ( v9 >= 0 )
        {
          v14 = v21;
          v15 = v20;
          *(_QWORD *)(v12 + 48) = v10;
          *(_QWORD *)(v12 + 24) = v15;
          v16 = v14 + v10;
          *(_QWORD *)(v12 + 40) = a1;
          v10 = (v14 + v10 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
          if ( ((v10 ^ (v10 + v14)) & 0xFFFFFFFFFFFFF000uLL) != 0 )
          {
            v10 = ((v16 + 7) & 0xFFFFFFFFFFFFF000uLL) + 4096;
          }
          v17 = *(_QWORD **)(v3 + 168);
          if ( *v17 != v11 )
          {
            __fastfail(3u);
          }
          *(_QWORD *)v12 = v11;
          *(_QWORD *)(v12 + 8) = v17;
          *v17 = v12;
          v20 = (v15 + 171) & 0xFFFFFFFFFFFFFFF8uLL;
          *(_QWORD *)(v3 + 168) = v12;
        }
        else
        {
          IoFreeIrp(*(PIRP *)(v12 + 16));
        }
      }
      else
      {
        v9 = -1073741670;
      }
      v12 += 56LL;
      LODWORD(v19) = v19 + 1;
      if ( (unsigned int)v19 >= 0xC )
      {
        if ( v9 >= 0 )
        {
          KeInitializeSemaphore((PRKSEMAPHORE)(v3 + 176), 12, 12);
        }
        return (unsigned int)v9;
      }
    }
  }
  return (unsigned int)v9;
}
