/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_LockScreenSettingsListReloadTest@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x1801A9514
 * Callers:
 *     ?serialize@?$merged_data@U_tip_LockScreenSettingsListReloadTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x1801CDE00 (-serialize@-$merged_data@U_tip_LockScreenSettingsListReloadTest@@U1@@details@tip2@@EEAAXAEAVoutp.c)
 * Callees:
 *     ??$?RV?$nvp@AEAH@tson@@V01@V01@V01@V01@V?$nvp@AEA_N@1@V21@V21@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@V?$nvp@AEAJ@1@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAH@1@0000$$QEAV?$nvp@AEA_N@1@11$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@$$QEAV?$nvp@AEAJ@1@@Z @ 0x1801A07E8 (--$-RV-$nvp@AEAH@tson@@V01@V01@V01@V01@V-$nvp@AEA_N@1@V21@V21@V-$nvp@AEAV-$basic_st_ea_1801A07E8.c)
 *     ??$?RV?$nvp@AEAH@tson@@V01@V01@V01@V01@V?$nvp@AEA_N@1@V21@V21@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@V?$nvp@AEAJ@1@V21@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAH@1@0000$$QEAV?$nvp@AEA_N@1@11$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@$$QEAV?$nvp@AEAJ@1@1@Z @ 0x1801A0964 (--$-RV-$nvp@AEAH@tson@@V01@V01@V01@V01@V-$nvp@AEA_N@1@V21@V21@V-$nvp@AEAV-$basic_st_ea_1801A0964.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_64517893@@@details@wil@@QEAA_NXZ @ 0x1801CA2C0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_64517893@@@details@wil@@QEAA_NXZ.c)
 */

