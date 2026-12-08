/*
 * XREFs of KiComputeThreadAffinity
 * Callers:
 *     KiDeferredReadySingleThread
 *     KiDirectSwitchThread
 *     KiQueueReadyThread
 *     KiSetAffinityThread
 *     KiSetSystemAffinityThread
 *     KiUpdateGlobalCpuSetConfiguration
 *     KiUpdateThreadCpuSets
 * Callees:
 *     ?KiCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     __security_check_cookie
 *     KeCheckProcessorAffinityEx
 *     KiComputeCpuSetAffinity
 *     KiReselectIdealProcessorAfterAffinityChange
 *     KiUpdateNodeAffinitizedFlag
 *     KiUpdateSharedReadyQueueAffinityThread
 *     memmove
 *     memset_0
 */

__int64 __fastcall KiComputeThreadAffinity(_KTHREAD *a1)
{
  _KPROCESS *Process; // r13
  unsigned int v3; // r15d
  unsigned __int64 v4; // rsi
  unsigned __int16 Size; // ax
  unsigned __int16 v6; // cx
  _KAFFINITY_EX *UserAffinity; // rdx
  unsigned __int16 Count; // bx
  __int64 v9; // rax
  unsigned int v10; // edx
  $B38C3B1372D6E954799962D5DD404846 *v11; // r8
  __int64 v12; // r9
  unsigned __int64 v13; // rax
  int v14; // r8d
  unsigned __int16 v15; // ax
  unsigned __int16 v16; // dx
  _KAFFINITY_EX *v17; // r9
  unsigned __int16 v18; // r10
  __int64 v19; // rax
  unsigned __int16 v20; // cx
  __int64 v21; // rax
  _KAFFINITY_EX *Affinity; // r9
  unsigned __int16 v23; // r8
  _KAFFINITY_EX *v24; // r10
  unsigned __int16 i; // dx
  __int64 UserIdealProcessor; // r15
  __int64 v28; // r12
  __int64 v29; // rcx
  unsigned __int64 v30; // rax
  bool v31; // zf
  _KI_IDEAL_PROCESSOR_ASSIGNMENT_BLOCK *IdealProcessorAssignmentBlock; // r8
  unsigned __int16 j; // cx
  unsigned __int64 v34; // rdx
  __int128 v35; // [rsp+28h] [rbp-E0h] BYREF
  struct _KAFFINITY_EX v36; // [rsp+38h] [rbp-D0h] BYREF

  v35 = 0LL;
  memset_0(&v36.8, 0, sizeof(v36.8));
  Process = a1->Process;
  v3 = 0;
  if ( (a1->MiscFlags & 8) != 0 )
  {
    while ( 1 )
    {
      v4 = KiCpuSetSequence;
      if ( (KiCpuSetSequence & 1) == 0 )
      {
        break;
      }
      _mm_pause();
    }
  }
  else
  {
    do
    {
      while ( 1 )
      {
        v4 = KiCpuSetSequence;
        if ( (KiCpuSetSequence & 1) == 0 )
        {
          break;
        }
        _mm_pause();
      }
      v36.Size = 32;
      memset_0(&v36.8, 0, sizeof(v36.8));
      Size = v36.Size;
      v6 = 0;
      UserAffinity = a1->UserAffinity;
      v36.Reserved = 0;
      Count = UserAffinity->Count;
      if ( UserAffinity->Count > v36.Size )
      {
        Count = v36.Size;
      }
      v36.Count = Count;
      if ( Count )
      {
        memmove(&v36.8, &UserAffinity->8, 8LL * Count);
        Size = v36.Size;
        v6 = Count;
        Count = v36.Count;
      }
      if ( v6 < Size )
      {
        do
        {
          v9 = v6++;
          v36.Bitmap[v9] = 0LL;
        }
        while ( v6 < v36.Size );
        Count = v36.Count;
      }
      v10 = 0;
      if ( Count )
      {
        v11 = &v36.8;
        v12 = Count;
        do
        {
          v13 = v11->Bitmap[0];
          v11 = ($B38C3B1372D6E954799962D5DD404846 *)((char *)v11 + 8);
          v10 += __popcnt(v13);
          --v12;
        }
        while ( v12 );
        if ( v10 > 1 )
        {
          KiComputeCpuSetAffinity((__int64)a1, &v36);
          Count = v36.Count;
          v14 = 0;
          v15 = v36.Size;
          v16 = 0;
          v17 = a1->UserAffinity;
          v18 = v17->Count;
          if ( v17->Count < v36.Count )
          {
            Count = v17->Count;
          }
          if ( Count > v36.Size )
          {
            Count = v36.Size;
          }
          v36.Count = Count;
          if ( Count )
          {
            do
            {
              v30 = v17->Bitmap[v16];
              v31 = (v30 & v36.Bitmap[v16]) == 0;
              v36.Bitmap[v16] &= v30;
              Count = v36.Count;
              if ( !v31 )
              {
                v14 = 1;
              }
              ++v16;
            }
            while ( v16 < v36.Count );
            v15 = v36.Size;
          }
          v36.Reserved = 0;
          if ( v16 < v15 )
          {
            do
            {
              v19 = v16++;
              v36.Bitmap[v19] = 0LL;
              v15 = v36.Size;
            }
            while ( v16 < v36.Size );
            Count = v36.Count;
          }
          if ( !v14 )
          {
            v36.Reserved = 0;
            Count = v18;
            v20 = 0;
            if ( v18 > v15 )
            {
              Count = v15;
            }
            v36.Count = Count;
            if ( Count )
            {
              memmove(&v36.8, &v17->8, 8LL * Count);
              v15 = v36.Size;
              v20 = Count;
              Count = v36.Count;
            }
            if ( v20 < v15 )
            {
              do
              {
                v21 = v20++;
                v36.Bitmap[v21] = 0LL;
              }
              while ( v20 < v36.Size );
              Count = v36.Count;
            }
          }
        }
      }
      Affinity = a1->Affinity;
      v23 = Affinity->Count;
      if ( Affinity->Count >= Count )
      {
        v24 = a1->Affinity;
        v23 = Count;
      }
      else
      {
        v24 = &v36;
      }
      for ( i = 0; i < v23; ++i )
      {
        if ( Affinity->Bitmap[i] != v36.Bitmap[i] )
        {
LABEL_43:
          KiCopyAffinityEx(a1->Affinity, Affinity->Size, &v36);
          UserIdealProcessor = a1->UserIdealProcessor;
          v28 = *((_QWORD *)&KiProcessorBlock + UserIdealProcessor);
          if ( !(unsigned int)KeCheckProcessorAffinityEx(&a1->Affinity->Count, a1->UserIdealProcessor) )
          {
            IdealProcessorAssignmentBlock = Process->IdealProcessorAssignmentBlock;
            for ( j = 0; j < Count; ++j )
            {
              v34 = v36.Bitmap[j];
              if ( v34 )
              {
                *((_QWORD *)&v35 + 1) = j;
                *(_QWORD *)&v35 = v34;
                goto LABEL_56;
              }
            }
            j = WORD4(v35);
LABEL_56:
            UserIdealProcessor = (unsigned __int16)KiReselectIdealProcessorAfterAffinityChange(
                                                     (__int64)a1,
                                                     (__int64)&v35,
                                                     v28,
                                                     &IdealProcessorAssignmentBlock->ThreadSeed[j]);
          }
          v29 = *((_QWORD *)&KiProcessorBlock + UserIdealProcessor);
          a1->IdealProcessor = UserIdealProcessor;
          a1->AffinityPrimaryGroup = *(unsigned __int8 *)(v29 + 208);
          KiUpdateSharedReadyQueueAffinityThread(v29, a1);
          KiUpdateNodeAffinitizedFlag(a1);
          v3 = 1;
          goto LABEL_39;
        }
      }
      while ( i < v24->Count )
      {
        if ( v24->Bitmap[i] )
        {
          goto LABEL_43;
        }
        ++i;
      }
LABEL_39:
      ;
    }
    while ( KiCpuSetSequence != v4 );
  }
  a1->AffinityVersion = v4;
  return v3;
}
