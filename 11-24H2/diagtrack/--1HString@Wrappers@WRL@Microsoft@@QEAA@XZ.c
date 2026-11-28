/*
 * XREFs of ??1HString@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180153FD8
 * Callers:
 *     _UtilGetFeatureConfigurations_::_1_::dtor$3 @ 0x18035E8F2 (_UtilGetFeatureConfigurations_--_1_--dtor$3.c)
 *     _GetAadDeviceToken_::_1_::dtor$21 @ 0x18036C822 (_GetAadDeviceToken_--_1_--dtor$21.c)
 *     _GetAadDeviceToken_::_1_::dtor$22 @ 0x18036C834 (_GetAadDeviceToken_--_1_--dtor$22.c)
 *     _DoesUserRegionRequireConsents_::_1_::dtor$2 @ 0x18036F106 (_DoesUserRegionRequireConsents_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::HString::~HString(HSTRING *this)
{
  WindowsDeleteString(*this);
  *this = 0LL;
}
