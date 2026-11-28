/*
 * XREFs of SheGetEnvVarW @ 0x180243E50
 * Callers:
 *     SheChangeDirExW @ 0x180243740 (SheChangeDirExW.c)
 *     SheChangeDirW @ 0x180243A50 (SheChangeDirW.c)
 *     SheGetDirW @ 0x180243D78 (SheGetDirW.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall SheGetEnvVarW(const WCHAR *a1)
{
  return (unsigned __int64)&Buffer & -(__int64)(GetEnvironmentVariableW(a1, &Buffer, 0x400u) != 0);
}
