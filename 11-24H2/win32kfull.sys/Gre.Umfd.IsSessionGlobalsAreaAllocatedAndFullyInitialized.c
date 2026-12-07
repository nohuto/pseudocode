/*
 * XREFs of ?IsSessionGlobalsAreaAllocatedAndFullyInitialized@Umfd@Gre@@YA_NXZ
 * Callers:
 *     zzzCalcStartCursorHide
 * Callees:
 *     <none>
 */

bool __fastcall Gre::Umfd::IsSessionGlobalsAreaAllocatedAndFullyInitialized(Gre::Umfd *this, int a2)
{
  int v2; // edx
  int v3; // ecx

  return *(_QWORD *)(W32GetSessionState((_DWORD)this, a2) + 104)
      && *(_DWORD *)(*(_QWORD *)(W32GetSessionState(v3, v2) + 104) + 80LL) != 0;
}
