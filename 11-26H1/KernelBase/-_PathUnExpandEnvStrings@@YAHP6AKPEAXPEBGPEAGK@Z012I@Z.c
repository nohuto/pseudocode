/*
 * XREFs of ?_PathUnExpandEnvStrings@@YAHP6AKPEAXPEBGPEAGK@Z012I@Z @ 0x1800E20D0
 * Callers:
 *     PathUnExpandEnvStringsW @ 0x1800E20B0 (PathUnExpandEnvStringsW.c)
 * Callees:
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z @ 0x1800E21F8 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z.c)
 */

_BOOL8 __fastcall _PathUnExpandEnvStrings(
        unsigned int (*a1)(void *, const unsigned __int16 *, unsigned __int16 *, unsigned int),
        void *a2,
        const unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned int a5)
{
  void *v7; // rdx
  unsigned int (*v8)(void *, const unsigned __int16 *, unsigned __int16 *, unsigned int); // rcx
  void *v9; // rdx
  unsigned int (*v10)(void *, const unsigned __int16 *, unsigned __int16 *, unsigned int); // rcx
  void *v11; // rdx
  unsigned int (*v12)(void *, const unsigned __int16 *, unsigned __int16 *, unsigned int); // rcx
  void *v13; // rdx
  unsigned int (*v14)(void *, const unsigned __int16 *, unsigned __int16 *, unsigned int); // rcx
  void *v15; // rdx
  unsigned int (*v16)(void *, const unsigned __int16 *, unsigned __int16 *, unsigned int); // rcx
  void *v17; // rdx
  unsigned int (*v18)(void *, const unsigned __int16 *, unsigned __int16 *, unsigned int); // rcx

  if ( !a4 )
    return 0LL;
  if ( !a3 )
  {
    if ( a5 )
      *a4 = 0;
    return 0LL;
  }
  return _UnExpandEnvironmentString(a1, a2, a3, L"%APPDATA%", a4, a5)
      || _UnExpandEnvironmentString(v8, v7, a3, L"%USERPROFILE%", a4, a5)
      || _UnExpandEnvironmentString(v10, v9, a3, L"%ALLUSERSPROFILE%", a4, a5)
      || _UnExpandEnvironmentString(v12, v11, a3, L"%ProgramFiles%", a4, a5)
      || _UnExpandEnvironmentString(v14, v13, a3, L"%SystemRoot%", a4, a5)
      || _UnExpandEnvironmentString(v16, v15, a3, L"%SystemDrive%", a4, a5)
      || _UnExpandEnvironmentString(v18, v17, a3, L"\\\\%COMPUTERNAME%", a4, a5);
}
