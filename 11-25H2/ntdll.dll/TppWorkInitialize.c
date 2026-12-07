/*
 * XREFs of TppWorkInitialize
 * Callers:
 *     TpAllocTimer
 *     TpAllocWait
 *     TpAllocWork
 *     TppInitializeTimer
 *     TpSimpleTryPost
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlReleaseSRWLockExclusive
 *     TppAdjustRunningThreadGoalWithLock
 *     TppCleanupGroupMemberDestroy
 *     TppCleanupGroupMemberInitialize
 */

__int64 __fastcall TppWorkInitialize(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5, __int64 a6)
{
  int v7; // esi
  __int64 v8; // rbx
  unsigned __int64 Number; // r13
  unsigned __int16 Group; // r8
  int v11; // r12d
  unsigned int ActiveProcessorCount; // eax
  unsigned int i; // edx
  __int64 v14; // rax
  __int64 v15; // rax
  unsigned __int16 v17; // [rsp+30h] [rbp-48h]

  v7 = TppCleanupGroupMemberInitialize(a1, a2, a3, a4, a5);
  if ( v7 >= 0 )
  {
    v8 = *(_QWORD *)(a1 + 144);
    if ( v8 )
    {
      *(_QWORD *)(a1 + 200) = a6;
      v7 = 0;
      *(_DWORD *)(a1 + 208) = 0;
      Number = NtCurrentTeb()->CurrentIdealProcessor.Number;
      Group = NtCurrentTeb()->CurrentIdealProcessor.Group;
      v17 = Group;
      v11 = TppNumberNodes;
      ActiveProcessorCount = *(_DWORD *)(v8 + 440);
      if ( !ActiveProcessorCount )
      {
        ActiveProcessorCount = SharedUserData.ActiveProcessorCount;
      }
      if ( *(_DWORD *)(v8 + 424) != ActiveProcessorCount )
      {
        RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(v8 + 72));
        TppAdjustRunningThreadGoalWithLock(v8);
        RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v8 + 72));
        Group = v17;
      }
      for ( i = 0; i < TppNumberNodes; ++i )
      {
        v14 = *(_QWORD *)(v8 + 48) + 16LL * (TppMaximumGroups * i + Group);
        if ( *(_WORD *)(v14 + 8) == Group )
        {
          v15 = *(_QWORD *)v14;
          if ( _bittest64(&v15, Number) )
          {
            v11 = i;
            break;
          }
        }
      }
      *(_DWORD *)(a1 + 208) = v11;
      if ( a1 != -212 )
      {
        *(_BYTE *)(a1 + 212) = Number;
      }
      *(_DWORD *)(a1 + 232) = 1;
    }
    else
    {
      v7 = -1073741811;
    }
    if ( v7 < 0 )
    {
      TppCleanupGroupMemberDestroy(a1);
    }
  }
  return (unsigned int)v7;
}
