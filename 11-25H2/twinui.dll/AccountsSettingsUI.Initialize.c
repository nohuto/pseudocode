/*
 * XREFs of ?Initialize@AccountsSettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@_NPEBG@Z
 * Callers:
 *     ?Create@AccountsSettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@_NPEAPEAV1@@Z
 * Callees:
 *     ??4?$ComPtr@UIStorageFile@Storage@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStorageFile@Storage@Windows@@@Z
 *     ?Create@AccountsSettingsController@@SAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_NPEAPEAV1@@Z
 *     ?DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANCE__@@@Z
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall AccountsSettingsUI::Initialize(
        AccountsSettingsUI *this,
        struct AppInfo *a2,
        struct IPopupWindow *a3,
        char a4,
        unsigned __int16 *a5)
{
  __int64 (__fastcall *v9)(struct IPopupWindow *, _QWORD); // rbx
  unsigned int Color; // eax
  __int64 result; // rax
  struct DirectUI::DUIXmlParser *ParserForThread; // rax
  struct DirectUI::Element *v13; // [rsp+58h] [rbp+10h] BYREF

  if ( !a2 || !a3 )
  {
    return 2147942487LL;
  }
  Microsoft::WRL::ComPtr<Windows::Storage::IStorageFile>::operator=((__int64 *)this + 28, (__int64)a3);
  v9 = *(__int64 (__fastcall **)(struct IPopupWindow *, _QWORD))(*(_QWORD *)a3 + 200LL);
  Color = CImmersiveColor::GetColor(0x159u);
  result = v9(a3, Color);
  if ( (int)result >= 0 )
  {
    result = *((unsigned int *)this + 52);
    if ( (_DWORD)result == -2147024875 )
    {
      result = CDUIResourceManager::InitThread(
                 (__int64)&g_AccountsSettingsDUIResourceManager,
                 *((_DWORD *)this + 53),
                 *((_BYTE *)this + 216) & 2);
      *((_DWORD *)this + 52) = result;
    }
    if ( (int)result >= 0 )
    {
      result = RegisterPVLBehaviorFactory();
      if ( (int)result >= 0 )
      {
        result = DirectUI::Element::Initialize((__int64)this, 0LL, 0LL, 0LL);
        if ( (int)result >= 0 )
        {
          ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)&g_AccountsSettingsDUIResourceManager);
          if ( ParserForThread )
          {
            v13 = 0LL;
            result = DirectUI::DUIXmlParser::CreateElement(
                       (__int64)ParserForThread,
                       (__int64)L"main",
                       (__int64)this,
                       0LL,
                       0LL,
                       (__int64)&v13);
            if ( (int)result >= 0 )
            {
              DUI_SetElementStringProperty(v13, DirectUI::Element::AccNameProp, a5, 0LL);
              Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease((CSafeElementProxy **)this + 29);
              return AccountsSettingsController::Create(this, a2, a4, (struct AccountsSettingsController **)this + 29);
            }
          }
          else
          {
            return 2147500037LL;
          }
        }
      }
    }
  }
  return result;
}
