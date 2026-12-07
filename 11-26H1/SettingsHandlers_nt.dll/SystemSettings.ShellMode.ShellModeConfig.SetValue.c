/*
 * XREFs of ?SetValue@ShellModeConfig@ShellMode@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?get@?$static_lazy@VShellModeSettingsTelemetry@@@details@wil@@QEAAPEAVShellModeSettingsTelemetry@@P6AXXZ@Z
 *     ?GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z
 *     ?InitPossibleValues@ShellModeConfig@ShellMode@SystemSettings@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z
 *     ?ShellModePreferenceSettingChanged_@ShellModeSettingsTelemetry@@QEBAXII@Z
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::ShellMode::ShellModeConfig::SetValue(
        SystemSettings::ShellMode::ShellModeConfig *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  int inited; // ebx
  unsigned int v5; // edi
  __int64 i; // rbx
  const WCHAR *StringRawBuffer; // rax
  void **v8; // r9
  int ImmersiveShellComponentInterface; // esi
  __int64 v10; // rcx
  unsigned int v11; // r14d
  __int64 *v12; // rax
  __int64 v13; // r8
  __int64 v14; // rcx
  ShellModeSettingsTelemetry *v15; // rcx
  struct _GUID v17; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v18; // [rsp+70h] [rbp+30h] BYREF
  int v19; // [rsp+78h] [rbp+38h] BYREF

  inited = SystemSettings::ShellMode::ShellModeConfig::InitPossibleValues(this);
  if ( inited >= 0 )
  {
    *(_QWORD *)v17.Data4 = 0LL;
    inited = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, unsigned __int8 *))(*(_QWORD *)a2 + 152LL))(
               a2,
               v17.Data4);
    if ( inited >= 0 )
    {
      v5 = 3;
      for ( i = 0LL; (unsigned int)i < 3; i = (unsigned int)(i + 1) )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)v17.Data4, 0LL);
        if ( CompareStringOrdinal(*((LPCWCH *)this + 3 * i + 26), -1, StringRawBuffer, -1, 0) == 2 )
        {
          v5 = i;
          break;
        }
      }
      *(_QWORD *)&v17.Data1 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
      ImmersiveShellComponentInterface = SystemSettings::DataModel::GetImmersiveShellComponentInterface(
                                           (SystemSettings::DataModel *)&GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
                                           &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
                                           &v17,
                                           v8);
      v18 = 0;
      if ( ImmersiveShellComponentInterface >= 0 )
      {
        v19 = 0;
        ImmersiveShellComponentInterface = (*(__int64 (__fastcall **)(_QWORD, unsigned int *, int *))(**(_QWORD **)&v17.Data1 + 48LL))(
                                             *(_QWORD *)&v17.Data1,
                                             &v18,
                                             &v19);
      }
      if ( v5 < 3 )
      {
        inited = SHRegSetDWORD(
                   HKEY_CURRENT_USER,
                   L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
                   L"ConvertibleSlateModePromptPreference",
                   v5);
        if ( inited >= 0 )
        {
          v11 = -1;
          if ( ImmersiveShellComponentInterface >= 0 )
          {
            v11 = v18;
          }
          v12 = wil::details::static_lazy<ShellModeSettingsTelemetry>::get(
                  v10,
                  (void (__cdecl *)())_lambda_dbfc46ae628020ecedff2ee0618cb643_::_lambda_invoker_cdecl_);
          if ( wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)v12, 0, v13) )
          {
            wil::details::static_lazy<ShellModeSettingsTelemetry>::get(
              v14,
              (void (__cdecl *)())_lambda_dbfc46ae628020ecedff2ee0618cb643_::_lambda_invoker_cdecl_);
            ShellModeSettingsTelemetry::ShellModePreferenceSettingChanged_(v15, v11, v5);
          }
        }
      }
      else
      {
        inited = -2147467259;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    }
  }
  return (unsigned int)inited;
}
