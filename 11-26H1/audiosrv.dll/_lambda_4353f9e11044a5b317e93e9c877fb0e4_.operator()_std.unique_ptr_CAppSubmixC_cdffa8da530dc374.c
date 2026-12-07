/*
 * XREFs of _lambda_4353f9e11044a5b317e93e9c877fb0e4_::operator()_std::unique_ptr_CAppSubmixClientContext_std::default_delete_CAppSubmixClientContext____const__
 * Callers:
 *     ?OnRenderStreamCountChanged@CProcessSubmixManager@@UEAAJPEAUIProcessSubmixProxy@@@Z
 * Callees:
 *     ?EnsureProcessSubmixInSubmixContext@CProcessSubmixManager@@AEAAJAEBV?$unique_ptr@VCAppSubmixClientContext@@U?$default_delete@VCAppSubmixClientContext@@@std@@@std@@PEAUIProcessSubmixProxy@@@Z
 *     ?EnsureProcessSubmixNotInSubmixContext@CProcessSubmixManager@@AEAAJAEBV?$unique_ptr@VCAppSubmixClientContext@@U?$default_delete@VCAppSubmixClientContext@@@std@@@std@@PEAUIProcessSubmixProxy@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall lambda_4353f9e11044a5b317e93e9c877fb0e4_::operator()_std::unique_ptr_CAppSubmixClientContext_std::default_delete_CAppSubmixClientContext____const__(
        __int64 **a1,
        _QWORD *a2)
{
  int v4; // eax
  __int64 v5; // rcx
  __int64 v6; // r8

  v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)**a1 + 224LL))(**a1);
  v5 = (__int64)a1[1];
  v6 = **a1;
  if ( v4 )
  {
    return CProcessSubmixManager::EnsureProcessSubmixInSubmixContext(v5, a2, v6);
  }
  else
  {
    return CProcessSubmixManager::EnsureProcessSubmixNotInSubmixContext(v5, (__int64)a2, v6);
  }
}
