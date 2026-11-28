/*
 * XREFs of ??1HString@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18019D970
 * Callers:
 *     _UtilGetFeatureConfigurations_::_1_::dtor$3 @ 0x180372E93 (_UtilGetFeatureConfigurations_--_1_--dtor$3.c)
 *     _GetAadDeviceToken_::_1_::dtor$21 @ 0x180380F59 (_GetAadDeviceToken_--_1_--dtor$21.c)
 *     _GetAadDeviceToken_::_1_::dtor$22 @ 0x180380F6B (_GetAadDeviceToken_--_1_--dtor$22.c)
 *     _DoesUserRegionRequireConsents_::_1_::dtor$2 @ 0x180382F6E (_DoesUserRegionRequireConsents_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::HString::~HString(HSTRING *this)
{
  WindowsDeleteString(*this);
  *this = 0LL;
}
