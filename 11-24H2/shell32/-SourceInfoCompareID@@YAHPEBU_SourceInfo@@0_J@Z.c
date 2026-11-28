/*
 * XREFs of ?SourceInfoCompareID@@YAHPEBU_SourceInfo@@0_J@Z @ 0x180594600
 * Callers:
 *     ?Search@?$CDSA_Base@U_SourceInfo@@@@QEBAHPEBU_SourceInfo@@HP6AH00_J@Z1I@Z @ 0x180221A70 (-Search@-$CDSA_Base@U_SourceInfo@@@@QEBAHPEBU_SourceInfo@@HP6AH00_J@Z1I@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SourceInfoCompareID(const struct _SourceInfo *a1, const struct _SourceInfo *a2, int a3)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1 )
    a3 = *(_DWORD *)a1;
  if ( a3 != *(_DWORD *)a2 )
  {
    result = 0xFFFFFFFFLL;
    if ( a3 >= *(_DWORD *)a2 )
      return 1LL;
  }
  return result;
}
