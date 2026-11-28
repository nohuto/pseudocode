/*
 * XREFs of NtfsFileContainsWildcards @ 0x140144D10
 * Callers:
 *     NtfsRestartIndexEnumeration @ 0x1401440C0 (NtfsRestartIndexEnumeration.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsFileContainsWildcards(__int64 a1)
{
  __int16 v1; // ax
  _UNICODE_STRING Name; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(unsigned __int8 *)(a1 + 64);
  *(&Name.MaximumLength + 2) = 0;
  *(_DWORD *)&Name.MaximumLength = (unsigned __int16)(2 * v1);
  Name.Length = 2 * v1;
  Name.Buffer = (PWCH)(a1 + 66);
  return FsRtlDoesNameContainWildCards(&Name);
}
