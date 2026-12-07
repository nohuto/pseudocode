/*
 * XREFs of SdbpGetPathSystem
 * Callers:
 *     <none>
 * Callees:
 *     AslEnvGetSystem32DirPathBuf
 *     AslLogCallPrintf
 *     SdbpGetProcessHostGuestArchitectures
 */

__int64 __fastcall SdbpGetPathSystem(NTSTRSAFE_PWSTR pszDest, size_t cchDest, _WORD *a3, __int16 *a4)
{
  int ProcessHostGuestArchitectures; // eax
  unsigned int v8; // ebx
  const char *v9; // r9
  __int64 v10; // r8
  __int64 v12; // [rsp+20h] [rbp-28h]
  __int16 v13[2]; // [rsp+30h] [rbp-18h] BYREF
  __int16 v14; // [rsp+34h] [rbp-14h] BYREF

  v14 = 0;
  v13[0] = 0;
  ProcessHostGuestArchitectures = SdbpGetProcessHostGuestArchitectures(&v14, v13, a4);
  v8 = ProcessHostGuestArchitectures;
  if ( ProcessHostGuestArchitectures < 0 )
  {
    v9 = "SdbpGetProcessHostGuestArchitectures failed [%x]";
    v10 = 1066LL;
LABEL_5:
    LODWORD(v12) = ProcessHostGuestArchitectures;
    AslLogCallPrintf(1LL, (__int64)"SdbpGetPathSystem", v10, (__int64)v9, v12);
    return v8;
  }
  ProcessHostGuestArchitectures = AslEnvGetSystem32DirPathBuf(pszDest, cchDest, a3, v14, v13);
  v8 = ProcessHostGuestArchitectures;
  if ( ProcessHostGuestArchitectures < 0 )
  {
    v9 = "AslEnvGetSystem32DirPathBuf failed [%x]";
    v10 = 1072LL;
    goto LABEL_5;
  }
  return v8;
}
