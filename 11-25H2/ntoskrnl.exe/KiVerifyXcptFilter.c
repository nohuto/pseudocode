/*
 * XREFs of KiVerifyXcptFilter
 * Callers:
 *     KiVerifyXcpt0
 *     KiVerifyXcpt1
 *     KiVerifyXcpt10
 *     KiVerifyXcpt11
 *     KiVerifyXcpt12
 *     KiVerifyXcpt13
 *     KiVerifyXcpt14
 *     KiVerifyXcpt2
 *     KiVerifyXcpt3
 *     KiVerifyXcpt4
 *     KiVerifyXcpt5
 *     KiVerifyXcpt6
 *     KiVerifyXcpt7
 *     KiVerifyXcpt8
 *     KiVerifyXcpt9
 * Callees:
 *     <none>
 */

__int64 __fastcall KiVerifyXcptFilter(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 16) )
  {
    *(_DWORD *)(a1 + 16) = 0;
    *(_DWORD *)(a1 + 12) = -1437226411;
    ++**(_DWORD **)a1;
  }
  else
  {
    *(_DWORD *)(a1 + 16) = 1;
  }
  return 1LL;
}
