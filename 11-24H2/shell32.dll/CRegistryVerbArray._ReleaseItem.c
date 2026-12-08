/*
 * XREFs of ?_ReleaseItem@CRegistryVerbArray@@CAHPEAUREGISTRY_VERB_ITEM@@PEAX@Z
 * Callers:
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z
 *     ?AddStateRepoVerbsHelper@CRegistryVerbArray@@AEAAJAEBU_GUID@@IPEAU2@H@Z
 *     DSA_DestroyCallback
 *     DSA_EnumCallback
 *     wil::details::ScopeExitFn__lambda_ef546e84bb4b16c01de7ccd5e7bfa04f___::_ScopeExitFn__lambda_ef546e84bb4b16c01de7ccd5e7bfa04f___
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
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
  SafeRelease<IViewSettings>((IUnknown *)p + 18);
  IUnknown_SetSite(*((IUnknown **)p + 22), 0LL);
  SafeRelease<IViewSettings>((IUnknown *)p);
  SafeRelease<IViewSettings>((IUnknown *)p + 22);
  SafeRelease<IViewSettings>((IUnknown *)p + 23);
  return 1LL;
}
