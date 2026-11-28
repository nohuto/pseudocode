/*
 * XREFs of WfpAleAcquireEndpointContextFromHandle @ 0x14003F140
 * Callers:
 *     WfpAleRequestEndpointDeleteNotification @ 0x14003EE30 (WfpAleRequestEndpointDeleteNotification.c)
 *     WfpAleCancelEndpointDeleteNotification @ 0x140129630 (WfpAleCancelEndpointDeleteNotification.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall WfpAleAcquireEndpointContextFromHandle(_LIST_ENTRY *Signature, ULONG_PTR **a2)
{
  unsigned int v4; // edi
  ULONG_PTR *p_Signature; // rbx
  __int64 v6; // r12
  __int64 v7; // r15
  unsigned int LockArray_high; // r13d
  volatile signed __int32 *v9; // rbp
  ULONG_PTR v10; // rdx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  char v12; // r9
  unsigned __int32 v13; // edx
  __int64 v14; // rcx
  __int64 result; // rax
  ULONG_PTR v16; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-68h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+38h] [rbp-50h] BYREF
  KIRQL v19; // [rsp+90h] [rbp+8h]
  volatile signed __int32 *v20; // [rsp+A0h] [rbp+18h]

  v4 = 0;
  memset(&Context, 0, sizeof(Context));
  p_Signature = 0LL;
  v6 = 384LL * ((unsigned int)Signature & (*(_DWORD *)endpointHandleTable - 1));
  v7 = v6 + endpointHandleTable + 64;
  v19 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v9 = (volatile signed __int32 *)(v7 + (((LockArray_high & *(_DWORD *)(v7 + 8)) + 1LL) << 6));
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(v9);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v7) )
  {
    _InterlockedDecrement(v9);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v7, &LockHandle);
    _InterlockedIncrement(v9);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v10 = -1LL;
  if ( Signature )
    v10 = (ULONG_PTR)Signature;
  for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v6 + endpointHandleTable + 384), v10, &Context);
        i;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v6 + endpointHandleTable + 384), &Context) )
  {
    if ( i[1].Linkage.Flink == Signature )
    {
      p_Signature = &i[-22].Signature;
      if ( gAleDebugEnabled )
      {
        v16 = p_Signature[19];
        if ( v16 != 0xBADBADFABADBADFAuLL )
          _InterlockedIncrement((volatile signed __int32 *)(v16 + 60));
      }
      v20 = (volatile signed __int32 *)(p_Signature + 16);
      v12 = *((_BYTE *)p_Signature + 133);
      while ( 1 )
      {
        v13 = *v20;
        if ( (*v20 & 2) != 0 || (v13 & 1) == 0 && (v12 || v13 < 4) )
          break;
        if ( v13 == _InterlockedCompareExchange(
                      v20,
                      (v13 + 4) ^ ((unsigned __int8)v13 ^ (unsigned __int8)(v13 + 4)) & 3,
                      v13) )
          goto LABEL_13;
      }
      p_Signature = 0LL;
      break;
    }
  }
LABEL_13:
  _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v6 + endpointHandleTable + 72)) + 1LL) << 6)
                                                  + v6
                                                  + endpointHandleTable
                                                  + 64));
  KeLowerIrql(v19);
  if ( p_Signature
    || (result = WfpReportSysErrorAsNtStatus(v14, (int)"WfpAleAcquireEndpoint", -1073741275),
        p_Signature = 0LL,
        v4 = result,
        !result) )
  {
    *a2 = p_Signature;
    return v4;
  }
  return result;
}
