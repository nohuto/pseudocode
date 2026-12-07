/*
 * XREFs of RtlpFcValidateFeatureConfigurationType
 * Callers:
 *     RtlpFcQueryFeatureConfigurationFromBufferSet
 *     RtlQueryAllFeatureConfigurations
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpFcValidateFeatureConfigurationType(unsigned int a1)
{
  return a1 >= 2 ? 0xC000000D : 0;
}
