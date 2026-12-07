/*
 * XREFs of ?Initialize@SettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z
 * Callers:
 *     ?Create@SettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z
 * Callees:
 *     ??4?$ComPtr@UIStorageFile@Storage@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStorageFile@Storage@Windows@@@Z
 *     ?Create@SettingsController@@SAJPEAVSettingsUI@@PEAVAppInfo@@PEAPEAV1@@Z
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall SettingsUI::Initialize(SettingsUI *this, struct AppInfo *a2, struct IPopupWindow *a3)
{
  __int64 result; // rax
  struct DirectUI::DUIXmlParser *ParserForThread; // rax
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  if ( !a2 || !a3 )
  {
    return 2147942487LL;
  }
  Microsoft::WRL::ComPtr<Windows::Storage::IStorageFile>::operator=((__int64 *)this + 28, (__int64)a3);
  result = *((unsigned int *)this + 52);
  if ( (_DWORD)result == -2147024875 )
  {
    result = CDUIResourceManager::InitThread(
               (__int64)&g_SettingsDUIResourceManager,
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
        ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)&g_SettingsDUIResourceManager);
        if ( ParserForThread )
        {
          v7 = 0LL;
          result = DirectUI::DUIXmlParser::CreateElement(
                     (__int64)ParserForThread,
                     (__int64)L"main",
                     (__int64)this,
                     0LL,
                     0LL,
                     (__int64)&v7);
          if ( (int)result >= 0 )
          {
            Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease((CSafeElementProxy **)this + 29);
            return SettingsController::Create(this, a2, (struct SettingsController **)this + 29);
          }
        }
        else
        {
          return 2147500037LL;
        }
      }
    }
  }
  return result;
}
