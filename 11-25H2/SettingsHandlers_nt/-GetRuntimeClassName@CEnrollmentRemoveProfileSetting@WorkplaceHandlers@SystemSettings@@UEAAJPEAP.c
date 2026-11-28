/*
 * XREFs of ?GetRuntimeClassName@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18020D0F0
 * Callers:
 *     ?GetRuntimeClassName@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18020D120 (-GetRuntimeClassName@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@WBA@EAAJP.c)
 *     ?GetRuntimeClassName@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18020D130 (-GetRuntimeClassName@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@WBI@EAAJP.c)
 *     ?GetRuntimeClassName@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18020D140 (-GetRuntimeClassName@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@WCA@EAAJP.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::GetRuntimeClassName(
        SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CEnrollmentRemoveProfileSetting", 0x38u, a2);
}
