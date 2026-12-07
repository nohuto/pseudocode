/*
 * XREFs of SdbGetPathCustomSdb
 * Callers:
 *     SdbResolveDatabaseEx
 * Callees:
 *     __security_check_cookie
 *     AslLogCallPrintf
 *     memset_0
 *     SdbpGetCustomSdbFileName
 *     SdbpGetSystemSdbFilePath
 */

_BOOL8 __fastcall SdbGetPathCustomSdb(_WORD *a1, __int64 a2, unsigned int *a3, __int64 a4)
{
  __int64 v7; // rdx
  int SystemSdbFilePath; // eax
  int v9; // ebx
  const char *v10; // r9
  __int64 v11; // r8
  wchar_t *v13; // [rsp+20h] [rbp-98h]
  __int64 v14; // [rsp+28h] [rbp-90h]
  wchar_t pszDest[48]; // [rsp+30h] [rbp-88h] BYREF

  memset_0(pszDest, 0, 0x56uLL);
  if ( a3
    && (SystemSdbFilePath = SdbpGetCustomSdbFileName(pszDest, v7, a3), v9 = SystemSdbFilePath, SystemSdbFilePath < 0) )
  {
    v10 = "SdbpGetCustomSdbFileName failed [%x]";
    v11 = 1632LL;
  }
  else
  {
    v14 = a4;
    v13 = pszDest;
    SystemSdbFilePath = SdbpGetSystemSdbFilePath(a1, v7, 10);
    v9 = SystemSdbFilePath;
    if ( SystemSdbFilePath >= 0 )
    {
      v9 = 0;
      return v9 >= 0;
    }
    v10 = "SdbpGetSystemSdbFilePath failed [%x]";
    v11 = 1644LL;
  }
  LODWORD(v13) = SystemSdbFilePath;
  AslLogCallPrintf(1LL, (__int64)"SdbGetPathCustomSdb", v11, (__int64)v10, v13, v14);
  return v9 >= 0;
}
