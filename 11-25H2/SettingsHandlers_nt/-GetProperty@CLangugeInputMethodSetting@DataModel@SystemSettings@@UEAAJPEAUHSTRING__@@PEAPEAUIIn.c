/*
 * XREFs of ?GetProperty@CLangugeInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180150020
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014B30 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180033D60 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180036C10 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18006C7F0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18009E4E8 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_UpdateRemovableState@CLangugeInputMethodSetting@DataModel@SystemSettings@@AEAAX_N@Z @ 0x180151BE0 (-_UpdateRemovableState@CLangugeInputMethodSetting@DataModel@SystemSettings@@AEAAX_N@Z.c)
 *     ?CreateInstance_LanguageIMESettingsDBDesktop@DataModel@SystemSettings@@YAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUIInspectable@@@Z @ 0x18015AB04 (-CreateInstance_LanguageIMESettingsDBDesktop@DataModel@SystemSettings@@YAJUEXTENDED_INPUTMETHODD.c)
 *     memcpy_0 @ 0x1802C7D78 (memcpy_0.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLangugeInputMethodSetting::GetProperty(
        SystemSettings::DataModel::CLangugeInputMethodSetting *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  unsigned int Instance_LanguageIMESettingsDBDesktop; // esi
  const WCHAR *StringRawBuffer; // rax
  char v8; // bl
  const WCHAR *v9; // rbp
  unsigned int v10; // r8d
  wchar_t *v11; // rcx
  int v12; // eax
  unsigned int v13; // ebx
  unsigned __int8 v16; // cl
  struct IInspectable **v17; // r8
  wchar_t *v18; // rcx
  unsigned __int64 i; // rsi
  struct IInspectable **v20; // rbx
  wchar_t Buffer[976]; // [rsp+30h] [rbp-7D8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+808h] [rbp+0h]

  WindowsGetStringRawBuffer(a2, 0LL);
  *a3 = 0LL;
  Instance_LanguageIMESettingsDBDesktop = -2147024809;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  v8 = 1;
  v9 = StringRawBuffer;
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"Name", -1, 1) != 2 )
  {
    if ( CompareStringOrdinal(v9, -1, L"TileText", -1, 1) == 2 )
    {
      v11 = (wchar_t *)((char *)this + 256);
      return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v11, a3, v10);
    }
    if ( CompareStringOrdinal(v9, -1, L"NarratorText", -1, 1) == 2 )
    {
      v12 = StringCchPrintfW(Buffer, 357LL, L"%ws %ws", (char *)this + 632, (char *)this + 256);
      v13 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3F7,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languageoptionhandlers.cpp",
          (const char *)(unsigned int)v12);
        return v13;
      }
      v11 = Buffer;
      return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v11, a3, v10);
    }
    if ( CompareStringOrdinal(v9, -1, L"IsInstallable", -1, 1) == 2 )
    {
      if ( !*((_BYTE *)this + 1665) )
      {
        if ( *((_DWORD *)this + 414) != 1 )
          goto LABEL_26;
        goto LABEL_24;
      }
      goto LABEL_25;
    }
    if ( CompareStringOrdinal(v9, -1, L"IsRemovable", -1, 1) == 2 )
    {
      if ( !*((_DWORD *)this + 63) )
        SystemSettings::DataModel::CLangugeInputMethodSetting::_UpdateRemovableState(this, 0);
      v16 = *((_DWORD *)this + 63) == 1;
      return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v16, a3);
    }
    if ( CompareStringOrdinal(v9, -1, L"ActionDescription", -1, 1) == 2 )
    {
      v18 = L"SystemSettings_Language_RemoveInputMethod_ActionDescription";
      if ( !*((_BYTE *)this + 1665) )
        v18 = L"SystemSettings_Language_AddInputMethod_ActionDescription";
    }
    else
    {
      if ( CompareStringOrdinal(v9, -1, L"IsImmersiveIME", -1, 1) == 2 )
      {
        if ( *((_DWORD *)this + 414) == 1 )
        {
LABEL_24:
          if ( !*((_BYTE *)this + 1661) )
            goto LABEL_25;
LABEL_26:
          v16 = v8;
          return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v16, a3);
        }
LABEL_25:
        v8 = 0;
        goto LABEL_26;
      }
      if ( CompareStringOrdinal(v9, -1, L"IMEOptionsDescription", -1, 1) == 2 )
      {
        v18 = L"SystemSettings_Language_IMEOptionsDescription";
      }
      else
      {
        if ( CompareStringOrdinal(v9, -1, L"FlyoutIMEOptionsDescription", -1, 1) != 2 )
        {
          if ( CompareStringOrdinal(v9, -1, L"IsConfigurableIME", -1, 1) != 2 )
          {
            if ( CompareStringOrdinal(v9, -1, L"DynamicSettingsDatabaseValue", -1, 1) == 2 && !*((_BYTE *)this + 248) )
            {
              v20 = (struct IInspectable **)((char *)this + 2200);
              if ( *((_QWORD *)this + 275)
                || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 275),
                    memcpy_0(Buffer, (char *)this + 256, 0x794uLL),
                    Instance_LanguageIMESettingsDBDesktop = SystemSettings::DataModel::CreateInstance_LanguageIMESettingsDBDesktop(
                                                              Buffer,
                                                              (char *)this + 2200),
                    *v20) )
              {
                Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)this + 275);
                Instance_LanguageIMESettingsDBDesktop = 0;
                *a3 = *v20;
              }
            }
            return Instance_LanguageIMESettingsDBDesktop;
          }
          if ( *((_DWORD *)this + 414) == 1 && *((_BYTE *)this + 1661) )
          {
            for ( i = 0LL; i < 9; ++i )
            {
              if ( CompareStringOrdinal((LPCWCH)this + 572, -1, (LPCWCH)off_1803307F0[i], -1, 1) == 2 )
                goto LABEL_26;
            }
          }
          goto LABEL_25;
        }
        v18 = L"SystemSettings_Language_FlyoutIMEOptionsDescription";
      }
    }
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v18, a3, v17);
  }
  v11 = (wchar_t *)((char *)this + 632);
  return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v11, a3, v10);
}
