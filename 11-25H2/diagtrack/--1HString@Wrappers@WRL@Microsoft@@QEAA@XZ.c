/*
 * XREFs of ??1HString@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180153398
 * Callers:
 *     _UtilGetFeatureConfigurations_::_1_::dtor$3 @ 0x18035D212 (_UtilGetFeatureConfigurations_--_1_--dtor$3.c)
 *     _GetAadDeviceToken_::_1_::dtor$21 @ 0x18036B104 (_GetAadDeviceToken_--_1_--dtor$21.c)
 *     _GetAadDeviceToken_::_1_::dtor$22 @ 0x18036B116 (_GetAadDeviceToken_--_1_--dtor$22.c)
 *     _DoesUserRegionRequireConsents_::_1_::dtor$2 @ 0x18036D9C4 (_DoesUserRegionRequireConsents_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::HString::~HString(HSTRING *this)
{
  WindowsDeleteString(*this);
  *this = 0LL;
}
