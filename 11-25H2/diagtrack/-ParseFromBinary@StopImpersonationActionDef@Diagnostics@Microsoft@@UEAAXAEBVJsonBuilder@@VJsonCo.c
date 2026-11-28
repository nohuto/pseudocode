/*
 * XREFs of ?ParseFromBinary@StopImpersonationActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180152AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800272D0 (-ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::StopImpersonationActionDef::ParseFromBinary(
        __int64 a1,
        int a2,
        __int128 *a3)
{
  __int128 v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = *a3;
  return Microsoft::Diagnostics::IActionDef::ParseFromBinary(a1, a2, &v4);
}
