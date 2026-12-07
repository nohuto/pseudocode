/*
 * XREFs of ?put_PreferredApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetStringWithLengthLimitNoNulls@CLauncherOptions@@AEAAJPEAUHSTRING__@@IPEAVString@Internal@Windows@@@Z
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z
 */

__int64 __fastcall CLauncherOptions::put_PreferredApplicationPackageFamilyName(CLauncherOptions *this, HSTRING a2)
{
  CLauncherOptions *v4; // rcx
  unsigned int v5; // ebx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&SRWLock, (RTL_SRWLOCK *)this + 26);
  v5 = CLauncherOptions::_SetStringWithLengthLimitNoNulls(v4, a2, 0x40u, (HSTRING *)this + 27);
  if ( SRWLock )
  {
    ReleaseSRWLockExclusive(SRWLock);
  }
  return v5;
}
