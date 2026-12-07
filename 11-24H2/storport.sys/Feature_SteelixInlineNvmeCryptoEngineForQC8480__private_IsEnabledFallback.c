/*
 * XREFs of Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_IsEnabledFallback
 * Callers:
 *     Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_IsEnabledDeviceUsageNoInline
 *     Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_IsEnabledNoReportingNoInline
 * Callees:
 *     wil_details_IsEnabledFallback
 */

__int64 __fastcall Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_IsEnabledFallback(__int64 a1, int a2)
{
  return wil_details_IsEnabledFallback(
           a1,
           a2,
           (volatile signed __int32 **)&Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_descriptor);
}
