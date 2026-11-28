/*
 * XREFs of ?FindPluginRegistrationData@Details@DataModel@SystemSettings@@YAJPEAUHSTRING__@@_KPEBUSettingPluginRegistrationData@23@PEAPEBUSettingDBItem@23@@Z @ 0x180034D30
 * Callers:
 *     ??$GetSettingImpl@$0CJA@@Details@DataModel@SystemSettings@@YAJPEAUHSTRING__@@AEAY0CJA@$$CBUSettingPluginRegistrationData@12@PEAPEAUISettingItem@12@@Z @ 0x1800621F4 (--$GetSettingImpl@$0CJA@@Details@DataModel@SystemSettings@@YAJPEAUHSTRING__@@AEAY0CJA@$$CBUSetti.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::Details::FindPluginRegistrationData(
        SystemSettings::DataModel::Details *this,
        HSTRING a2,
        __int64 a3,
        const struct SystemSettings::DataModel::SettingPluginRegistrationData *a4)
{
  PCWSTR StringRawBuffer; // rax
  wchar_t **v6; // rdx
  wchar_t *v7; // r11
  _WORD *v8; // rcx
  wchar_t *v9; // r11
  UINT32 length; // [rsp+40h] [rbp+18h] BYREF
  int v12; // [rsp+44h] [rbp+1Ch]

  v12 = HIDWORD(a3);
  *(_QWORD *)a4 = 0LL;
  length = 0;
  StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)this, &length);
  v6 = &off_180416170;
  while ( 1 )
  {
    v7 = v6[1];
    if ( (wchar_t *)length == v7 )
      break;
LABEL_7:
    v6 += 3;
    if ( v6 == (wchar_t **)&ATL::_AtlBaseModule )
      goto LABEL_8;
  }
  v8 = &StringRawBuffer[length];
  v9 = &(*v6)[(_QWORD)v7 - length - 1 + length];
  while ( v8 != StringRawBuffer )
  {
    if ( *--v8 != *v9 )
      goto LABEL_7;
    --v9;
  }
LABEL_8:
  if ( v6 == (wchar_t **)&ATL::_AtlBaseModule )
    return 2147942487LL;
  *(_QWORD *)a4 = v6[2];
  return 0LL;
}
