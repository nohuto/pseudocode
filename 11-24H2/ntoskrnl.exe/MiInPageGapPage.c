/*
 * XREFs of MiInPageGapPage
 * Callers:
 *     MiFinishHardFault
 *     MiValidatePagefilePageHash
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiInPageGapPage(__int64 a1)
{
  return (HIWORD(*(_DWORD *)(a1 + 32)) & 7) == 7 && *(_QWORD *)(a1 + 8) == -3LL;
}
