/*
 * XREFs of SshpSetCollectionActive
 * Callers:
 *     PdcPoSleepStudyHelperSetPhaseActive
 *     SshInitialize
 *     SshpPowerSettingCallback
 * Callees:
 *     CmpVolumeManagerLockContextListExclusive
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     SshpStopBlockerAccounting
 *     SshpTracingWriteCollectionStateChange
 */

__int64 __fastcall SshpSetCollectionActive(ULONG_PTR BugCheckParameter2, unsigned __int8 a2)
{
  int v2; // ebp
  _QWORD *i; // r14
  __int64 v6; // rdi
  KIRQL v7; // al
  int v8; // ecx
  KIRQL v9; // r13
  int v10; // ecx
  ULONGLONG v11; // rcx

  v2 = a2;
  CmpVolumeManagerLockContextListExclusive((unsigned __int64 *)BugCheckParameter2);
  if ( (*(_DWORD *)(BugCheckParameter2 + 28) & 1) != v2 )
  {
    for ( i = *(_QWORD **)(BugCheckParameter2 + 32); i != (_QWORD *)(BugCheckParameter2 + 32); i = (_QWORD *)*i )
    {
      v6 = i[12];
      v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v6);
      v8 = *(_DWORD *)(v6 + 8);
      v9 = v7;
      if ( (_BYTE)v2 )
      {
        v10 = v8 | 2;
        *(_DWORD *)(v6 + 8) = v10;
        if ( (v10 & 1) == 0 )
        {
          ++*(_DWORD *)(v6 + 128);
        }
        *(_QWORD *)(v6 + 32) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      }
      else if ( (v8 & 2) != 0 )
      {
        SshpStopBlockerAccounting(v6, *(unsigned __int64 *)&SharedUserData.InterruptTime.LowPart, 1);
        *(_DWORD *)(v6 + 8) &= ~2u;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)v6, v9);
    }
    v11 = *(_QWORD *)(BugCheckParameter2 + 8);
    *(_DWORD *)(BugCheckParameter2 + 28) ^= ((unsigned __int8)*(_DWORD *)(BugCheckParameter2 + 28) ^ (unsigned __int8)v2) & 1;
    SshpTracingWriteCollectionStateChange(v11, v2);
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)BugCheckParameter2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)BugCheckParameter2);
  }
  return KeAbPostRelease(BugCheckParameter2);
}
