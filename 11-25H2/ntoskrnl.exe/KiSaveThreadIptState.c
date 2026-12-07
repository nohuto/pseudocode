/*
 * XREFs of KiSaveThreadIptState
 * Callers:
 *     SwapContext
 * Callees:
 *     KiSaveIptState
 */

void __fastcall KiSaveThreadIptState(__int64 a1)
{
  KiSaveIptState(*(unsigned __int64 **)(a1 + 1112));
}
