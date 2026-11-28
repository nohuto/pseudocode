/*
 * XREFs of ??1HStringReference@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1801F9920
 * Callers:
 *     _UtilGetFeatureConfigurations_::_1_::dtor$2 @ 0x180372E81 (_UtilGetFeatureConfigurations_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::MetadataEngine::InitializeFeatureStagingReporting_::_1_::dtor$1 @ 0x1803808A1 (_Microsoft--Diagnostics--MetadataEngine--InitializeFeatureStagingReporting_--_1_--dtor$1.c)
 *     _GetAadDeviceToken_::_1_::dtor$17 @ 0x180380EFF (_GetAadDeviceToken_--_1_--dtor$17.c)
 *     _GetAadDeviceToken_::_1_::dtor$16 @ 0x180380F11 (_GetAadDeviceToken_--_1_--dtor$16.c)
 *     _DoesUserRegionRequireConsents_::_1_::dtor$1 @ 0x180382F5C (_DoesUserRegionRequireConsents_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::HStringReference::~HStringReference(
        Microsoft::WRL::Wrappers::HStringReference *this)
{
  *((_QWORD *)this + 3) = 0LL;
}
