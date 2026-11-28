/*
 * XREFs of ?SHOpenEffectiveToken@@YAJKHPEAPEAX@Z @ 0x1800B26CC
 * Callers:
 *     ??$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z @ 0x1800B2570 (--$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z.c)
 *     ??$SHQueryToken@U_TOKEN_GROUPS@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_GROUPS@@@Z @ 0x1800B3A1C (--$SHQueryToken@U_TOKEN_GROUPS@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_GROUPS@@@Z.c)
 *     ?SetPrivilegeAttribute@@YAKPEBGKPEAK@Z @ 0x18021F444 (-SetPrivilegeAttribute@@YAKPEBGKPEAK@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800B27E8 (ResultFromKnownLastError.c)
 */

signed int __fastcall SHOpenEffectiveToken(DWORD DesiredAccess, int a2, void **a3)
{
  HANDLE CurrentThread; // rax
  signed int result; // eax
  HANDLE CurrentProcess; // rax
  signed int LastError; // eax
  signed int v10; // ecx
  HANDLE v11; // rax
  bool v12; // sf

  *a3 = 0LL;
  CurrentThread = GetCurrentThread();
  if ( OpenThreadToken(CurrentThread, DesiredAccess, 0, a3) )
    return 0;
  result = ResultFromKnownLastError();
  if ( result < 0 )
  {
    if ( a2 && result == -2147024891 )
    {
      v11 = GetCurrentThread();
      if ( OpenThreadToken(v11, DesiredAccess, 1, a3) )
        return 0;
      result = GetLastError();
      v12 = result < 0;
      if ( result > 0 )
      {
        result = (unsigned __int16)result | 0x80070000;
        v12 = result < 0;
      }
      if ( !v12 )
        return -2147467259;
    }
    if ( result != -2147023888 )
      return result;
    CurrentProcess = GetCurrentProcess();
    if ( !OpenProcessToken(CurrentProcess, DesiredAccess, a3) )
    {
      LastError = GetLastError();
      v10 = LastError;
      if ( LastError > 0 )
        v10 = (unsigned __int16)LastError | 0x80070000;
      if ( v10 >= 0 )
        return -2147467259;
      return v10;
    }
    return 0;
  }
  return result;
}
