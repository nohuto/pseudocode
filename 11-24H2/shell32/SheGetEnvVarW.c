/*
 * XREFs of SheGetEnvVarW @ 0x180247530
 * Callers:
 *     SheChangeDirExW @ 0x180246E20 (SheChangeDirExW.c)
 *     SheChangeDirW @ 0x180247130 (SheChangeDirW.c)
 *     SheGetDirW @ 0x180247458 (SheGetDirW.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall SheGetEnvVarW(const WCHAR *a1)
{
  return (unsigned __int64)&Buffer & -(__int64)(GetEnvironmentVariableW(a1, &Buffer, 0x400u) != 0);
}
