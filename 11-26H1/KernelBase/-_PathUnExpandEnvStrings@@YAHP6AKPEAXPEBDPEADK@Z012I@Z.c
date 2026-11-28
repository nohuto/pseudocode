/*
 * XREFs of ?_PathUnExpandEnvStrings@@YAHP6AKPEAXPEBDPEADK@Z012I@Z @ 0x180142324
 * Callers:
 *     PathUnExpandEnvStringsA @ 0x180142740 (PathUnExpandEnvStringsA.c)
 * Callees:
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z @ 0x180142444 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z.c)
 */

__int64 __fastcall _PathUnExpandEnvStrings(
        unsigned int (*a1)(void *, const char *, char *, unsigned int),
        void *a2,
        const char *a3,
        char *a4,
        unsigned int a5)
{
  void *v7; // rdx
  unsigned int (*v8)(void *, const char *, char *, unsigned int); // rcx
  void *v9; // rdx
  unsigned int (*v10)(void *, const char *, char *, unsigned int); // rcx
  void *v11; // rdx
  unsigned int (*v12)(void *, const char *, char *, unsigned int); // rcx
  void *v13; // rdx
  unsigned int (*v14)(void *, const char *, char *, unsigned int); // rcx
  void *v15; // rdx
  unsigned int (*v16)(void *, const char *, char *, unsigned int); // rcx
  void *v17; // rdx
  unsigned int (*v18)(void *, const char *, char *, unsigned int); // rcx

  if ( a4 )
  {
    if ( a3 )
    {
      if ( _UnExpandEnvironmentString(a1, a2, a3, "%APPDATA%", a4, a5)
        || _UnExpandEnvironmentString(v8, v7, a3, "%USERPROFILE%", a4, a5)
        || _UnExpandEnvironmentString(v10, v9, a3, "%ALLUSERSPROFILE%", a4, a5)
        || _UnExpandEnvironmentString(v12, v11, a3, "%ProgramFiles%", a4, a5)
        || _UnExpandEnvironmentString(v14, v13, a3, "%SystemRoot%", a4, a5)
        || _UnExpandEnvironmentString(v16, v15, a3, "%SystemDrive%", a4, a5)
        || _UnExpandEnvironmentString(v18, v17, a3, "\\\\%COMPUTERNAME%", a4, a5) )
      {
        return 1LL;
      }
    }
    else if ( a5 )
    {
      *a4 = 0;
    }
  }
  return 0LL;
}
