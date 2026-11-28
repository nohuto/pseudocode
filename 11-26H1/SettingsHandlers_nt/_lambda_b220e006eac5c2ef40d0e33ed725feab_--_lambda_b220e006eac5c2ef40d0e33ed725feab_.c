/*
 * XREFs of _lambda_b220e006eac5c2ef40d0e33ed725feab_::_lambda_b220e006eac5c2ef40d0e33ed725feab_ @ 0x180058020
 * Callers:
 *     ?GetIsAdaptiveColorOn@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@AEAAJXZ @ 0x18005D388 (-GetIsAdaptiveColorOn@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?LoadCloudStoreData@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@AEAAXXZ @ 0x18005DAC0 (-LoadCloudStoreData@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall lambda_b220e006eac5c2ef40d0e33ed725feab_::_lambda_b220e006eac5c2ef40d0e33ed725feab_(
        _QWORD *a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 v3; // rax
  _QWORD *result; // rax

  v3 = *a2;
  *a2 = 0LL;
  *a1 = v3;
  result = a1;
  a1[1] = a3;
  return result;
}
