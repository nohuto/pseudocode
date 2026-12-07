/*
 * XREFs of SheGetEnvVarW
 * Callers:
 *     SheChangeDirExW
 *     SheChangeDirW
 *     SheGetDirW
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall SheGetEnvVarW(const WCHAR *a1)
{
  return (unsigned __int64)&Buffer & -(__int64)(GetEnvironmentVariableW(a1, &Buffer, 0x400u) != 0);
}
