/*
 * XREFs of SleepstudyHelperCreateLibraryEx
 * Callers:
 *     PopPowerRequestStatsInitialize
 *     PopSleepstudyInitialize
 *     SleepstudyHelper_Initialize
 *     SleepstudyHelperCreateLibrary
 * Callees:
 *     CmpVolumeManagerLockContextListExclusive
 *     CmSiRWLockInitialize
 *     ExAllocatePool2
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     SshpCacheInitializeLibraryCache
 */

__int64 __fastcall SleepstudyHelperCreateLibraryEx(_DWORD *a1, _QWORD *a2)
{
  unsigned int v2; // ebx
  char *Pool2; // rdi
  _QWORD *v7; // rax

  v2 = 0;
  if ( a1 && *a1 <= 1u && (a1[2] & 0xFFFFFFF8) == 0 && a2 )
  {
    if ( SleepstudyHelperAccountingEnabled && SshpInitialized )
    {
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xB8uLL, a1[1]);
      if ( Pool2 )
      {
        *((_DWORD *)Pool2 + 6) = a1[1];
        CmSiRWLockInitialize((PRTL_RUN_ONCE)Pool2 + 2);
        *((_QWORD *)Pool2 + 20) = Pool2 + 152;
        *((_QWORD *)Pool2 + 19) = Pool2 + 152;
        *((_QWORD *)Pool2 + 22) = Pool2 + 168;
        *((_QWORD *)Pool2 + 21) = Pool2 + 168;
        SshpCacheInitializeLibraryCache(Pool2, a1[2]);
        CmpVolumeManagerLockContextListExclusive((unsigned __int64 *)&SshpLibraryListLock);
        v7 = (_QWORD *)qword_140F07238;
        if ( *(__int64 **)qword_140F07238 != &SshpLibraryList )
        {
          __fastfail(3u);
        }
        *((_QWORD *)Pool2 + 1) = qword_140F07238;
        *(_QWORD *)Pool2 = &SshpLibraryList;
        *v7 = Pool2;
        qword_140F07238 = (__int64)Pool2;
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&SshpLibraryListLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)&SshpLibraryListLock);
        }
        KeAbPostRelease((ULONG_PTR)&SshpLibraryListLock);
        *a2 = Pool2;
      }
      else
      {
        return (unsigned int)-1073741670;
      }
    }
    else
    {
      return (unsigned int)-1073741637;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v2;
}
