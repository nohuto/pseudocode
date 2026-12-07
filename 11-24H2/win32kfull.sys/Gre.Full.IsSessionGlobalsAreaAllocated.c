/*
 * XREFs of ?IsSessionGlobalsAreaAllocated@Full@Gre@@YA_NXZ
 * Callers:
 *     DDCCICleanUpWrap
 *     UmfdNotifyCleanupLogonProcess
 * Callees:
 *     <none>
 */

bool __fastcall Gre::Full::IsSessionGlobalsAreaAllocated(Gre::Full *this, int a2)
{
  return *(_QWORD *)(W32GetSessionState((_DWORD)this, a2) + 96) != 0LL;
}
