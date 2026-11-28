/*
 * XREFs of ?GetFlags@CNewItemSubCommand@@UEAAJPEAK@Z @ 0x1801A72E0
 * Callers:
 *     ?GetFlags@CNewItemSubCommand@@W7EAAJPEAK@Z @ 0x1804DC640 (-GetFlags@CNewItemSubCommand@@W7EAAJPEAK@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62059635@@@details@wil@@QEAA_NXZ @ 0x1801F14CC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62059635@@@details@wil@@QEAA_NXZ.c)
 */

__int64 __fastcall CNewItemSubCommand::GetFlags(CNewItemSubCommand *this, unsigned int *a2)
{
  char IsEnabled; // al
  int v5; // r8d

  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_62059635>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62059635>::GetImpl'::`2'::impl);
  v5 = 0;
  if ( IsEnabled )
    v5 = *((_BYTE *)this + 624) != 0 ? 8 : 0;
  *a2 = v5;
  return 0LL;
}
