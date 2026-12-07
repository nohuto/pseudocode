/*
 * XREFs of ?_SetImage@CBackgroundPicker@DataModel@SystemSettings@@EEAAJPEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UIStorageItem@Storage@Windows@@@?$ComPtr@UIStorageFolder@Storage@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStorageItem@Storage@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??0?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1SetStartImageFromPicker@ThemeSettingsTelemetry@@QEAA@XZ
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@SetStartImageFromPicker@ThemeSettingsTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?UpdateImage@Personalization@SystemSettings@@YAJPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CBackgroundPicker::_SetImage(
        SystemSettings::DataModel::CBackgroundPicker *this,
        HWND a2,
        struct Windows::Storage::IStorageFile *a3)
{
  int updated; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  SystemSettings::Personalization *StringRawBuffer; // rax
  const unsigned __int16 *v8; // rdx
  int v10[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 (__fastcall ***v11)(_QWORD, GUID *, __int64 *); // [rsp+28h] [rbp-D8h] BYREF
  HSTRING string[2]; // [rsp+30h] [rbp-D0h] BYREF
  volatile signed __int32 *v13[42]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v13);
  v13[0] = (volatile signed __int32 *)&ThemeSettingsTelemetry::SetStartImageFromPicker::`vftable';
  ThemeSettingsTelemetry::SetStartImageFromPicker::StartActivity((ThemeSettingsTelemetry::SetStartImageFromPicker *)v13);
  string[0] = 0LL;
  v11 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))a3;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v11);
  *(_QWORD *)v10 = 0LL;
  updated = Microsoft::WRL::ComPtr<Windows::Storage::IStorageFolder>::As<Windows::Storage::IStorageItem>(
              &v11,
              (__int64 *)v10);
  v5 = updated;
  if ( updated >= 0 )
  {
    updated = (*(__int64 (__fastcall **)(_QWORD, HSTRING *))(**(_QWORD **)v10 + 96LL))(*(_QWORD *)v10, string);
    v5 = updated;
    if ( updated >= 0 )
    {
      StringRawBuffer = (SystemSettings::Personalization *)WindowsGetStringRawBuffer(string[0], 0LL);
      updated = SystemSettings::Personalization::UpdateImage(StringRawBuffer, v8);
      v5 = updated;
      if ( updated >= 0 )
      {
        wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v13);
        v5 = 0;
        goto LABEL_9;
      }
      v6 = 1028LL;
    }
    else
    {
      v6 = 1027LL;
    }
  }
  else
  {
    v6 = 1026LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\image.cpp",
    (const char *)(unsigned int)updated);
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  Windows::Internal::String::~String(string);
  ThemeSettingsTelemetry::SetStartImageFromPicker::~SetStartImageFromPicker(v13);
  return v5;
}
