/*
 * XREFs of ??_V@YAXPEAX_K@Z @ 0x18010E090
 * Callers:
 *     ?Save@JumpListBrokered@StartScreen@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@@Z @ 0x180086990 (-Save@JumpListBrokered@StartScreen@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@@Z.c)
 *     _lambda_fbc5d9725a77bfcd179943d6e2eca62b_::operator() @ 0x180088CD0 (_lambda_fbc5d9725a77bfcd179943d6e2eca62b_--operator().c)
 *     ??_E?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAPEAXI@Z @ 0x1800ADEBC (--_E-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAPEAXI@Z.c)
 *     wil::details::ScopeExitFn__lambda_fbc5d9725a77bfcd179943d6e2eca62b___::_ScopeExitFn__lambda_fbc5d9725a77bfcd179943d6e2eca62b___ @ 0x1800C035C (wil--details--ScopeExitFn__lambda_fbc5d9725a77bfcd179943d6e2eca62b___--_ScopeExitFn__lambda_fbc5.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall operator delete[](void *a1, const struct std::nothrow_t *a2)
{
  operator delete(a1, a2);
}
