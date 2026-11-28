/*
 * XREFs of ??_G?$CGenericAsyncHelper@VCBoolSetting_UseSingleton_Transparency@Personalization@SystemSettings@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18012F410
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$CGenericAsyncHelper@VCBoolSetting_UseSingleton_Transparency@Personalization@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x18012EB60 (--1-$CGenericAsyncHelper@VCBoolSetting_UseSingleton_Transparency@Personalization@SystemSettings@.c)
 */

SystemSettings::Personalization::CBoolSetting_UseSingleton_Transparency *__fastcall SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::Personalization::CBoolSetting_UseSingleton_Transparency>::`scalar deleting destructor'(
        SystemSettings::Personalization::CBoolSetting_UseSingleton_Transparency *Block,
        char a2)
{
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::Personalization::CBoolSetting_UseSingleton_Transparency>::~CGenericAsyncHelper<SystemSettings::Personalization::CBoolSetting_UseSingleton_Transparency>(Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
