/*
 * XREFs of ?IsSessionGlobalsAreaAllocated@Base@Gre@@YA_NXZ
 * Callers:
 *     ?Win32KBaseDriverUnload@@YAXPEAU_DRIVER_OBJECT@@@Z
 *     CleanupLogonProcess
 *     MultiUserNtGreCleanup
 * Callees:
 *     <none>
 */

bool __fastcall Gre::Base::IsSessionGlobalsAreaAllocated(Gre::Base *this, __int64 a2, __int64 a3, __int64 a4)
{
  return *(_QWORD *)(W32GetSessionState(this, a2, a3, a4) + 88) != 0LL;
}
