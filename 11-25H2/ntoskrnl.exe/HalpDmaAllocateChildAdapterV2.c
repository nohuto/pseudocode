/*
 * XREFs of HalpDmaAllocateChildAdapterV2
 * Callers:
 *     HalGetAdapterV2
 * Callees:
 *     HalpDmaAllocateLocalContiguousPool
 *     HalpDmaAllocateLocalScatterPool
 *     KeInitializeDeviceQueue
 *     memset_0
 *     ObCreateObjectEx
 *     ObfDereferenceObject
 *     ObInsertObjectEx
 *     ObReferenceObjectByPointer
 *     ZwClose
 */

_DWORD *__fastcall HalpDmaAllocateChildAdapterV2(
        unsigned int a1,
        char a2,
        char a3,
        char a4,
        char a5,
        char a6,
        char a7,
        _DWORD *a8)
{
  char v11; // si
  _DWORD *v12; // rbx
  __int64 v13; // rax
  _QWORD *v14; // rax
  _DWORD *result; // rax
  int LocalScatterPool; // eax
  int v17; // ecx
  int v18; // [rsp+28h] [rbp-59h]
  PVOID Object; // [rsp+58h] [rbp-29h] BYREF
  HANDLE Handle; // [rsp+60h] [rbp-21h] BYREF
  _QWORD v21[4]; // [rsp+68h] [rbp-19h] BYREF
  __int128 v22; // [rsp+88h] [rbp+7h]

  Object = 0LL;
  Handle = 0LL;
  v21[0] = 48LL;
  v21[3] = 528LL;
  v11 = 1;
  v21[1] = 0LL;
  if ( !a3 )
  {
    v11 = a2;
  }
  v21[2] = 0LL;
  v22 = 0LL;
  if ( (int)ObCreateObjectEx(0, HalpDmaAdapterObjectType, (__int64)v21, 0, v18, 648, 0, 0, &Object, 0LL) < 0 )
  {
    return 0LL;
  }
  v12 = Object;
  memset_0(Object, 0, 0x288uLL);
  if ( ObReferenceObjectByPointer(v12, 0x20000u, HalpDmaAdapterObjectType, 0) < 0
    || (int)ObInsertObjectEx(v12, 0LL, 0x20000, 0, 0, 0LL, (__int64)&Handle) < 0 )
  {
    return 0LL;
  }
  ZwClose(Handle);
  *v12 = 42467329;
  *((_QWORD *)v12 + 1) = &HalpDmaOperationsV2;
  *((_BYTE *)v12 + 153) = a6;
  *((_QWORD *)v12 + 16) = 0LL;
  *((_QWORD *)v12 + 17) = 0LL;
  v12[4] = 1634550856;
  *((_BYTE *)v12 + 152) = 0;
  *((_QWORD *)v12 + 40) = 0LL;
  *((_BYTE *)v12 + 346) = 0;
  KeInitializeDeviceQueue((PKDEVICE_QUEUE)(v12 + 46));
  v12[58] = a1;
  *((_BYTE *)v12 + 442) = a4;
  *((_BYTE *)v12 + 448) = v11;
  *((_BYTE *)v12 + 449) = a3;
  *((_BYTE *)v12 + 445) = a7;
  v12[95] = -1;
  v12[96] = -1;
  v12[39] = 2;
  *((_BYTE *)v12 + 441) = a5 != 0;
  if ( a1 )
  {
    v13 = (1LL << (v11 != 0 ? 32 : 24)) - 1;
  }
  else
  {
    v13 = -1LL;
  }
  *((_QWORD *)v12 + 18) = v13;
  v14 = &MasterAdapter24V2;
  if ( v11 )
  {
    v14 = &MasterAdapterV2;
  }
  *((_QWORD *)v12 + 20) = v14;
  if ( *((_QWORD *)v12 + 18) < v14[18] )
  {
LABEL_12:
    ObfDereferenceObject(v12);
    return 0LL;
  }
  if ( a1 )
  {
    if ( a4 )
    {
      LocalScatterPool = HalpDmaAllocateLocalScatterPool((PHYSICAL_ADDRESS *)v12, a1);
    }
    else
    {
      LocalScatterPool = HalpDmaAllocateLocalContiguousPool((__int64)v12, a1);
    }
    if ( LocalScatterPool < 0 )
    {
      goto LABEL_12;
    }
    v17 = v12[58];
    *((_BYTE *)v12 + 345) = 0;
  }
  else
  {
    v12[58] = 0;
    v17 = 0;
    *((_BYTE *)v12 + 345) = 1;
  }
  *a8 = v17;
  result = v12;
  *((_QWORD *)v12 + 64) = 0LL;
  return result;
}
