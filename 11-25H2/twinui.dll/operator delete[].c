/*
 * XREFs of ??_V@YAXPEAX_K@Z
 * Callers:
 *     ??_E?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAPEAXI@Z
 *     ?Save@JumpListBrokered@StartScreen@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@@Z
 *     _lambda_fbc5d9725a77bfcd179943d6e2eca62b_::operator()
 *     wil::details::ScopeExitFn__lambda_fbc5d9725a77bfcd179943d6e2eca62b___::_ScopeExitFn__lambda_fbc5d9725a77bfcd179943d6e2eca62b___
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

// attributes: thunk
void __fastcall operator delete[](void *a1, const struct std::nothrow_t *a2)
{
  operator delete(a1, a2);
}
