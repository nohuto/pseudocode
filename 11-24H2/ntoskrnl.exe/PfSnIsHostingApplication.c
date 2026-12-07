/*
 * XREFs of PfSnIsHostingApplication
 * Callers:
 *     PfSnBeginAppLaunch
 *     PfSnCalculateScenarioNameAndHash
 * Callees:
 *     PfLockSharedAcquire
 *     PfLockSharedRelease
 *     wcsstr
 */

char __fastcall PfSnIsHostingApplication(wchar_t *SubStr)
{
  __int64 v1; // rdi
  __int64 v3; // rsi
  char v4; // bl
  wchar_t *v5; // rdi
  const wchar_t *i; // rcx
  wchar_t *v7; // rax
  wchar_t *v9; // rdx

  v1 = -1LL;
  v3 = -1LL;
  v4 = 0;
  do
  {
    ++v3;
  }
  while ( SubStr[v3] );
  PfLockSharedAcquire((volatile signed __int64 *)qword_140E67168);
  do
  {
    ++v1;
  }
  while ( word_140E67060[v1] );
  v5 = &word_140E67060[v1];
  for ( i = word_140E67060; ; i = v7 + 1 )
  {
    v7 = wcsstr(i, SubStr);
    if ( !v7 || v7 < word_140E67060 || v7 >= v5 )
    {
      break;
    }
    if ( v7 == word_140E67060 || *(v7 - 1) == 44 )
    {
      v9 = &v7[(unsigned int)v3];
      if ( v9 == v5 || *v9 == 44 )
      {
        v4 = 1;
        break;
      }
    }
  }
  PfLockSharedRelease((volatile signed __int64 *)qword_140E67168);
  return v4;
}
