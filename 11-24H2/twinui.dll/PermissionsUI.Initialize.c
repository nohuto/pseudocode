/*
 * XREFs of ?Initialize@PermissionsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z
 * Callers:
 *     ?Create@PermissionsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z
 * Callees:
 *     ??4?$ComPtr@UIStorageFile@Storage@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStorageFile@Storage@Windows@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?Create@PermissionsController@@SAJPEAVPermissionsUI@@PEAVAppInfo@@PEAPEAV1@@Z
 *     ?DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall PermissionsUI::Initialize(PermissionsUI *this, const unsigned __int16 **a2, struct IPopupWindow *a3)
{
  __int64 result; // rax
  __int64 (__fastcall *v7)(struct IPopupWindow *, _QWORD); // rbx
  unsigned int Color; // eax
  HINSTANCE v9; // r9
  struct DirectUI::DUIXmlParser *ParserForThread; // rax
  HINSTANCE v11; // r9
  HINSTANCE v12; // r9
  unsigned __int16 *v13; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h]
  __int64 v15; // [rsp+40h] [rbp-10h]
  __int64 v16; // [rsp+80h] [rbp+30h] BYREF

  if ( !a3 )
  {
    return 2147942487LL;
  }
  Microsoft::WRL::ComPtr<Windows::Storage::IStorageFile>::operator=((__int64 *)this + 27, (__int64)a3);
  v7 = *(__int64 (__fastcall **)(struct IPopupWindow *, _QWORD))(*(_QWORD *)a3 + 200LL);
  Color = CImmersiveColor::GetColor(0x159u);
  result = v7(a3, Color);
  if ( (int)result >= 0 )
  {
    result = *((unsigned int *)this + 50);
    if ( (_DWORD)result == -2147024875 )
    {
      result = CDUIResourceManager::InitThread(
                 (__int64)g_PermissionsDUIResourceManager,
                 *((_DWORD *)this + 51),
                 *((_BYTE *)this + 208) & 2);
      *((_DWORD *)this + 50) = result;
    }
    if ( (int)result >= 0 )
    {
      result = RegisterPVLBehaviorFactory();
      if ( (int)result >= 0 )
      {
        if ( (int)DirectUI::Element::Initialize((__int64)this, 0LL, 0LL, 0LL) >= 0 )
        {
          ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_PermissionsDUIResourceManager);
          if ( ParserForThread )
          {
            v16 = 0LL;
            DirectUI::DUIXmlParser::CreateElement(
              (__int64)ParserForThread,
              (__int64)L"main",
              (__int64)this,
              0LL,
              0LL,
              (__int64)&v16);
          }
        }
        DUI_SetDescendentElementTextAndAccName(this, L"eApplicationName", a2[13], v9);
        if ( a2[6] )
        {
          v13 = 0LL;
          v14 = 0LL;
          v15 = 0LL;
          if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                      (__int64)&v13,
                      (HINSTANCE)&_ImageBase,
                      5551LL) >= 0 )
          {
            DUI_SetDescendentElementTextAndAccName(this, L"eApplicationVersion", v13, v11);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
        }
        if ( a2[16] )
        {
          v13 = 0LL;
          v14 = 0LL;
          v15 = 0LL;
          if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                      (__int64)&v13,
                      (HINSTANCE)&_ImageBase,
                      5552LL) >= 0 )
          {
            DUI_SetDescendentElementTextAndAccName(this, L"eApplicationPublisher", v13, v12);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
        }
        Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease((CSafeElementProxy **)this + 28);
        return PermissionsController::Create(this, (struct AppInfo *)a2, (struct PermissionsController **)this + 28);
      }
    }
  }
  return result;
}
