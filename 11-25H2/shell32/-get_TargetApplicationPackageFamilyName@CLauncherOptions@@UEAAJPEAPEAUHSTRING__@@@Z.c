/*
 * XREFs of ?get_TargetApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180306E70
 * Callers:
 *     <none>
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180292134 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 */

__int64 __fastcall CLauncherOptions::get_TargetApplicationPackageFamilyName(CLauncherOptions *this, HSTRING *a2)
{
  unsigned int v4; // ebx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(&SRWLock, (RTL_SRWLOCK *)this + 13);
  v4 = WindowsDuplicateString(*((HSTRING *)this + 15), a2);
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
  return v4;
}