tson::output_archive *__fastcall _tip_LockScreenSettingsListReloadTest::serialize<tson::output_archive>(
        __int64 a1,
        tson::output_archive *a2)
{
  __int64 v4; // rsi
  __int64 v5; // r14
  __int64 v6; // r15
  __int64 v7; // r12
  __int64 v8; // r13
  __int64 v10; // [rsp+60h] [rbp-A0h] BYREF
  char v11; // [rsp+68h] [rbp-98h]
  __int64 v12; // [rsp+70h] [rbp-90h]
  __int64 v13; // [rsp+78h] [rbp-88h] BYREF
  char v14; // [rsp+80h] [rbp-80h]
  __int64 v15; // [rsp+88h] [rbp-78h]
  __int64 v16; // [rsp+90h] [rbp-70h] BYREF
  char v17; // [rsp+98h] [rbp-68h]
  __int64 v18; // [rsp+A0h] [rbp-60h]
  __int64 v19; // [rsp+A8h] [rbp-58h] BYREF
  char v20; // [rsp+B0h] [rbp-50h]
  __int64 v21; // [rsp+B8h] [rbp-48h]
  __int64 v22; // [rsp+C0h] [rbp-40h] BYREF
  char v23; // [rsp+C8h] [rbp-38h]
  __int64 v24; // [rsp+D0h] [rbp-30h]
  __int64 v25; // [rsp+D8h] [rbp-28h] BYREF
  char v26; // [rsp+E0h] [rbp-20h]
  __int64 v27; // [rsp+E8h] [rbp-18h]
  __int64 v28; // [rsp+F0h] [rbp-10h] BYREF
  char v29; // [rsp+F8h] [rbp-8h]
  __int64 v30; // [rsp+100h] [rbp+0h]
  __int64 v31; // [rsp+108h] [rbp+8h] BYREF
  char v32; // [rsp+110h] [rbp+10h]
  __int64 v33; // [rsp+118h] [rbp+18h]
  __int64 v34; // [rsp+120h] [rbp+20h] BYREF
  char v35; // [rsp+128h] [rbp+28h]
  __int64 v36; // [rsp+130h] [rbp+30h]
  __int64 v37; // [rsp+138h] [rbp+38h] BYREF
  char v38; // [rsp+140h] [rbp+40h]
  __int64 v39; // [rsp+148h] [rbp+48h]
  __int64 v40; // [rsp+150h] [rbp+50h] BYREF
  char v41; // [rsp+158h] [rbp+58h]
  __int64 v42; // [rsp+160h] [rbp+60h]

  v4 = a1 + 72;
  v5 = a1 + 40;
  v6 = a1 + 38;
  v7 = a1 + 37;
  v8 = a1 + 36;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_64517893>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_64517893>::GetImpl'::`2'::impl) )
  {
    v41 = 21;
    v40 = (__int64)"settingListNotCreated";
    v11 = 7;
    v42 = a1 + 39;
    v12 = v4;
    v10 = (__int64)"hresult";
    v14 = 25;
    v13 = (__int64)"failedWidgetDefinitionIds";
    v15 = v5;
    v16 = (__int64)"widgetCreationFailed";
    v19 = (__int64)"strongRefFailed";
    v22 = (__int64)"factoryCreationFailed";
    v25 = (__int64)"removedWidgetsCount";
    v27 = a1 + 32;
    v28 = (__int64)"createdWidgetsCount";
    v30 = a1 + 28;
    v31 = (__int64)"matchedWidgetsCount";
    v33 = a1 + 24;
    v34 = (__int64)"newWidgetListCount";
    v36 = a1 + 20;
    v37 = (__int64)"existingWidgetListCount";
    v39 = a1 + 16;
    v17 = 20;
    v18 = v6;
    v20 = 15;
    v21 = v7;
    v23 = 21;
    v24 = v8;
    v26 = 19;
    v29 = 19;
    v32 = 19;
    v35 = 18;
    v38 = 23;
    return tson::output_archive::operator()<tson::nvp<int &>,tson::nvp<int &>,tson::nvp<int &>,tson::nvp<int &>,tson::nvp<int &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<std::wstring &>,tson::nvp<long &>,tson::nvp<bool &>>(
             a2,
             (__int64)&v37,
             (__int64)&v34,
             (__int64)&v31,
             (__int64)&v28,
             (__int64)&v25,
             (__int64)&v22,
             (__int64)&v19,
             (__int64)&v16,
             (__int64)&v13,
             (__int64)&v10,
             (__int64)&v40);
  }
  else
  {
    v38 = 7;
    v37 = (__int64)"hresult";
    v39 = v4;
    v34 = (__int64)"failedWidgetDefinitionIds";
    v35 = 25;
    v31 = (__int64)"widgetCreationFailed";
    v36 = v5;
    v28 = (__int64)"strongRefFailed";
    v32 = 20;
    v25 = (__int64)"factoryCreationFailed";
    v22 = (__int64)"removedWidgetsCount";
    v24 = a1 + 32;
    v19 = (__int64)"createdWidgetsCount";
    v21 = a1 + 28;
    v16 = (__int64)"matchedWidgetsCount";
    v18 = a1 + 24;
    v13 = (__int64)"newWidgetListCount";
    v15 = a1 + 20;
    v10 = (__int64)"existingWidgetListCount";
    v12 = a1 + 16;
    v33 = v6;
    v29 = 15;
    v30 = v7;
    v26 = 21;
    v27 = v8;
    v23 = 19;
    v20 = 19;
    v17 = 19;
    v14 = 18;
    v11 = 23;
    return tson::output_archive::operator()<tson::nvp<int &>,tson::nvp<int &>,tson::nvp<int &>,tson::nvp<int &>,tson::nvp<int &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<std::wstring &>,tson::nvp<long &>>(
             a2,
             (__int64)&v10,
             (__int64)&v13,
             (__int64)&v16,
             (__int64)&v19,
             (__int64)&v22,
             &v25,
             (__int64)&v28,
             (__int64)&v31,
             (__int64)&v34,
             &v37);
  }
}
