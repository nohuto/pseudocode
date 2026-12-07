/*
 * XREFs of _dynamic_atexit_destructor_for__CSpatialProperties::s_exclusiveModeListener__
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIMixedRealitySpatialAudioFormatPolicyChange@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 */

__int64 dynamic_atexit_destructor_for__CSpatialProperties::s_exclusiveModeListener__()
{
  __int64 result; // rax

  if ( CSpatialProperties::s_exclusiveModeListener )
  {
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IMixedRealitySpatialAudioFormatPolicyChange,Microsoft::WRL::FtmBase>::Release(CSpatialProperties::s_exclusiveModeListener);
  }
  return result;
}
