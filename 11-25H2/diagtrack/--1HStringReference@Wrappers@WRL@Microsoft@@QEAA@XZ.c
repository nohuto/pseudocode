/*
 * XREFs of ??1HStringReference@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180199C70
 * Callers:
 *     _UtilGetFeatureConfigurations_::_1_::dtor$2 @ 0x18035D200 (_UtilGetFeatureConfigurations_--_1_--dtor$2.c)
 *     _DoesUserRegionRequireConsents_::_1_::dtor$1 @ 0x18036A8D0 (_DoesUserRegionRequireConsents_--_1_--dtor$1.c)
 *     _GetAadDeviceToken_::_1_::dtor$17 @ 0x18036B0AA (_GetAadDeviceToken_--_1_--dtor$17.c)
 *     _GetAadDeviceToken_::_1_::dtor$16 @ 0x18036B0BC (_GetAadDeviceToken_--_1_--dtor$16.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::HStringReference::~HStringReference(
        Microsoft::WRL::Wrappers::HStringReference *this)
{
  *((_QWORD *)this + 3) = 0LL;
}
