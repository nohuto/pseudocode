/*
 * XREFs of _lambda_b220e006eac5c2ef40d0e33ed725feab_::_lambda_b220e006eac5c2ef40d0e33ed725feab_
 * Callers:
 *     ?GetIsAdaptiveColorOn@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@AEAAJXZ
 *     ?LoadCloudStoreData@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@AEAAXXZ
 * Callees:
 *     <none>
 */

_QWORD *__fastcall lambda_b220e006eac5c2ef40d0e33ed725feab_::_lambda_b220e006eac5c2ef40d0e33ed725feab_(
        HSTRING_HEADER *a1,
        __int64 *a2,
        __int64 a3)
{
  void *v3; // rax
  _QWORD *result; // rax

  v3 = (void *)*a2;
  *a2 = 0LL;
  a1->Reserved.Reserved1 = v3;
  result = &a1->Reserved.Reserved1;
  *(_QWORD *)&a1->Reserved.Reserved2[8] = a3;
  return result;
}
