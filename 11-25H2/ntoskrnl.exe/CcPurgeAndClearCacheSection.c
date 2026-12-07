/*
 * XREFs of CcPurgeAndClearCacheSection
 * Callers:
 *     CcSetFileSizesEx
 * Callees:
 *     CcGetVirtualAddress
 *     CcPurgeCacheSection
 *     CcReferenceSharedCacheMapFileObject
 *     CcSetDirtyInMask
 *     CcUpdateSharedCacheMapFlag
 *     KeSetEvent
 *     memset_0
 *     MmFlushSection
 *     MmSetAddressRangeModifiedEx
 *     ObFastDereferenceObjectDeferDelete
 */

__int64 __fastcall CcPurgeAndClearCacheSection(_QWORD *a1, LARGE_INTEGER *a2)
{
  ULONG_PTR v4; // r13
  BOOLEAN v5; // bl
  __int64 result; // rax
  __int64 QuadPart; // rbx
  unsigned int v8; // r14d
  int v9; // r8d
  __int64 v10; // rbx
  _KEVENT *v11; // rcx
  int v12; // [rsp+30h] [rbp-78h] BYREF
  LONGLONG v13; // [rsp+38h] [rbp-70h] BYREF
  _QWORD v14[2]; // [rsp+40h] [rbp-68h] BYREF
  void *VirtualAddress; // [rsp+50h] [rbp-58h]
  _OWORD v16[5]; // [rsp+58h] [rbp-50h] BYREF

  v13 = 0LL;
  v16[0] = 0LL;
  v14[0] = 0LL;
  v4 = CcReferenceSharedCacheMapFileObject((__int64)a1);
  v14[1] = v4;
  if ( (a2->LowPart & 0xFFF) == 0 )
  {
    goto LABEL_2;
  }
  QuadPart = a2->QuadPart;
  v13 = a2->QuadPart;
  a2 = (LARGE_INTEGER *)&v13;
  if ( a1[22] && a1[11] )
  {
    v8 = 4096 - (QuadPart & 0xFFF);
    VirtualAddress = (void *)CcGetVirtualAddress((__int64)a1, QuadPart, v14, &v12, 1, 0);
    memset_0(VirtualAddress, 0, v8);
    if ( QuadPart > a1[6] )
    {
      MmSetAddressRangeModifiedEx((unsigned __int64)VirtualAddress, 1LL, v9);
      CcUpdateSharedCacheMapFlag((__int64)a1, 0x20000, 1);
    }
    else
    {
      CcSetDirtyInMask((__int64)a1, &v13, v8, 0LL);
    }
    v13 = v8 + QuadPart;
    v10 = *(_QWORD *)(v14[0] + 8LL);
    if ( !(unsigned __int16)_InterlockedDecrement((volatile signed __int32 *)(v14[0] + 16LL)) )
    {
      v11 = *(_KEVENT **)(v10 + 192);
      if ( v11 )
      {
        KeSetEvent(v11, 0, 0);
      }
      _InterlockedDecrement((volatile signed __int32 *)(v10 + 552));
    }
    goto LABEL_2;
  }
  MmFlushSection(*(__int64 **)(v4 + 40), (unsigned __int64 *)&v13, 1LL, 0LL, v16, 0);
  result = LODWORD(v16[0]);
  if ( SLODWORD(v16[0]) >= 0 )
  {
LABEL_2:
    v5 = CcPurgeCacheSection(*(PSECTION_OBJECT_POINTERS *)(v4 + 40), a2, 0, 0);
    ObFastDereferenceObjectDeferDelete(a1 + 12, v4, 1666409283LL);
    return v5 == 0 ? 0xC0000435 : 0;
  }
  return result;
}
