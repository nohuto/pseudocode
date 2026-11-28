/*
 * XREFs of ??$process@V?$nvp@AEA_N@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z @ 0x180135B4C
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_ShowStoreSACDialogTest@TipTests@@U12@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x180143110 (-deserialize@-$merged_data@U_tip_ShowStoreSACDialogTest@TipTests@@U12@@details@tip2@@EEAAXAEAVin.c)
 *     ?load_nothrow@tson@@YAXAEAVinput_archive@1@AEAUtest_flag@tip2@@@Z @ 0x180143ED0 (-load_nothrow@tson@@YAXAEAVinput_archive@1@AEAUtest_flag@tip2@@@Z.c)
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@00@Z @ 0x1801F7300 (--$process@V-$nvp@AEA_N@tson@@V12@V12@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@00@Z.c)
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0000@Z @ 0x1801F73BC (--$process@V-$nvp@AEA_N@tson@@V12@V12@V12@V12@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@0000.c)
 *     ??$serialize@Vinput_archive@tson@@@_tip_ShareSheetViewCreationTest@@QEAAXAEAVinput_archive@tson@@@Z @ 0x1801F7718 (--$serialize@Vinput_archive@tson@@@_tip_ShareSheetViewCreationTest@@QEAAXAEAVinput_archive@tson@.c)
 *     ??$serialize@Vinput_archive@tson@@@_tip_TwinuiGuidedTourAnchorValidationTest@@QEAAXAEAVinput_archive@tson@@@Z @ 0x180318FDC (--$serialize@Vinput_archive@tson@@@_tip_TwinuiGuidedTourAnchorValidationTest@@QEAAXAEAVinput_arc.c)
 *     ??$serialize@Vinput_archive@tson@@@_tip_TwinuiGuidedTourInitialAnchorLookupTest@@QEAAXAEAVinput_archive@tson@@@Z @ 0x180319178 (--$serialize@Vinput_archive@tson@@@_tip_TwinuiGuidedTourInitialAnchorLookupTest@@QEAAXAEAVinput_.c)
 *     ??$serialize@Vinput_archive@tson@@@_tip_TwinuiNotificationDecayShowACTest@@QEAAXAEAVinput_archive@tson@@@Z @ 0x18031EF28 (--$serialize@Vinput_archive@tson@@@_tip_TwinuiNotificationDecayShowACTest@@QEAAXAEAVinput_archiv.c)
 *     ??$process@V?$nvp@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@tson@@V?$nvp@AEAW4MarkerState@HashRotationV2@AppDefaults@@@2@V?$nvp@AEA_N@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@1@$$QEAV?$nvp@AEAW4MarkerState@HashRotationV2@AppDefaults@@@1@$$QEAV?$nvp@AEA_N@1@@Z @ 0x18036AEB0 (--$process@V-$nvp@AEAV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXP_ea_18036AEB0.c)
 * Callees:
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z @ 0x18014307C (-consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z.c)
 *     ?search@input_archive@tson@@AEAA_NXZ @ 0x1801450E8 (-search@input_archive@tson@@AEAA_NXZ.c)
 */

char __fastcall tson::input_archive::process<tson::nvp<bool &>>(__int64 *a1, __int64 a2)
{
  char v2; // r8
  _BYTE *v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // r8
  char *v7; // rax
  char v8; // cl

  v2 = *(_BYTE *)(a2 + 8);
  a1[2] = *(_QWORD *)a2;
  *((_BYTE *)a1 + 24) = v2;
  v4 = *(_BYTE **)(a2 + 16);
  if ( !tson::input_archive::search((tson::input_archive *)a1) )
  {
    LOBYTE(v7) = 0;
    goto LABEL_6;
  }
  LOBYTE(v5) = 10;
  tson::input_archive::consume_expected_marker(a1, v5, 2147944029LL);
  v6 = *a1;
  v7 = *(char **)(*a1 + 8);
  if ( (unsigned __int64)v7 < *(_QWORD *)(*a1 + 16) )
  {
    v8 = *v7;
    *(_QWORD *)(v6 + 8) = v7 + 1;
    LOBYTE(v7) = v8 != 0;
LABEL_6:
    *v4 = (_BYTE)v7;
    return (char)v7;
  }
  *(_BYTE *)(v6 + 24) = 1;
  return (char)v7;
}
