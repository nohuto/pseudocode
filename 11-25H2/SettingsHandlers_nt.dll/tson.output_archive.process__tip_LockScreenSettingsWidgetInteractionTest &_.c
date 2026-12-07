/*
 * XREFs of ??$process@AEAU_tip_LockScreenSettingsWidgetInteractionTest@@@output_archive@tson@@AEAAXAEAU_tip_LockScreenSettingsWidgetInteractionTest@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_LockScreenSettingsWidgetInteractionTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@tson@@V?$nvp@AEA_N@2@V?$nvp@AEAJ@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@$$QEAV?$nvp@AEA_N@1@$$QEAV?$nvp@AEAJ@1@@Z
 *     ?finishNode@output_archive@tson@@QEAAXXZ
 *     ?saveValue@output_archive@tson@@QEAAXK@Z
 *     ?startNode@output_archive@tson@@QEAAXXZ
 */

void __fastcall tson::output_archive::process<_tip_LockScreenSettingsWidgetInteractionTest &>(
        tson::output_archive *this,
        __int64 a2)
{
  int v4; // edx
  const char *v5; // [rsp+20h] [rbp-50h] BYREF
  char v6; // [rsp+28h] [rbp-48h]
  __int64 v7; // [rsp+30h] [rbp-40h]
  const char *v8; // [rsp+38h] [rbp-38h] BYREF
  char v9; // [rsp+40h] [rbp-30h]
  __int64 v10; // [rsp+48h] [rbp-28h]
  const char *v11; // [rsp+50h] [rbp-20h] BYREF
  char v12; // [rsp+58h] [rbp-18h]
  __int64 v13; // [rsp+60h] [rbp-10h]

  tson::output_archive::startNode(this);
  *((_BYTE *)this + 8) = 15;
  v5 = "hresult";
  v6 = 7;
  v7 = a2 + 60;
  v8 = "widgetInstanceEmpty";
  v10 = a2 + 56;
  v11 = "widgetDefinitionId";
  v13 = a2 + 24;
  *(_QWORD *)this = "interactionType";
  v4 = *(_DWORD *)(a2 + 16);
  v9 = 19;
  v12 = 18;
  tson::output_archive::saveValue((void ***)this, v4);
  tson::output_archive::process<tson::nvp<std::wstring &>,tson::nvp<bool &>,tson::nvp<long &>>(
    this,
    (__int64)&v11,
    (__int64)&v8,
    (__int64 *)&v5);
  tson::output_archive::finishNode(this);
}
