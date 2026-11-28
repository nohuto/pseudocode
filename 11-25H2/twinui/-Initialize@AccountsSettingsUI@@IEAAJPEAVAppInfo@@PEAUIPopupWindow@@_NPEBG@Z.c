/*
 * XREFs of ?Initialize@AccountsSettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@_NPEBG@Z @ 0x1802E41B0
 * Callers:
 *     ?Create@AccountsSettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@_NPEAPEAV1@@Z @ 0x1802E3F00 (-Create@AccountsSettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@_NPEAPEAV1@@Z.c)
 * Callees:
 *     ?DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANCE__@@@Z @ 0x1800BF834 (-DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANC.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x180109E18 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x18010EEB0 (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x1801C588C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ??4?$ComPtr@UIStorageFile@Storage@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStorageFile@Storage@Windows@@@Z @ 0x1802A29E8 (--4-$ComPtr@UIStorageFile@Storage@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStorageFile@Storage@.c)
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x1802E0A88 (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Create@AccountsSettingsController@@SAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_NPEAPEAV1@@Z @ 0x1802E600C (-Create@AccountsSettingsController@@SAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_NPEAPEAV1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __fastcall AccountsSettingsUI::Initialize(
        AccountsSettingsUI *this,
        struct AppInfo *a2,
        struct IPopupWindow *a3,
        bool a4,
        unsigned __int16 *a5)
{
  __int64 (__fastcall *v9)(struct IPopupWindow *, _QWORD); // rbx
  unsigned int Color; // eax
  int result; // eax
  DirectUI::DUIXmlParser *ParserForThread; // rax
  struct DirectUI::Element *v13; // [rsp+58h] [rbp+10h] BYREF

  if ( !a2 || !a3 )
    return -2147024809;
  Microsoft::WRL::ComPtr<Windows::Storage::IStorageFile>::operator=((__int64 *)this + 28, (__int64)a3);
  v9 = *(__int64 (__fastcall **)(struct IPopupWindow *, _QWORD))(*(_QWORD *)a3 + 200LL);
  Color = CImmersiveColor::GetColor(0x159u);
  result = v9(a3, Color);
  if ( result >= 0 )
  {
    result = *((_DWORD *)this + 52);
    if ( result == -2147024875 )
    {
      result = CDUIResourceManager::InitThread((__int64)g_AccountsSettingsDUIResourceManager, *((_DWORD *)this + 53));
      *((_DWORD *)this + 52) = result;
    }
    if ( result >= 0 )
    {
      result = RegisterPVLBehaviorFactory();
      if ( result >= 0 )
      {
        result = DirectUI::Element::Initialize(this, 0, 0LL, 0LL);
        if ( result >= 0 )
        {
          ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_AccountsSettingsDUIResourceManager);
          if ( ParserForThread )
          {
            v13 = 0LL;
            result = DirectUI::DUIXmlParser::CreateElement(ParserForThread, L"main", this, 0LL, 0LL, &v13);
            if ( result >= 0 )
            {
              DUI_SetElementStringProperty(v13, DirectUI::Element::AccNameProp, a5, 0LL);
              Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease((CSafeElementProxy **)this + 29);
              return AccountsSettingsController::Create(this, a2, a4, (struct AccountsSettingsController **)this + 29);
            }
          }
          else
          {
            return -2147467259;
          }
        }
      }
    }
  }
  return result;
}
