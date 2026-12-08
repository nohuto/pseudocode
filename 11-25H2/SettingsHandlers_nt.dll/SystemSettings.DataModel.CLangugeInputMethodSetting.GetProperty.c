/*
 * XREFs of ?GetProperty@CLangugeInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateRemovableState@CLangugeInputMethodSetting@DataModel@SystemSettings@@AEAAX_N@Z
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z
 *     ?CreateInstance_LanguageIMESettingsDBDesktop@DataModel@SystemSettings@@YAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUIInspectable@@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     memcpy_0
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
  wchar_t *v10; // rcx
  int v11; // eax
  unsigned int v12; // ebx
  unsigned __int8 v15; // cl
  struct IInspectable **v16; // r8
  wchar_t *v17; // rcx
  unsigned __int64 i; // rsi
  struct IInspectable **v19; // rbx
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
      v10 = (wchar_t *)((char *)this + 256);
      return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v10, a3);
    }
    if ( CompareStringOrdinal(v9, -1, L"NarratorText", -1, 1) == 2 )
    {
      v11 = StringCchPrintfW(Buffer, 357LL, L"%ws %ws", (char *)this + 632, (char *)this + 256);
      v12 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1015LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languageoptionhandlers.cpp",
          (const char *)(unsigned int)v11);
        return v12;
      }
      v10 = Buffer;
      return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v10, a3);
    }
    if ( CompareStringOrdinal(v9, -1, L"IsInstallable", -1, 1) == 2 )
    {
      if ( !*((_BYTE *)this + 1665) )
      {
        if ( *((_DWORD *)this + 414) != 1 )
        {
          goto LABEL_26;
        }
        goto LABEL_24;
      }
      goto LABEL_25;
    }
    if ( CompareStringOrdinal(v9, -1, L"IsRemovable", -1, 1) == 2 )
    {
      if ( !*((_DWORD *)this + 63) )
      {
        SystemSettings::DataModel::CLangugeInputMethodSetting::_UpdateRemovableState(this, 0);
      }
      v15 = *((_DWORD *)this + 63) == 1;
      return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v15, a3);
    }
    if ( CompareStringOrdinal(v9, -1, L"ActionDescription", -1, 1) == 2 )
    {
      v17 = L"SystemSettings_Language_RemoveInputMethod_ActionDescription";
      if ( !*((_BYTE *)this + 1665) )
      {
        v17 = L"SystemSettings_Language_AddInputMethod_ActionDescription";
      }
    }
    else
    {
      if ( CompareStringOrdinal(v9, -1, L"IsImmersiveIME", -1, 1) == 2 )
      {
        if ( *((_DWORD *)this + 414) == 1 )
        {
LABEL_24:
          if ( !*((_BYTE *)this + 1661) )
          {
            goto LABEL_25;
          }
LABEL_26:
          v15 = v8;
          return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v15, a3);
        }
LABEL_25:
        v8 = 0;
        goto LABEL_26;
      }
      if ( CompareStringOrdinal(v9, -1, L"IMEOptionsDescription", -1, 1) == 2 )
      {
        v17 = L"SystemSettings_Language_IMEOptionsDescription";
      }
      else
      {
        if ( CompareStringOrdinal(v9, -1, L"FlyoutIMEOptionsDescription", -1, 1) != 2 )
        {
          if ( CompareStringOrdinal(v9, -1, L"IsConfigurableIME", -1, 1) != 2 )
          {
            if ( CompareStringOrdinal(v9, -1, L"DynamicSettingsDatabaseValue", -1, 1) == 2 && !*((_BYTE *)this + 248) )
            {
              v19 = (struct IInspectable **)((char *)this + 2200);
              if ( *((_QWORD *)this + 275)
                || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 275),
                    memcpy_0(Buffer, (char *)this + 256, 0x794uLL),
                    Instance_LanguageIMESettingsDBDesktop = SystemSettings::DataModel::CreateInstance_LanguageIMESettingsDBDesktop(
                                                              Buffer,
                                                              (struct IInspectable **)this + 275),
                    *v19) )
              {
                Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((RTL_SRWLOCK *)this + 275);
                Instance_LanguageIMESettingsDBDesktop = 0;
                *a3 = *v19;
              }
            }
            return Instance_LanguageIMESettingsDBDesktop;
          }
          if ( *((_DWORD *)this + 414) == 1 && *((_BYTE *)this + 1661) )
          {
            for ( i = 0LL; i < 9; ++i )
            {
              if ( CompareStringOrdinal((LPCWCH)this + 572, -1, off_1803307F0[i], -1, 1) == 2 )
              {
                goto LABEL_26;
              }
            }
          }
          goto LABEL_25;
        }
        v17 = L"SystemSettings_Language_FlyoutIMEOptionsDescription";
      }
    }
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v17, a3, v16);
  }
  v10 = (wchar_t *)((char *)this + 632);
  return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v10, a3);
}
