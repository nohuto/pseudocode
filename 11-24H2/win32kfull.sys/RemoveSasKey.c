/*
 * XREFs of ?RemoveSasKey@@YA_NII@Z
 * Callers:
 *     ?HKRemoveHotkeyOrMakePlaceholder@@YA_NPEAPEAUtagHOTKEY@@@Z
 * Callees:
 *     <none>
 */

char __fastcall RemoveSasKey(__int64 a1, int a2)
{
  int v3; // ebp
  __int64 i; // rbx
  __int64 v5; // rcx

  v3 = a1;
  for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
  {
    if ( *(_DWORD *)(W32GetUserSessionState(a1) + 8 * i + 15036) == v3
      && *(_DWORD *)(W32GetUserSessionState(a1) + 8 * i + 15032) == a2 )
    {
      *(_DWORD *)(W32GetUserSessionState(a1) + 15044) = 0;
      *(_DWORD *)(W32GetUserSessionState(v5) + 15040) = 0;
      return 1;
    }
  }
  return 0;
}
