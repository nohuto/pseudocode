/*
 * XREFs of ??R_lambda_f2d2bd2f21d3b5d0093a056179f012c2_@@QEBA@AEBUIIrisCreativeFactory@Iris@Services@WindowsUdk@winrt@@@Z @ 0x1801C9E78
 * Callers:
 *     ??$call@AEAV_lambda_e7825ad3ff420bc6a1e9d59d2abf4009_@@@?$factory_cache_entry@UToastNotification@Notifications@UI@Windows@winrt@@UIToastNotificationFactory@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_e7825ad3ff420bc6a1e9d59d2abf4009_@@@Z @ 0x1804BAF0C (--$call@AEAV_lambda_e7825ad3ff420bc6a1e9d59d2abf4009_@@@-$factory_cache_entry@UToastNotification.c)
 *     ?SendNonSecureBootToast@SecureBootToastHelper@@CAXXZ @ 0x1804C09F0 (-SendNonSecureBootToast@SecureBootToastHelper@@CAXXZ.c)
 *     ??$call@AEAV_lambda_1abbe8280a29f580a90c8f77076b81f0_@@@?$factory_cache_entry@UCompositionEffectSourceParameter@Composition@UI@Windows@winrt@@UICompositionEffectSourceParameterFactory@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_1abbe8280a29f580a90c8f77076b81f0_@@@Z @ 0x1804EB7F0 (--$call@AEAV_lambda_1abbe8280a29f580a90c8f77076b81f0_@@@-$factory_cache_entry@UCompositionEffect.c)
 *     ??$call@AEAV_lambda_c6c36710178f30b29279683ef7ed3b89_@@@?$factory_cache_entry@UJsonArray@Json@Data@Windows@winrt@@UIJsonArrayStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_c6c36710178f30b29279683ef7ed3b89_@@@Z @ 0x1804EBA90 (--$call@AEAV_lambda_c6c36710178f30b29279683ef7ed3b89_@@@-$factory_cache_entry@UJsonArray@Json@Da.c)
 *     ??$call@AEAV_lambda_f2d2bd2f21d3b5d0093a056179f012c2_@@@?$factory_cache_entry@UIrisCreative@Iris@Services@WindowsUdk@winrt@@UIIrisCreativeFactory@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_f2d2bd2f21d3b5d0093a056179f012c2_@@@Z @ 0x1804EBBF8 (--$call@AEAV_lambda_f2d2bd2f21d3b5d0093a056179f012c2_@@@-$factory_cache_entry@UIrisCreative@Iris.c)
 *     ??0IrisCreative@Iris@Services@WindowsUdk@winrt@@QEAA@AEBUhstring@param@4@@Z @ 0x1804ECB00 (--0IrisCreative@Iris@Services@WindowsUdk@winrt@@QEAA@AEBUhstring@param@4@@Z.c)
 *     ?Parse@JsonArray@Json@Data@Windows@winrt@@SA@AEBUhstring@param@5@@Z @ 0x1804EFF50 (-Parse@JsonArray@Json@Data@Windows@winrt@@SA@AEBUhstring@param@5@@Z.c)
 *     ??$call@AEAV_lambda_af1ac98131a4ec63c40875776acbbecc_@@@?$factory_cache_entry@UStorageFile@Storage@Windows@winrt@@UIStorageFileStatics@234@@impl@winrt@@QEAA?A_PAEAV_lambda_af1ac98131a4ec63c40875776acbbecc_@@@Z @ 0x1804FB290 (--$call@AEAV_lambda_af1ac98131a4ec63c40875776acbbecc_@@@-$factory_cache_entry@UStorageFile@Stora.c)
 *     ?GetFileFromPathAsync@StorageFile@Storage@Windows@winrt@@SA@AEBUhstring@param@4@@Z @ 0x1804FD120 (-GetFileFromPathAsync@StorageFile@Storage@Windows@winrt@@SA@AEBUhstring@param@4@@Z.c)
 * Callees:
 *     ?Parse@?$consume_Windows_Data_Json_IJsonArrayStatics@UIJsonArrayStatics@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x1800E224C (-Parse@-$consume_Windows_Data_Json_IJsonArrayStatics@UIJsonArrayStatics@Json@Data@Windows@winrt@.c)
 */

_QWORD *__fastcall _lambda_f2d2bd2f21d3b5d0093a056179f012c2_::operator()(__int64 **a1, _QWORD *a2, __int64 **a3)
{
  winrt::impl::consume_Windows_Data_Json_IJsonArrayStatics<winrt::Windows::Data::Json::IJsonArrayStatics>::Parse(
    a3,
    a2,
    *a1);
  return a2;
}
