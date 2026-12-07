/*
 * XREFs of ?HampHostSnapshotTerminate@@YAXPEAU_HAM_HOST_SNAPSHOT@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@PEAU_HAM_CLIENT_CONTEXT@@KK@Z
 * Callers:
 *     ?HampAppTerminate@@YAJPEAU_HAM_APPLICATION@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@PEAU_HAM_CLIENT_CONTEXT@@K@Z
 *     ?HampPkgTerminate@@YAJPEAU_HAM_PACKAGE@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@PEAU_HAM_CLIENT_CONTEXT@@KPEAU_HAM_PROCESS_SNAPSHOT@@@Z
 *     ?HampSessionTerminate@@YAJPEAU_HAM_SESSION@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@PEAU_HAM_CLIENT_CONTEXT@@K@Z
 *     ?HampUserTerminate@@YAJPEAU_HAM_USER@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@PEAU_HAM_CLIENT_CONTEXT@@K@Z
 *     ?HamSrvTerminatePackageForBi@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEBGPEAXKW4_HAM_TERMINATE_REASON@@@Z
 * Callees:
 *     ?HampHostAcquireLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostAcquireLockSharedEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostCheckQueueStateWorker@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostQueueTerminateEx@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@PEAU_HAM_CLIENT_CONTEXT@@W4_HAM_ROUTINE_DEP_WORK_POLICY@@KPEA_KPEAK@Z
 *     ?HampHostReleaseLockExclusive@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostReleaseLockSharedEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostSnapshotGetFirst@@YAPEAU_HAM_TERMINATION_HOST_BLOCK@@PEAU_HAM_HOST_SNAPSHOT@@@Z
 *     ?HampHostSnapshotGetNext@@YAPEAU_HAM_TERMINATION_HOST_BLOCK@@PEAU_HAM_HOST_SNAPSHOT@@@Z
 *     CempQueryUnbiasedInterruptTimeMs64
 */

struct _HAM_TERMINATION_HOST_BLOCK *__fastcall HampHostSnapshotTerminate(
        struct _HAM_HOST_SNAPSHOT *a1,
        int a2,
        int a3,
        __int64 a4,
        unsigned int a5,
        char a6)
{
  struct _HAM_TERMINATION_HOST_BLOCK *i; // rax
  _RTL_SRWLOCK *v11; // rbx
  int UnbiasedInterruptTimeMs64; // eax
  LARGE_INTEGER *v14; // r12
  int v15; // r13d
  int v16; // esi
  struct _HAM_TERMINATION_HOST_BLOCK *result; // rax
  _RTL_SRWLOCK *v18; // rdi
  PVOID *v19; // rbx
  __int64 *Value; // rax
  __int64 v21; // rdx
  bool v22; // zf
  __int64 v23; // rax
  BOOL v24; // esi
  DWORD v25; // ebp
  _QWORD *v26; // rbx
  struct _HAM_TERMINATION_HOST_BLOCK *v27; // rbx
  PVOID *v28; // [rsp+40h] [rbp-48h] BYREF
  __int64 v29; // [rsp+48h] [rbp-40h] BYREF
  int v31; // [rsp+B0h] [rbp+28h]

  v29 = 0LL;
  for ( i = HampHostSnapshotGetFirst(a1); i; i = HampHostSnapshotGetNext(a1) )
  {
    v11 = *(_RTL_SRWLOCK **)i;
    LODWORD(v28) = 0;
    HampHostQueueTerminateEx((__int64)v11, a2, a3, a4, 0, 0, 0LL, &v28);
    if ( (a6 & 1) != 0 )
    {
      HampHostAcquireLockExclusiveEx(v11, 0);
      HampHostCheckQueueStateWorker((struct _RM_HAM_ACTIVITY_HOST *)v11, 0);
      HampHostReleaseLockExclusive((struct _RM_HAM_ACTIVITY_HOST *)v11);
    }
  }
  UnbiasedInterruptTimeMs64 = CempQueryUnbiasedInterruptTimeMs64();
  v14 = (LARGE_INTEGER *)&v29;
  v15 = UnbiasedInterruptTimeMs64;
  if ( a5 == -1 )
  {
    v14 = 0LL;
  }
  v16 = a5 + UnbiasedInterruptTimeMs64;
  v31 = a5 + UnbiasedInterruptTimeMs64;
  result = HampHostSnapshotGetFirst(a1);
  while ( 1 )
  {
    v27 = result;
    if ( !result )
    {
      break;
    }
    v18 = *(_RTL_SRWLOCK **)result;
    HampHostAcquireLockSharedEx(*(_RTL_SRWLOCK **)result, 0);
    v19 = (PVOID *)((char *)v27 + 8);
    v28 = v19;
    do
    {
      if ( HampLockTrackerId != -1 )
      {
        Value = (__int64 *)TlsGetValue(HampLockTrackerId);
        v21 = *Value;
        if ( (*Value & 2) == 0 )
        {
          NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
        }
        v22 = Value[2]-- == 1;
        if ( v22 )
        {
          *Value = v21 & 0xFFFFFFFFFFFFFFFDuLL;
        }
      }
      RtlReleaseSRWLockShared(v18);
      if ( v14 )
      {
        v23 = (unsigned int)(v16 - v15);
        if ( (unsigned int)v23 < a5 )
        {
          v29 = -10000 * v23;
        }
        else
        {
          v29 = 0LL;
        }
      }
      RtlWaitOnAddress(&v18[101], v19, 8uLL, v14);
      if ( a5 == -1 )
      {
        v24 = 0;
      }
      else
      {
        v15 = CempQueryUnbiasedInterruptTimeMs64();
        v24 = v16 - v15 > a5;
      }
      v25 = HampLockTrackerId;
      if ( HampLockTrackerId != -1 )
      {
        v26 = TlsGetValue(HampLockTrackerId);
        if ( (*(_QWORD *)TlsGetValue(v25) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
        {
          NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
        }
        *v26 |= 2uLL;
        ++v26[2];
        v19 = v28;
      }
      RtlAcquireSRWLockShared(v18);
      if ( *v19 != v18[101].Ptr )
      {
        break;
      }
      v22 = !v24;
      v16 = v31;
    }
    while ( v22 );
    HampHostReleaseLockSharedEx(v18);
    result = HampHostSnapshotGetNext(a1);
    v16 = v31;
  }
  return result;
}
