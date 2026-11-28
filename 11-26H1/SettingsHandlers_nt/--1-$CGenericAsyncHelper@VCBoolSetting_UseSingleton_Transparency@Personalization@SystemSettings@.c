/*
 * XREFs of ??1?$CGenericAsyncHelper@VCBoolSetting_UseSingleton_Transparency@Personalization@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x18012EB60
 * Callers:
 *     ??1ColorSetting_EnableTransparency@Personalization@SystemSettings@@UEAA@XZ @ 0x18012F040 (--1ColorSetting_EnableTransparency@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??_G?$CGenericAsyncHelper@VCBoolSetting_UseSingleton_Transparency@Personalization@SystemSettings@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18012F410 (--_G-$CGenericAsyncHelper@VCBoolSetting_UseSingleton_Transparency@Personalization@SystemSettings.c)
 *     _SystemSettings::Personalization::ColorSetting_EnableTransparency::ColorSetting_EnableTransparency_::_1_::dtor$0 @ 0x18027FF9B (_SystemSettings--Personalization--ColorSetting_EnableTransparency--ColorSetting_EnableTransparen.c)
 * Callees:
 *     ?Close@?$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x180020B38 (-Close@-$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@.c)
 */

void __fastcall SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::Personalization::CBoolSetting_UseSingleton_Transparency>::~CGenericAsyncHelper<SystemSettings::Personalization::CBoolSetting_UseSingleton_Transparency>(
        SystemSettings::Personalization::CBoolSetting_UseSingleton_Transparency *this)
{
  _QWORD *v2; // rcx

  v2 = (_QWORD *)((char *)this + 232);
  *v2 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::Close((__int64)v2);
  SystemSettings::Personalization::CBoolSetting_UseSingleton_Transparency::~CBoolSetting_UseSingleton_Transparency(this);
}
