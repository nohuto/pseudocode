/*
 * XREFs of CleanupShadow
 * Callers:
 *     ?xxxFreeWindow_Phase2@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CleanupShadow(__int64 a1)
{
  __int64 *i; // rdx
  __int64 *v3; // rbx
  __int64 v4; // rcx

  for ( i = (__int64 *)(W32GetUserSessionState(a1) + 50896); ; i = v3 + 2 )
  {
    v3 = (__int64 *)*i;
    if ( !*i )
    {
      break;
    }
    if ( v3[1] == a1 )
    {
      v4 = *i;
      *i = v3[2];
      HMAssignmentUnlock(v4);
      HMAssignmentUnlock((__int64)(v3 + 1));
      Win32FreePool(v3);
      return;
    }
  }
}
