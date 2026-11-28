/*
 * XREFs of NtfsSetSpotVerifyTimer @ 0x1400CC9B0
 * Callers:
 *     NtfsSpotVerifyExpiryWorker @ 0x1400BCE40 (NtfsSpotVerifyExpiryWorker.c)
 *     NtfsCorruptLogPurgeRecords @ 0x1400C7F34 (NtfsCorruptLogPurgeRecords.c)
 *     NtfsTriggerSpotVerify @ 0x1400CD0C8 (NtfsTriggerSpotVerify.c)
 *     NtfsCorruptionHandling @ 0x140266F80 (NtfsCorruptionHandling.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsSetSpotVerifyTimer(__int64 a1, __int64 a2, unsigned int a3, char a4, char a5)
{
  __int64 v6; // r12
  char v8; // r15
  char v9; // r13
  ULONGLONG UnbiasedInterruptTime; // rax
  ULONGLONG v11; // rdi
  __int64 *v12; // rsi
  __int64 v13; // rbx
  __int64 v14; // rbx
  __int64 *v15; // r12
  __int64 *v16; // rax
  char v18; // [rsp+70h] [rbp+8h]

  v6 = a3;
  v18 = 0;
  v8 = 0;
  v9 = 0;
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  v11 = UnbiasedInterruptTime;
  v12 = (__int64 *)(a2 + 6920);
  if ( !a4 || (v13 = *v12, *v12 <= 0) )
    v13 = UnbiasedInterruptTime;
  v14 = 10000 * v6 + v13;
  if ( v14 >= 0 )
  {
    v15 = (__int64 *)(a2 + 6920);
    if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6800)) )
    {
      v8 = 0;
    }
    else
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 6800), 1u);
      v8 = 1;
      v15 = (__int64 *)(a2 + 6920);
    }
    v16 = (__int64 *)(a2 + 6920);
    if ( a5 || *v12 <= 0 || (v16 = v15, *v12 >= v14) )
    {
      if ( v14 != *v12 )
      {
        *v16 = v14;
        v18 = 1;
      }
      if ( !ExIsResourceAcquiredSharedLite(&stru_140099680) )
      {
        ExAcquireResourceExclusiveLite(&stru_140099680, 1u);
        v9 = 1;
      }
      if ( qword_140099708 <= 0 || qword_140099708 > v14 )
      {
        qword_140099708 = v14;
        KeSetCoalescableTimer(&stru_140099718, (LARGE_INTEGER)(v11 - v14), 0, 0, &stru_140099758);
      }
    }
  }
  if ( v9 )
    ExReleaseResourceLite(&stru_140099680);
  if ( v8 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 6800));
  return v18;
}
