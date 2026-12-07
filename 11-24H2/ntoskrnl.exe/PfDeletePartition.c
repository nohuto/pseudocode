/*
 * XREFs of PfDeletePartition
 * Callers:
 *     MiDeletePartitionResources
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExFreePoolWithTag
 *     ExWaitForRundownProtectionReleaseCacheAware
 *     PfpPartitionCleanup
 *     PfpPartitionFromParent
 *     PfpPartitionRemoveFromGlobals
 *     PfpTraceLogPfPartitionId
 */

char __fastcall PfDeletePartition(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  int v4; // eax
  int v6; // [rsp+30h] [rbp-40h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v7[2]; // [rsp+38h] [rbp-38h] BYREF
  int *v8; // [rsp+58h] [rbp-18h]
  int v9; // [rsp+60h] [rbp-10h]
  int v10; // [rsp+64h] [rbp-Ch]

  v2 = PfpPartitionFromParent(a1);
  v3 = v2;
  if ( v2 )
  {
    if ( (unsigned int)dword_140E074D8 > 4 && tlgKeywordOn((__int64)&dword_140E074D8, 1LL) )
    {
      v10 = 0;
      v6 = PfpTraceLogPfPartitionId((__int64 *)v3);
      v9 = 4;
      v8 = &v6;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E074D8,
        (unsigned __int8 *)&dword_140048934,
        0LL,
        0LL,
        3u,
        v7);
    }
    ExWaitForRundownProtectionReleaseCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v3 + 16));
    PfpPartitionRemoveFromGlobals(v3);
    PfpPartitionCleanup(v3);
    ExFreePoolWithTag((PVOID)v3, 'tPfP');
    LOBYTE(v2) = (_BYTE)MmBadPointer;
    *(_QWORD *)(a1 + 32) = MmBadPointer;
    if ( (unsigned int)dword_140E074D8 > 4 )
    {
      LOBYTE(v2) = tlgKeywordOn((__int64)&dword_140E074D8, 1LL);
      if ( (_BYTE)v2 )
      {
        v4 = PfpTraceLogPfPartitionId((__int64 *)v3);
        v10 = 0;
        v6 = v4;
        v9 = 4;
        v8 = &v6;
        LOBYTE(v2) = tlgWriteTransfer_EtwWriteTransfer(
                       (__int64)&dword_140E074D8,
                       (unsigned __int8 *)byte_1400489B3,
                       0LL,
                       0LL,
                       3u,
                       v7);
      }
    }
  }
  return v2;
}
