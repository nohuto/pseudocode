/*
 * XREFs of RcConfig_Load @ 0x180291578
 * Callers:
 *     ValidateMUIFile @ 0x1802915C4 (ValidateMUIFile.c)
 * Callees:
 *     <none>
 */

HRSRC __fastcall RcConfig_Load(HMODULE a1)
{
  HRSRC result; // rax

  result = FindResourceExW(a1, L"MUI", (LPCWSTR)1, 0);
  if ( result )
    return (HRSRC)LoadResource(a1, result);
  return result;
}
