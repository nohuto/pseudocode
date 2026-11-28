/*
 * XREFs of ?GetFlags@CNewItemSubCommand@@UEAAJPEAK@Z @ 0x1801A0DC0
 * Callers:
 *     ?GetFlags@CNewItemSubCommand@@W7EAAJPEAK@Z @ 0x1804E8830 (-GetFlags@CNewItemSubCommand@@W7EAAJPEAK@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62059635@@@details@wil@@QEAA_NXZ @ 0x1801F055C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62059635@@@details@wil@@QEAA_NXZ.c)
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
