/*
 * XREFs of ?reset@?$com_ptr_t@VCExclusiveModeListener@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 * Callers:
 *     ?InitializeGlobals@CSpatialProperties@@AEAAJPEBU_tlgProvider_t@@@Z
 *     ?ShutdownGlobals@CSpatialProperties@@AEAAXXZ
 *     wil::details::lambda_call__lambda_2c1c5ed8eae8d86e74e504b7d79e03ad___::_lambda_call__lambda_2c1c5ed8eae8d86e74e504b7d79e03ad___
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIMixedRealitySpatialAudioFormatPolicyChange@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 */

__int64 wil::com_ptr_t<CExclusiveModeListener,wil::err_returncode_policy>::reset()
{
  __int64 v0; // rcx
  __int64 result; // rax

  v0 = CSpatialProperties::s_exclusiveModeListener;
  CSpatialProperties::s_exclusiveModeListener = 0LL;
  if ( v0 )
  {
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IMixedRealitySpatialAudioFormatPolicyChange,Microsoft::WRL::FtmBase>::Release(v0);
  }
  return result;
}
