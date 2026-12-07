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
  __int64 v8; // r9
  int SystemSdbFilePath; // eax
  int v10; // ebx
  const char *v11; // r9
  __int64 v12; // r8
  __int64 v14; // [rsp+20h] [rbp-98h]
  wchar_t pszDest[48]; // [rsp+30h] [rbp-88h] BYREF

  memset_0(pszDest, 0, 0x56uLL);
  if ( a3
    && (SystemSdbFilePath = SdbpGetCustomSdbFileName(pszDest, v7, a3), v10 = SystemSdbFilePath, SystemSdbFilePath < 0) )
  {
    v11 = "SdbpGetCustomSdbFileName failed [%x]";
    v12 = 1632LL;
  }
  else
  {
    SystemSdbFilePath = SdbpGetSystemSdbFilePath(a1, v7, 10, v8, (__int64)pszDest, a4);
    v10 = SystemSdbFilePath;
    if ( SystemSdbFilePath >= 0 )
    {
      v10 = 0;
      return v10 >= 0;
    }
    v11 = "SdbpGetSystemSdbFilePath failed [%x]";
    v12 = 1644LL;
  }
  LODWORD(v14) = SystemSdbFilePath;
  AslLogCallPrintf(1LL, (__int64)"SdbGetPathCustomSdb", v12, (__int64)v11, v14);
  return v10 >= 0;
}
