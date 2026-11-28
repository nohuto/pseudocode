/*
 * XREFs of ?SetValue@ShellModeConfig@ShellMode@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180109C00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800A0AA4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x1801092C8 (-GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?InitPossibleValues@ShellModeConfig@ShellMode@SystemSettings@@AEAAJXZ @ 0x180109950 (-InitPossibleValues@ShellModeConfig@ShellMode@SystemSettings@@AEAAJXZ.c)
 *     ?ShellModePreferenceSettingChanged_@ShellModeSettingsTelemetry@@QEBAXII@Z @ 0x18010A0AC (-ShellModePreferenceSettingChanged_@ShellModeSettingsTelemetry@@QEBAXII@Z.c)
 *     ?get@?$static_lazy@VShellModeSettingsTelemetry@@@details@wil@@QEAAPEAVShellModeSettingsTelemetry@@P6AXXZ@Z @ 0x18010A218 (-get@-$static_lazy@VShellModeSettingsTelemetry@@@details@wil@@QEAAPEAVShellModeSettingsTelemetry.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::ShellMode::ShellModeConfig::SetValue(
        SystemSettings::ShellMode::ShellModeConfig *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  int inited; // ebx
  unsigned int v5; // edi
  __int64 v6; // rbx
  const WCHAR *StringRawBuffer; // rax
  void **v8; // r9
  int ImmersiveShellComponentInterface; // r14d
  __int64 v10; // rcx
  unsigned int v11; // esi
  _DWORD *v12; // rcx
  ShellModeSettingsTelemetry *v13; // rcx
  struct _GUID v15; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v16; // [rsp+70h] [rbp+30h] BYREF
  int v17; // [rsp+78h] [rbp+38h] BYREF

  inited = SystemSettings::ShellMode::ShellModeConfig::InitPossibleValues(this);
  if ( inited >= 0 )
  {
    *(_QWORD *)v15.Data4 = 0LL;
    inited = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, unsigned __int8 *))(*(_QWORD *)a2 + 152LL))(
               a2,
               v15.Data4);
    if ( inited >= 0 )
    {
      v5 = 3;
      v6 = 0LL;
      while ( 1 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)v15.Data4, 0LL);
        if ( CompareStringOrdinal(*((LPCWCH *)this + 3 * v6 + 26), -1, StringRawBuffer, -1, 0) == 2 )
          break;
        v6 = (unsigned int)(v6 + 1);
        if ( (unsigned int)v6 >= 3 )
          goto LABEL_8;
      }
      v5 = v6;
LABEL_8:
      *(_QWORD *)&v15.Data1 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
      ImmersiveShellComponentInterface = SystemSettings::DataModel::GetImmersiveShellComponentInterface(
                                           (SystemSettings::DataModel *)&GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
                                           &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
                                           &v15,
                                           v8);
      v16 = 0;
      if ( ImmersiveShellComponentInterface >= 0 )
      {
        v17 = 0;
        ImmersiveShellComponentInterface = (*(__int64 (__fastcall **)(_QWORD, unsigned int *, int *))(**(_QWORD **)&v15.Data1 + 48LL))(
                                             *(_QWORD *)&v15.Data1,
                                             &v16,
                                             &v17);
      }
      if ( v5 < 3 )
      {
        inited = SHRegSetDWORD(
                   HKEY_CURRENT_USER,
                   (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
                   (const WCHAR *)L"ConvertibleSlateModePromptPreference",
                   v5);
        if ( inited >= 0 )
        {
          v11 = -1;
          if ( ImmersiveShellComponentInterface >= 0 )
            v11 = v16;
          v12 = *(_DWORD **)(wil::details::static_lazy<ShellModeSettingsTelemetry>::get(
                               v10,
                               _lambda_dbfc46ae628020ecedff2ee0618cb643_::_lambda_invoker_cdecl_)
                           + 8);
          if ( v12 && *v12 )
          {
            wil::details::static_lazy<ShellModeSettingsTelemetry>::get(
              v12,
              _lambda_dbfc46ae628020ecedff2ee0618cb643_::_lambda_invoker_cdecl_);
            ShellModeSettingsTelemetry::ShellModePreferenceSettingChanged_(v13, v11, v5);
          }
        }
      }
      else
      {
        inited = -2147467259;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    }
  }
  return (unsigned int)inited;
}
