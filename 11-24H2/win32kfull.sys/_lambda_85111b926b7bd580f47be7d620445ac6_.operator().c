/*
 * XREFs of _lambda_85111b926b7bd580f47be7d620445ac6_::operator()
 * Callers:
 *     xxxSwitchDesktop
 * Callees:
 *     <none>
 */

bool __fastcall lambda_85111b926b7bd580f47be7d620445ac6_::operator()(__int64 a1, __int64 a2)
{
  char *v2; // rcx
  char v3; // al
  unsigned __int8 v4; // r8
  int v5; // edx
  int v6; // eax

  if ( !a2 )
  {
    return 0;
  }
  v2 = *(char **)(a2 + 40);
  v3 = v2[31];
  if ( (v3 & 0x10) == 0 || (v3 & 8) != 0 || (v2[27] & 8) != 0 || v2[24] < 0 && (v2[26] & 4) == 0 )
  {
    return 0;
  }
  v4 = v2[233];
  v5 = (v4 >> 4) & 2 | 1;
  if ( (v4 & 0x40) == 0 )
  {
    v5 = (v4 >> 4) & 2;
  }
  v6 = v5 | 1;
  if ( (v4 & 0x80u) == 0 )
  {
    v6 = v5;
  }
  return v6 == 0;
}
