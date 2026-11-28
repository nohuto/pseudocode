/*
 * XREFs of ?startNode@input_archive@tson@@QEAAXXZ @ 0x1801454A4
 * Callers:
 *     ??$load_nothrow@Utest_flag@tip2@@@tson@@YAXAEAVinput_archive@0@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@Z @ 0x180134A3C (--$load_nothrow@Utest_flag@tip2@@@tson@@YAXAEAVinput_archive@0@AEAV-$vector_nothrow@Utest_flag@t.c)
 *     ??$load_nothrow@VStoredFailureInfo@wil@@@tson@@YAXAEAVinput_archive@0@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@Z @ 0x180134BD4 (--$load_nothrow@VStoredFailureInfo@wil@@@tson@@YAXAEAVinput_archive@0@AEAV-$vector_nothrow@VStor.c)
 *     ??$process@V?$nvp@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@@tson@@V?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@2@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@@1@$$QEAV?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@1@$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@@Z @ 0x180134F7C (--$process@V-$nvp@AEAV-$vector_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAD.c)
 *     ?deserialize@?$merged_data@U_tip_ShowStoreSACDialogTest@TipTests@@U12@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x180143000 (-deserialize@-$merged_data@U_tip_ShowStoreSACDialogTest@TipTests@@U12@@details@tip2@@EEAAXAEAVin.c)
 *     ??$?RAEAU_tip_ShareSheetResizeTest@@@input_archive@tson@@QEAAAEAV01@AEAU_tip_ShareSheetResizeTest@@@Z @ 0x1801F7554 (--$-RAEAU_tip_ShareSheetResizeTest@@@input_archive@tson@@QEAAAEAV01@AEAU_tip_ShareSheetResizeTes.c)
 *     ?deserialize@?$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x180201060 (-deserialize@-$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@t.c)
 *     ?deserialize@?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x1802010F0 (-deserialize@-$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@EEAAXAEAVinput_ar.c)
 *     ?deserialize@?$merged_data@U_tip_TwinuiGuidedTourAnchorValidationTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x18031CD30 (-deserialize@-$merged_data@U_tip_TwinuiGuidedTourAnchorValidationTest@@U1@@details@tip2@@EEAAXAE.c)
 *     ?deserialize@?$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x18031CD90 (-deserialize@-$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@details@tip2@@EEAA.c)
 *     ?deserialize@?$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x18032B890 (-deserialize@-$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@details@tip2@@EEAAXAEAVi.c)
 *     ??$process@AEAU_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@@input_archive@tson@@AEAAXAEAU_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@@Z @ 0x18036BA9C (--$process@AEAU_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@@input_archive@tson@@AEAA.c)
 * Callees:
 *     ?advance@read_buffer@tson@@QEAAPEAEXZ @ 0x180142B74 (-advance@read_buffer@tson@@QEAAPEAEXZ.c)
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z @ 0x180142F6C (-consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z.c)
 *     ?search@input_archive@tson@@AEAA_NXZ @ 0x180144FD8 (-search@input_archive@tson@@AEAA_NXZ.c)
 */

void __fastcall tson::input_archive::startNode(tson::input_archive *this)
{
  char *v2; // rax
  char v3; // dl
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // r8

  tson::input_archive::search(this);
  if ( !*((_BYTE *)this + 25) )
  {
    v2 = *(char **)(*(_QWORD *)this + 8LL);
    if ( (unsigned __int64)v2 >= *(_QWORD *)(*(_QWORD *)this + 16LL) )
      v3 = 0;
    else
      v3 = *v2;
    if ( v3 == 3 )
    {
      tson::read_buffer::advance(*(tson::read_buffer **)this);
      v4 = *((_QWORD *)this + 17);
      if ( v4 < 0x19 )
      {
        *((_DWORD *)this + v4 + 9) = 1;
LABEL_10:
        ++*((_QWORD *)this + 17);
        return;
      }
    }
    else
    {
      tson::input_archive::consume_expected_marker((tson::read_buffer **)this);
      v5 = *((_QWORD *)this + 17);
      if ( v5 < 0x19 )
      {
        *((_DWORD *)this + v5 + 9) = 0;
        goto LABEL_10;
      }
    }
    *((_BYTE *)this + 32) = 1;
  }
}
