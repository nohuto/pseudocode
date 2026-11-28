/*
 * XREFs of ??0?$IIterator@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@QEAA@XZ @ 0x1800751DC
 * Callers:
 *     ??0?$RuntimeClass@U?$IIterator@PEAUIInspectable@@@Collections@Foundation@Windows@@VFtmBase@WRL@Microsoft@@@WRL@Microsoft@@QEAA@XZ @ 0x1800752A8 (--0-$RuntimeClass@U-$IIterator@PEAUIInspectable@@@Collections@Foundation@Windows@@VFtmBase@WRL@M.c)
 *     ??0?$SimpleVectorIterator@PEAUISettingItem@DataModel@SystemSettings@@V?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@QEAA@PEAV?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@1234@Upermission@01234@@Z @ 0x180075444 (--0-$SimpleVectorIterator@PEAUISettingItem@DataModel@SystemSettings@@V-$Vector@PEAUISettingItem@.c)
 * Callees:
 *     ??0?$IIterator_impl@PEAUISettingItem@DataModel@SystemSettings@@$00@Collections@Foundation@Windows@@QEAA@XZ @ 0x180075200 (--0-$IIterator_impl@PEAUISettingItem@DataModel@SystemSettings@@$00@Collections@Foundation@Window.c)
 */

_QWORD *Windows::Foundation::Collections::IIterator<SystemSettings::DataModel::ISettingItem *>::IIterator<SystemSettings::DataModel::ISettingItem *>()
{
  _QWORD *v0; // rcx
  _QWORD *result; // rax

  Windows::Foundation::Collections::IIterator_impl<SystemSettings::DataModel::ISettingItem *,1>::IIterator_impl<SystemSettings::DataModel::ISettingItem *,1>();
  result = v0;
  *v0 = &Windows::Foundation::Collections::IIterator<IInspectable *>::`vftable';
  return result;
}
