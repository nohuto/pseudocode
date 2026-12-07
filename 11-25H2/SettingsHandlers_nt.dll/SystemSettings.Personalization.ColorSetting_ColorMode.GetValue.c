/*
 * XREFs of ?GetValue@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@ApplicationTheme@@PEAUColor@UI@Windows@@@Z
 *     ?GetResourceStringById@@YAJPEBGPEAUIResourceMap@Core@Resources@ApplicationModel@Windows@@PEAPEAUHSTRING__@@@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?GetSystemProfileResourceMap@@YAJPEBG0PEAPEAUIResourceManager@Core@Resources@ApplicationModel@Windows@@PEAPEAUIResourceMap@2345@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::ColorSetting_ColorMode::GetValue(
        SystemSettings::Personalization::ColorSetting_ColorMode *this,
        struct IInspectable **a2)
{
  bool v3; // di
  bool v4; // bl
  HSTRING *v5; // r8
  int v6; // eax
  int ResourceStringById; // edi
  __int64 v8; // rdx
  struct Windows::ApplicationModel::Resources::Core::IResourceMap *v9; // rbx
  const unsigned __int16 *v10; // rdx
  const unsigned __int16 *v11; // rcx
  struct IResourceManager **v12; // r8
  struct Windows::ApplicationModel::Resources::Core::IResourceMap **v13; // r9
  struct Windows::ApplicationModel::Resources::Core::IResourceMap *v14; // rax
  int SystemProfileResourceMap; // eax
  const char *v16; // r9
  unsigned __int64 v17; // r9
  HSTRING *v18; // r8
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  RTL_SRWLOCK *v21; // [rsp+68h] [rbp+38h] BYREF
  HSTRING string; // [rsp+70h] [rbp+40h] BYREF
  HMODULE phModule; // [rsp+78h] [rbp+48h] BYREF

  *a2 = 0LL;
  string = 0LL;
  v3 = 1;
  LODWORD(v21) = 0;
  if ( (int)SystemSettings::Personalization::ColorSingleton::GetColor(
              (__int64)&SystemSettings::Personalization::g_ColorSingleton,
              7LL,
              (__int64)&v21) >= 0 )
  {
    v3 = (unsigned __int8)((unsigned int)(BYTE3(v21) | ((BYTE2(v21) | ((BYTE1(v21) | ((unsigned __int8)v21 << 8)) << 8)) << 8)) >> 16)
       + 5
       * ((unsigned __int16)(BYTE3(v21) | (unsigned __int16)((BYTE2(v21) | (unsigned __int16)(_byteswap_ushort((unsigned __int16)v21) << 8)) << 8)) >> 8)
       + 2 * (unsigned int)BYTE3(v21) > 0x400;
  }
  v4 = 0;
  LODWORD(v21) = 0;
  if ( (int)SystemSettings::Personalization::ColorSingleton::GetColor(
              (__int64)&SystemSettings::Personalization::g_ColorSingleton,
              8LL,
              (__int64)&v21) >= 0 )
  {
    v4 = (unsigned __int8)((unsigned int)(BYTE3(v21) | ((BYTE2(v21) | ((BYTE1(v21) | ((unsigned __int8)v21 << 8)) << 8)) << 8)) >> 16)
       + 5
       * ((unsigned __int16)(BYTE3(v21) | (unsigned __int16)((BYTE2(v21) | (unsigned __int16)(_byteswap_ushort((unsigned __int16)v21) << 8)) << 8)) >> 8)
       + 2 * (unsigned int)BYTE3(v21) > 0x400;
  }
  if ( !v3 )
  {
    if ( v4 )
    {
      goto LABEL_23;
    }
    WindowsDeleteString(0LL);
    string = 0LL;
    v9 = 0LL;
    AcquireSRWLockExclusive(&SystemSettings::DataModel::Details::s_handlersResourceMapLock);
    v21 = &SystemSettings::DataModel::Details::s_handlersResourceMapLock;
    v14 = SystemSettings::DataModel::Details::s_handlersResourceMap;
    if ( !SystemSettings::DataModel::Details::s_handlersResourceMap )
    {
      SystemProfileResourceMap = GetSystemProfileResourceMap(v11, v10, v12, v13);
      ResourceStringById = SystemProfileResourceMap;
      if ( SystemProfileResourceMap < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          412LL,
          (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlerUtilitiesCore.h",
          (const char *)(unsigned int)SystemProfileResourceMap);
        wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v21);
        goto LABEL_17;
      }
      phModule = 0LL;
      if ( !GetModuleHandleExW(5u, &LocaleName, &phModule) )
      {
        wil::details::in1diag3::_FailFast_GetLastError(
          retaddr,
          (void *)0x1A3,
          (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlerUtilitiesCore.h",
          v16);
      }
      v14 = SystemSettings::DataModel::Details::s_handlersResourceMap;
    }
    v9 = v14;
    (*(void (__fastcall **)(struct Windows::ApplicationModel::Resources::Core::IResourceMap *))(*(_QWORD *)v14 + 8LL))(v14);
    ReleaseSRWLockExclusive(&SystemSettings::DataModel::Details::s_handlersResourceMapLock);
    ResourceStringById = 0;
LABEL_17:
    if ( ResourceStringById >= 0 )
    {
      ResourceStringById = GetResourceStringById(L"SystemSettings_Personalize_ColorMode_Dark", v9, &string);
    }
    if ( v9 )
    {
      (*(void (__fastcall **)(struct Windows::ApplicationModel::Resources::Core::IResourceMap *))(*(_QWORD *)v9 + 16LL))(v9);
    }
    if ( ResourceStringById < 0 )
    {
      v17 = (unsigned int)ResourceStringById;
      v8 = 652LL;
LABEL_28:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
        (const char *)v17);
      WindowsDeleteString(string);
      return (unsigned int)ResourceStringById;
    }
    goto LABEL_25;
  }
  if ( v4 )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    v6 = SystemSettings::DataModel::GetResourceStringById(
           (SystemSettings::DataModel *)L"SystemSettings_Personalize_ColorMode_Light",
           &string,
           v5);
    ResourceStringById = v6;
    if ( v6 < 0 )
    {
      v8 = 648LL;
LABEL_27:
      v17 = (unsigned int)v6;
      goto LABEL_28;
    }
    goto LABEL_25;
  }
LABEL_23:
  WindowsDeleteString(0LL);
  string = 0LL;
  v6 = SystemSettings::DataModel::GetResourceStringById(
         (SystemSettings::DataModel *)L"SystemSettings_Personalize_ColorMode_Custom",
         &string,
         v18);
  ResourceStringById = v6;
  if ( v6 < 0 )
  {
    v8 = 656LL;
    goto LABEL_27;
  }
LABEL_25:
  v6 = SystemSettings::DataModel::PropValueHelper::CreateString(string, a2);
  ResourceStringById = v6;
  if ( v6 < 0 )
  {
    v8 = 660LL;
    goto LABEL_27;
  }
  WindowsDeleteString(string);
  return 0LL;
}
