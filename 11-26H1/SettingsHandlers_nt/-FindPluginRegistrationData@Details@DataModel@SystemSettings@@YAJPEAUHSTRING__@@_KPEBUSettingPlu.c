/*
 * XREFs of ?FindPluginRegistrationData@Details@DataModel@SystemSettings@@YAJPEAUHSTRING__@@_KPEBUSettingPluginRegistrationData@23@PEAPEBUSettingDBItem@23@@Z @ 0x180015ECC
 * Callers:
 *     ??$GetSettingImpl@$0CGJ@@Details@DataModel@SystemSettings@@YAJPEAUHSTRING__@@AEAY0CGJ@$$CBUSettingPluginRegistrationData@12@PEAPEAUISettingItem@12@@Z @ 0x180012860 (--$GetSettingImpl@$0CGJ@@Details@DataModel@SystemSettings@@YAJPEAUHSTRING__@@AEAY0CGJ@$$CBUSetti.c)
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
  wchar_t **v6; // r8
  wchar_t *v7; // r9
  _WORD *v8; // rcx
  wchar_t *v9; // r9
  UINT32 v11; // [rsp+40h] [rbp+18h] BYREF
  int v12; // [rsp+44h] [rbp+1Ch]

  v12 = HIDWORD(a3);
  *(_QWORD *)a4 = 0LL;
  v11 = 0;
  StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)this, &v11);
  v6 = &off_180399B90;
  while ( 1 )
  {
    v7 = v6[1];
    if ( (wchar_t *)v11 == v7 )
      break;
LABEL_7:
    v6 += 3;
    if ( v6 == (wchar_t **)&unk_18039D568 )
      goto LABEL_8;
  }
  v8 = &StringRawBuffer[v11];
  v9 = &(*v6)[(_QWORD)v7 - 1];
  while ( v8 != StringRawBuffer )
  {
    if ( *--v8 != *v9 )
      goto LABEL_7;
    --v9;
  }
LABEL_8:
  if ( v6 == (wchar_t **)&unk_18039D568 )
    return 2147942487LL;
  *(_QWORD *)a4 = v6[2];
  return 0LL;
}
