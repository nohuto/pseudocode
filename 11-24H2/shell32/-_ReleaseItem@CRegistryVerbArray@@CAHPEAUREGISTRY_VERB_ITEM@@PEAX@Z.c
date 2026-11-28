/*
 * XREFs of ?_ReleaseItem@CRegistryVerbArray@@CAHPEAUREGISTRY_VERB_ITEM@@PEAX@Z @ 0x180035BE0
 * Callers:
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z @ 0x18002E778 (-_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z.c)
 *     DSA_EnumCallback @ 0x180035AC4 (DSA_EnumCallback.c)
 *     DSA_DestroyCallback @ 0x180035B50 (DSA_DestroyCallback.c)
 *     ?AddStateRepoVerbsHelper@CRegistryVerbArray@@AEAAJAEBU_GUID@@IPEAU2@H@Z @ 0x1800AA7B8 (-AddStateRepoVerbsHelper@CRegistryVerbArray@@AEAAJAEBU_GUID@@IPEAU2@H@Z.c)
 *     wil::details::ScopeExitFn__lambda_ef546e84bb4b16c01de7ccd5e7bfa04f___::_ScopeExitFn__lambda_ef546e84bb4b16c01de7ccd5e7bfa04f___ @ 0x180229030 (wil--details--ScopeExitFn__lambda_ef546e84bb4b16c01de7ccd5e7bfa04f___--_ScopeExitFn__lambda_ef54.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 */

__int64 __fastcall CRegistryVerbArray::_ReleaseItem(void *p, void *pData)
{
  HKEY v3; // rcx
  void *v4; // rcx

  v3 = (HKEY)*((_QWORD *)p + 1);
  if ( v3 )
  {
    RegCloseKey(v3);
    *((_QWORD *)p + 1) = 0LL;
  }
  v4 = (void *)*((_QWORD *)p + 19);
  if ( v4 )
  {
    DeleteObject(v4);
    *((_QWORD *)p + 19) = 0LL;
  }
  IUnknown_SetSite(*((IUnknown **)p + 18), 0LL);
  SafeRelease<IViewSettings>((__int64 *)p + 18);
  IUnknown_SetSite(*((IUnknown **)p + 22), 0LL);
  SafeRelease<IViewSettings>((__int64 *)p);
  SafeRelease<IViewSettings>((__int64 *)p + 22);
  SafeRelease<IViewSettings>((__int64 *)p + 23);
  return 1LL;
}
