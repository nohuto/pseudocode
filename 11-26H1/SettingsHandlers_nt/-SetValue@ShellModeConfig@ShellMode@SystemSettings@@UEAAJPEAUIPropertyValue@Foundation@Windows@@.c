/*
 * XREFs of ?SetValue@ShellModeConfig@ShellMode@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1800AF900
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z @ 0x180017228 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x18004FC98 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800AEF4C (-GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?InitPossibleValues@ShellModeConfig@ShellMode@SystemSettings@@AEAAJXZ @ 0x1800AF620 (-InitPossibleValues@ShellModeConfig@ShellMode@SystemSettings@@AEAAJXZ.c)
 *     ?ShellModePreferenceSettingChanged_@ShellModeSettingsTelemetry@@QEBAXII@Z @ 0x1800AFDD0 (-ShellModePreferenceSettingChanged_@ShellModeSettingsTelemetry@@QEBAXII@Z.c)
 *     ?get@?$static_lazy@VShellModeSettingsTelemetry@@@details@wil@@QEAAPEAVShellModeSettingsTelemetry@@P6AXXZ@Z @ 0x1800AFF3C (-get@-$static_lazy@VShellModeSettingsTelemetry@@@details@wil@@QEAAPEAVShellModeSettingsTelemetry.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::ShellMode::ShellModeConfig::SetValue(
        SystemSettings::ShellMode::ShellModeConfig *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  signed int inited; // ebx
  unsigned int v5; // edi
  __int64 i; // rbx
  const WCHAR *StringRawBuffer; // rax
  void **v8; // r9
  int ImmersiveShellComponentInterface; // esi
  __int64 v10; // rcx
  unsigned int v11; // r14d
  wil::TraceLoggingProvider *v12; // rax
  __int64 v13; // rcx
  ShellModeSettingsTelemetry *v14; // rcx
  struct _GUID v16; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v17; // [rsp+70h] [rbp+30h] BYREF
  int v18; // [rsp+78h] [rbp+38h] BYREF

  inited = SystemSettings::ShellMode::ShellModeConfig::InitPossibleValues(this);
  if ( inited >= 0 )
  {
    *(_QWORD *)v16.Data4 = 0LL;
    inited = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, unsigned __int8 *))(*(_QWORD *)a2 + 152LL))(
               a2,
               v16.Data4);
    if ( inited >= 0 )
    {
      v5 = 3;
      for ( i = 0LL; (unsigned int)i < 3; i = (unsigned int)(i + 1) )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)v16.Data4, 0LL);
        if ( CompareStringOrdinal(*((LPCWCH *)this + 3 * i + 26), -1, StringRawBuffer, -1, 0) == 2 )
        {
          v5 = i;
          break;
        }
      }
      *(_QWORD *)&v16.Data1 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
      ImmersiveShellComponentInterface = SystemSettings::DataModel::GetImmersiveShellComponentInterface(
                                           (SystemSettings::DataModel *)&GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
                                           &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
                                           &v16,
                                           v8);
      v17 = 0;
      if ( ImmersiveShellComponentInterface >= 0 )
      {
        v18 = 0;
        ImmersiveShellComponentInterface = (*(__int64 (__fastcall **)(_QWORD, unsigned int *, int *))(**(_QWORD **)&v16.Data1 + 48LL))(
                                             *(_QWORD *)&v16.Data1,
                                             &v17,
                                             &v18);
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
            v11 = v17;
          v12 = (wil::TraceLoggingProvider *)wil::details::static_lazy<ShellModeSettingsTelemetry>::get(
                                               v10,
                                               _lambda_dbfc46ae628020ecedff2ee0618cb643_::_lambda_invoker_cdecl_);
          if ( wil::TraceLoggingProvider::IsEnabled_(v12, 0) )
          {
            wil::details::static_lazy<ShellModeSettingsTelemetry>::get(
              v13,
              _lambda_dbfc46ae628020ecedff2ee0618cb643_::_lambda_invoker_cdecl_);
            ShellModeSettingsTelemetry::ShellModePreferenceSettingChanged_(v14, v11, v5);
          }
        }
      }
      else
      {
        inited = -2147467259;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
    }
  }
  return (unsigned int)inited;
}
