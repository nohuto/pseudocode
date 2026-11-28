/*
 * XREFs of ??0?$shared_data@$00$0A@$0A@@details@tip2@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z @ 0x1801359F4
 * Callers:
 *     ??0?$merged_data@U_tip_ShowStoreSACDialogTest@TipTests@@U12@@details@tip2@@QEAA@XZ @ 0x180135924 (--0-$merged_data@U_tip_ShowStoreSACDialogTest@TipTests@@U12@@details@tip2@@QEAA@XZ.c)
 *     ??0?$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@QEAA@PEAU_GUID@@@Z @ 0x1801F8B64 (--0-$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@QEAA@PEAU_GUID@@@Z.c)
 *     ??0?$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@QEAA@XZ @ 0x1801F8C50 (--0-$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@QEAA@XZ.c)
 *     ??0?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@QEAA@PEAU_GUID@@@Z @ 0x1801F8D1C (--0-$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@QEAA@PEAU_GUID@@@Z.c)
 *     ??0?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@QEAA@XZ @ 0x1801F8E08 (--0-$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@QEAA@XZ.c)
 *     ??0?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@QEAA@PEAU_GUID@@@Z @ 0x1801F8ED4 (--0-$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@QEAA@PEAU_GUID@@@Z.c)
 *     ??0?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@QEAA@XZ @ 0x1801F8FD0 (--0-$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@QEAA@XZ.c)
 *     ??0?$merged_data@U_tip_TwinuiGuidedTourAnchorValidationTest@@U1@@details@tip2@@QEAA@PEAU_GUID@@@Z @ 0x18031A928 (--0-$merged_data@U_tip_TwinuiGuidedTourAnchorValidationTest@@U1@@details@tip2@@QEAA@PEAU_GUID@@@.c)
 *     ??0?$merged_data@U_tip_TwinuiGuidedTourAnchorValidationTest@@U1@@details@tip2@@QEAA@XZ @ 0x18031AA10 (--0-$merged_data@U_tip_TwinuiGuidedTourAnchorValidationTest@@U1@@details@tip2@@QEAA@XZ.c)
 *     ??0?$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@details@tip2@@QEAA@PEAU_GUID@@@Z @ 0x18031AAD8 (--0-$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@details@tip2@@QEAA@PEAU_GUID.c)
 *     ??0?$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@details@tip2@@QEAA@XZ @ 0x18031ABC0 (--0-$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@details@tip2@@QEAA@XZ.c)
 *     ??0?$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@details@tip2@@QEAA@XZ @ 0x180320500 (--0-$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@details@tip2@@QEAA@XZ.c)
 * Callees:
 *     ??0test_state@tip2@@QEAA@XZ @ 0x180135D7C (--0test_state@tip2@@QEAA@XZ.c)
 */

__int64 __fastcall tip2::details::shared_data<1,0,0>::shared_data<1,0,0>(__int64 a1, __int64 a2)
{
  _OWORD *v3; // r8

  *(_QWORD *)a1 = a2;
  tip2::test_state::test_state((tip2::test_state *)(a1 + 8));
  *(_DWORD *)(a1 + 184) = 0;
  *(_DWORD *)(a1 + 232) = 0;
  *(_QWORD *)(a1 + 240) = 0LL;
  *(_OWORD *)(a1 + 16) = *v3;
  *(_OWORD *)(a1 + 32) = v3[1];
  *(_OWORD *)(a1 + 48) = v3[2];
  InitializeCriticalSection((LPCRITICAL_SECTION)(a1 + 192));
  return a1;
}
