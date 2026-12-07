/*
 * XREFs of ??0CEndpointVolumeState@@QEAA@PEAUIVolumeProvider@@PEBG@Z
 * Callers:
 *     ??$make_unique@VCEndpointVolumeState@@PEAUIVolumeProvider@@AEAPEBG$0A@@std@@YA?AV?$unique_ptr@VCEndpointVolumeState@@U?$default_delete@VCEndpointVolumeState@@@std@@@0@$$QEAPEAUIVolumeProvider@@AEAPEBG@Z
 * Callees:
 *     ??$Make@V_CEndpointVolumeNotificationDelegator@CEndpointVolumeState@@PEAV2@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V_CEndpointVolumeNotificationDelegator@CEndpointVolumeState@@@12@$$QEAPEAVCEndpointVolumeState@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_2162396474@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ConvertDbToEngineVolume@@YAMM@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
CEndpointVolumeState *__fastcall CEndpointVolumeState::CEndpointVolumeState(
        CEndpointVolumeState *this,
        struct IVolumeProvider *a2,
        const unsigned __int16 *a3)
{
  _QWORD *v6; // rdi
  __int64 (__fastcall *v7)(struct IVolumeProvider *, const unsigned __int16 *, _QWORD *); // r14
  __int64 v8; // rcx
  int v9; // eax
  int v10; // eax
  int v11; // eax
  CEndpointVolumeState::_CEndpointVolumeNotificationDelegator **v12; // rax
  CEndpointVolumeState::_CEndpointVolumeNotificationDelegator *v13; // rdx
  __int64 v14; // rcx
  CEndpointVolumeState::_CEndpointVolumeNotificationDelegator *v15; // rcx
  int v16; // edi
  wil::details::in1diag3 *v17; // rcx
  __int64 v18; // rdx
  struct CEndpointVolumeState *v20; // [rsp+20h] [rbp-38h] BYREF
  char v21; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v23; // [rsp+68h] [rbp+10h] BYREF
  CEndpointVolumeState::_CEndpointVolumeNotificationDelegator *v24; // [rsp+78h] [rbp+20h] BYREF

  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 1065353216;
  *((_BYTE *)this + 8) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  v6 = (_QWORD *)((char *)this + 24);
  *((_QWORD *)this + 3) = 0LL;
  *((_BYTE *)this + 32) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_QWORD *)this + 5) = &CEndpointVolumeState::_CEndpointVolumeNotificationDelegator_old::`vftable';
  *((_QWORD *)this + 6) = this;
  *((_QWORD *)this + 7) = 0LL;
  v7 = *(__int64 (__fastcall **)(struct IVolumeProvider *, const unsigned __int16 *, _QWORD *))(*(_QWORD *)a2 + 40LL);
  v8 = *((_QWORD *)this + 3);
  *v6 = 0LL;
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  v9 = v7(a2, a3, v6);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      51LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\endpointvolumestate\\endpointvolumestate.cpp",
      (const char *)(unsigned int)v9);
    return this;
  }
  v10 = (*(__int64 (__fastcall **)(_QWORD, CEndpointVolumeState *))(*(_QWORD *)*v6 + 72LL))(*v6, this);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      56LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\endpointvolumestate\\endpointvolumestate.cpp",
      (const char *)(unsigned int)v10);
    *(_DWORD *)this = 0;
  }
  *((float *)this + 1) = ConvertDbToEngineVolume(COERCE_DOUBLE((unsigned __int64)*(_DWORD *)this));
  v23 = 0;
  v11 = (*(__int64 (__fastcall **)(_QWORD, int *))(*(_QWORD *)*v6 + 152LL))(*v6, &v23);
  if ( v11 >= 0 )
  {
    *((_BYTE *)this + 8) = v23 != 0;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      63LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\endpointvolumestate\\endpointvolumestate.cpp",
      (const char *)(unsigned int)v11);
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_2162396474>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_2162396474>::GetImpl'::`2'::impl) )
  {
    v16 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 3) + 232LL))(
            *((_QWORD *)this + 3),
            (char *)this + 40);
    v17 = retaddr;
    if ( v16 < 0 )
    {
      v18 = 81LL;
      goto LABEL_22;
    }
LABEL_23:
    *((_BYTE *)this + 32) = v16 >= 0;
    return this;
  }
  v20 = this;
  v12 = Microsoft::WRL::Details::Make<CEndpointVolumeState::_CEndpointVolumeNotificationDelegator,CEndpointVolumeState *>(
          &v24,
          &v20);
  v13 = 0LL;
  if ( &v21 != (char *)v12 )
  {
    v13 = *v12;
    *v12 = 0LL;
  }
  v14 = *((_QWORD *)this + 7);
  *((_QWORD *)this + 7) = v13;
  if ( v14 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  v15 = v24;
  if ( v24 )
  {
    v24 = 0LL;
    (*(void (__fastcall **)(CEndpointVolumeState::_CEndpointVolumeNotificationDelegator *))(*(_QWORD *)v15 + 16LL))(v15);
  }
  if ( *((_QWORD *)this + 7) )
  {
    v16 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 232LL))(*((_QWORD *)this + 3));
    v17 = retaddr;
    if ( v16 < 0 )
    {
      v18 = 75LL;
LABEL_22:
      wil::details::in1diag3::_Log_Hr(
        v17,
        v18,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\endpointvolumestate\\endpointvolumestate.cpp",
        (const char *)(unsigned int)v16);
      goto LABEL_23;
    }
    goto LABEL_23;
  }
  return this;
}
