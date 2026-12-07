/*
 * XREFs of ??$load_nothrow@W4DashboardInvokeType@Dashboard@Shell@UI@WindowsUdk@winrt@@@tson@@YAXAEAVinput_archive@0@AEAV?$optional@W4DashboardInvokeType@Dashboard@Shell@UI@WindowsUdk@winrt@@@std@@@Z
 * Callers:
 *     ??$serialize@Vinput_archive@tson@@@_tip_ToggleDashboardThroughSVC@@QEAAXAEAVinput_archive@tson@@@Z
 * Callees:
 *     ??$?RV?$nvp@AEA_N@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEA_N@1@@Z
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z
 *     ?consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z
 *     ?search@input_archive@tson@@AEAA_NXZ
 *     ?value@?$optional@W4DashboardInvokeType@Dashboard@Shell@UI@WindowsUdk@winrt@@@std@@QEGAAAEAW4DashboardInvokeType@Dashboard@Shell@UI@WindowsUdk@winrt@@XZ
 */

char __fastcall tson::load_nothrow<enum winrt::WindowsUdk::UI::Shell::Dashboard::DashboardInvokeType>(
        tson::input_archive *this,
        __int64 a2)
{
  int v4; // ebx
  char result; // al
  _DWORD *v6; // rsi
  const char *v7; // [rsp+20h] [rbp-38h] BYREF
  char v8; // [rsp+28h] [rbp-30h]
  char *v9; // [rsp+30h] [rbp-28h]
  char v11; // [rsp+70h] [rbp+18h] BYREF
  int v12; // [rsp+78h] [rbp+20h] BYREF

  v4 = 0;
  v11 = 0;
  v7 = "has_value";
  v8 = 9;
  v9 = &v11;
  result = (unsigned __int8)tson::input_archive::operator()<tson::nvp<bool &>>((__int64 *)this, (__int64)&v7);
  try
  {
    *(_BYTE *)(a2 + 4) = 0;
    if ( v11 )
    {
      *(_DWORD *)a2 = 0;
      *(_BYTE *)(a2 + 4) = 1;
      v6 = (_DWORD *)std::optional<enum winrt::WindowsUdk::UI::Shell::Dashboard::DashboardInvokeType>::value(a2);
      *((_QWORD *)this + 2) = "value";
      *((_BYTE *)this + 24) = 5;
      v12 = 0;
      result = tson::input_archive::search(this);
      if ( result )
      {
        tson::input_archive::consume_expected_marker(this, 18, -2147023267);
        result = tson::read_buffer::consume_n(*(tson::read_buffer **)this, &v12, 4uLL);
        v4 = v12;
      }
      *v6 = v4;
    }
  }
  catch ( ... )
  {
    result = (char)this;
    if ( *((int *)this + 2) >= 0 )
    {
      *((_DWORD *)this + 2) = -2147024882;
    }
  }
  return result;
}
