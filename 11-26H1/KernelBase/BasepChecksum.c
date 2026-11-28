/*
 * XREFs of BasepChecksum @ 0x1800FF1D8
 * Callers:
 *     BaseCopyStream @ 0x1800D6BC4 (BaseCopyStream.c)
 *     BasepOpenRestartableFile @ 0x180117264 (BasepOpenRestartableFile.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall BasepChecksum(unsigned __int16 *a1)
{
  unsigned int v1; // r8d
  int v2; // r9d
  int v3; // edx

  v1 = 0;
  v2 = 26;
  do
  {
    v3 = *a1++;
    v1 = (unsigned __int16)(v1 + v3) + ((v1 + v3) >> 16);
    --v2;
  }
  while ( v2 );
  return (unsigned __int16)(v1 + HIWORD(v1));
}
