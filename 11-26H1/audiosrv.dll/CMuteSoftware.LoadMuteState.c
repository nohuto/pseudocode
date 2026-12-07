/*
 * XREFs of ?LoadMuteState@CMuteSoftware@@AEAAJXZ
 * Callers:
 *     ?GetLevelData@CMuteSoftware@@MEAAJXZ
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnhancedAudioTracing_2@@@details@wil@@QEAA_NXZ
 *     ?LoadMuteState_old@CMuteSoftware@@AEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CMuteSoftware::LoadMuteState(CMuteSoftware *this)
{
  int v2; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-20h] BYREF
  __int64 v5; // [rsp+58h] [rbp+18h] BYREF
  __int64 v6; // [rsp+60h] [rbp+20h] BYREF

  v2 = 0;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnhancedAudioTracing_2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnhancedAudioTracing_2>::GetImpl'::`2'::impl) )
  {
    return CMuteSoftware::LoadMuteState_old(this);
  }
  v6 = 0LL;
  if ( ((int (__fastcall *)(struct IMMDeviceEnumerator *, _QWORD, __int64 *))g_DeviceEnumerator->lpVtbl->GetDevice)(
         g_DeviceEnumerator,
         *((_QWORD *)this + 4),
         &v6) >= 0 )
  {
    v5 = 0LL;
    if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v6 + 32LL))(v6, 0LL, &v5) >= 0 )
    {
      memset(&pvar, 0, sizeof(pvar));
      (*(void (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v5 + 40LL))(v5, &PKEY_APO_MasterMute, &pvar);
      if ( pvar.vt == 11 )
      {
        LOBYTE(v2) = pvar.iVal == -1;
        *((_DWORD *)this + 6) = v2;
        *((_BYTE *)this + 96) = 1;
      }
      PropVariantClear(&pvar);
    }
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v5);
  }
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v6);
  return 0LL;
}
