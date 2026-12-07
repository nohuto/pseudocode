/*
 * XREFs of VerifierInitialization
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall VerifierInitialization(Gre::Base *a1)
{
  unsigned int v1; // edi
  int v2; // esi
  struct Gre::Base::SESSION_GLOBALS *v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rbp
  __int64 result; // rax

  v1 = 0;
  v2 = 0;
  v3 = Gre::Base::Globals(a1);
  v5 = *(_QWORD *)(W32GetSessionState(v4) + 96);
  if ( *((_DWORD *)v3 + 712) )
  {
    *(_QWORD *)(v5 + 4760) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    if ( (int)DifRegisterClassDriverPlugin(44LL, (__int64)&off_140370730, 240LL, 0LL) >= 0 )
    {
      v1 = 1;
      v2 = 4;
    }
  }
  result = v1;
  *(_DWORD *)(v5 + 4768) = v2;
  return result;
}
