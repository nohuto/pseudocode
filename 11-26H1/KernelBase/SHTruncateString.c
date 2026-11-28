/*
 * XREFs of SHTruncateString @ 0x180142820
 * Callers:
 *     SHExpandEnvironmentStringsA @ 0x1801427C0 (SHExpandEnvironmentStringsA.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x18001AB50 (IsDBCSLeadByte.c)
 */

__int64 __fastcall SHTruncateString(unsigned __int64 a1, int a2)
{
  BYTE *v4; // r14
  int v5; // edi
  char v6; // bp
  char v7; // r15
  __int64 result; // rax

  if ( !a1 || a2 <= 0 )
    return 0LL;
  v4 = (BYTE *)(a2 + a1 - 1);
  v5 = a2 - 1;
  v6 = a2 - 1;
  do
  {
    v7 = (char)v4;
    if ( (unsigned __int64)v4 <= a1 )
      break;
    --v4;
  }
  while ( IsDBCSLeadByte(*v4) );
  if ( (((_BYTE)a1 + v6 - v7) & 1) != 0 && v5 > 0 )
    v5 = a2 - 2;
  result = (unsigned int)v5;
  *(_BYTE *)(v5 + a1) = 0;
  return result;
}
