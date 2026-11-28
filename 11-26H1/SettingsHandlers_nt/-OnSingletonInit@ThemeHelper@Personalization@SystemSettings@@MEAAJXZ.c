/*
 * XREFs of ?OnSingletonInit@ThemeHelper@Personalization@SystemSettings@@MEAAJXZ @ 0x1801123D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18004FD30 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x180051280 (-create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil.c)
 *     ?CoWaitForWindowEvent@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x18010D928 (-CoWaitForWindowEvent@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?GetHandlersResourceMapCache@DataModel@SystemSettings@@YAJPEAPEAVResourceMapCache@12@@Z @ 0x18010F568 (-GetHandlersResourceMapCache@DataModel@SystemSettings@@YAJPEAPEAVResourceMapCache@12@@Z.c)
 *     ?InitiateThemeManager@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x180110350 (-InitiateThemeManager@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@VResourceMapCache@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x1801105C4 (-InternalRelease@-$ComPtr@VResourceMapCache@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z @ 0x18026F630 (-Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::ThemeHelper::OnSingletonInit(
        SystemSettings::Personalization::ThemeHelper *this)
{
  int HandlersResourceMapCache; // ebx
  __int64 v3; // rdx
  struct SystemSettings::DataModel::ResourceMapCache **v5; // rdx
  void *v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  HandlersResourceMapCache = ThemeAppModelWrapper::Initialize(
                               (SystemSettings::Personalization::ThemeHelper *)((char *)this + 952),
                               (struct IThemeExtensionCallback *)(((unsigned __int64)this + 232) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  if ( HandlersResourceMapCache < 0 )
  {
    v3 = 131LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)HandlersResourceMapCache);
    return (unsigned int)HandlersResourceMapCache;
  }
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::ResourceMapCache>::InternalRelease((__int64 *)this + 30);
  HandlersResourceMapCache = SystemSettings::DataModel::GetHandlersResourceMapCache(
                               (SystemSettings::Personalization::ThemeHelper *)((char *)this + 240),
                               v5);
  if ( HandlersResourceMapCache < 0 )
  {
    v3 = 133LL;
    goto LABEL_3;
  }
  HandlersResourceMapCache = _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z(
                               (wil::details **)this + 102,
                               1,
                               0LL);
  if ( HandlersResourceMapCache < 0 )
  {
    v3 = 134LL;
    goto LABEL_3;
  }
  *((_DWORD *)this + 206) = 0;
  if ( SHCreateThread(SystemSettings::Personalization::ThemeHelper::s_ThemeChangeListenerThread, this, 0xCu, 0LL) )
  {
    HandlersResourceMapCache = SystemSettings::Personalization::ThemeHelper::CoWaitForWindowEvent((HANDLE *)this);
    if ( HandlersResourceMapCache < 0 )
    {
      v3 = 139LL;
      goto LABEL_3;
    }
    HandlersResourceMapCache = *((_DWORD *)this + 206);
    if ( HandlersResourceMapCache < 0 )
    {
      v3 = 140LL;
      goto LABEL_3;
    }
  }
  else
  {
    wil::details::SetEvent(*((wil::details **)this + 102), v6);
  }
  HandlersResourceMapCache = SystemSettings::Personalization::ThemeHelper::InitiateThemeManager(this);
  if ( HandlersResourceMapCache < 0 )
  {
    v3 = 148LL;
    goto LABEL_3;
  }
  return 0LL;
}
