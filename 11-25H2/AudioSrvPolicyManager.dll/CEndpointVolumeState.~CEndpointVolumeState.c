/*
 * XREFs of ??1CEndpointVolumeState@@QEAA@XZ
 * Callers:
 *     ??1?$unique_ptr@VCEndpointVolumeState@@U?$default_delete@VCEndpointVolumeState@@@std@@@std@@QEAA@XZ
 * Callees:
 *     ??1?$com_ptr_t@UIAudioSessionPolicyControl@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_2162396474@@@details@wil@@QEAA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall CEndpointVolumeState::~CEndpointVolumeState(CEndpointVolumeState *this)
{
  char IsEnabled; // al
  __int64 v3; // rcx
  bool v4; // zf
  void (__fastcall *v5)(__int64, char *); // rax
  __int64 v6; // rbx
  __int64 v7; // rcx

  if ( *((_BYTE *)this + 32) )
  {
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_2162396474>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_2162396474>::GetImpl'::`2'::impl);
    v3 = *((_QWORD *)this + 3);
    v4 = IsEnabled == 0;
    v5 = *(void (__fastcall **)(__int64, char *))(*(_QWORD *)v3 + 240LL);
    if ( v4 )
    {
      v5(v3, (char *)this + 40);
    }
    else
    {
      v5(v3, *((char **)this + 7));
      v6 = *((_QWORD *)this + 7);
      EnterCriticalSection((LPCRITICAL_SECTION)(v6 + 16));
      *(_QWORD *)(v6 + 56) = 0LL;
      if ( v6 != -16 )
      {
        LeaveCriticalSection((LPCRITICAL_SECTION)(v6 + 16));
      }
    }
  }
  v7 = *((_QWORD *)this + 7);
  if ( v7 )
  {
    *((_QWORD *)this + 7) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  wil::com_ptr_t<IAudioSessionPolicyControl,wil::err_returncode_policy>::~com_ptr_t<IAudioSessionPolicyControl,wil::err_returncode_policy>((__int64 *)this + 3);
}
