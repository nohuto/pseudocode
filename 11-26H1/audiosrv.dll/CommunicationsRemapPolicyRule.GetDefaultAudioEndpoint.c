/*
 * XREFs of ?GetDefaultAudioEndpoint@CommunicationsRemapPolicyRule@@UEAAJKW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@W4__MIDL___MIDL_itf_mmdeviceapip_0000_0000_0001@@PEA_NPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDefaultAudioEndpoint@RemapPolicyRule@@UEAAJKW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@W4__MIDL___MIDL_itf_mmdeviceapip_0000_0000_0001@@PEA_NPEAPEAG@Z
 */

__int64 __fastcall CommunicationsRemapPolicyRule::GetDefaultAudioEndpoint(
        _DWORD *a1,
        unsigned int a2,
        unsigned int a3,
        int a4,
        bool *a5,
        __int64 a6)
{
  if ( *((_BYTE *)a1 + 344) )
  {
    return 2147943568LL;
  }
  else
  {
    return RemapPolicyRule::GetDefaultAudioEndpoint(a1, a2, a3, a4, a5, a6);
  }
}
