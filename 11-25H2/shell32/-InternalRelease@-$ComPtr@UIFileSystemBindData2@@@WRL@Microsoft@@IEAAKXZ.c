/*
 * XREFs of ?InternalRelease@?$ComPtr@UIFileSystemBindData2@@@WRL@Microsoft@@IEAAKXZ @ 0x180020F6C
 * Callers:
 *     ?SetFindData@ShellBindContextHelper@wil@@QEAAJAEBU_WIN32_FIND_DATAW@@@Z @ 0x180020B14 (-SetFindData@ShellBindContextHelper@wil@@QEAAJAEBU_WIN32_FIND_DATAW@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISyncIntegrationManager@@UISyncIntegrationManagerPrivate@@VFtmBase@23@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x18059DCA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISy_ea_18059DCA0.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IFileSystemBindData2>::InternalRelease(__int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 (*v4)(void); // rax

  result = 0LL;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    v4 = *(__int64 (**)(void))(*(_QWORD *)v3 + 16LL);
    if ( (char *)v4 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISyncStatusCacheEntry>::Release )
    {
      return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISyncStatusCacheEntry>::Release(v3);
    }
    else if ( (char *)v4 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISyncIntegrationManager,ISyncIntegrationManagerPrivate,Microsoft::WRL::FtmBase>::Release )
    {
      return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISyncIntegrationManager,ISyncIntegrationManagerPrivate,Microsoft::WRL::FtmBase>::Release(v3);
    }
    else
    {
      return v4();
    }
  }
  return result;
}
