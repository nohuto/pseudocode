/*
 * XREFs of ?VolumeStepUp@CVolumeControlBase@@UEAAJPEBU_GUID@@PEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnhancedAudioTracing_2@@@details@wil@@QEAA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     floorf
 *     WPP_SF_
 */

__int64 __fastcall CVolumeControlBase::VolumeStepUp(CVolumeControlBase *this, const struct _GUID *a2, int *a3)
{
  __int64 v6; // rax
  int v7; // ebx
  __int64 v8; // rdx
  float v10; // xmm6_4
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  float v13; // [rsp+60h] [rbp+8h] BYREF

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnhancedAudioTracing_2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnhancedAudioTracing_2>::GetImpl'::`2'::impl)
    && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xEu, (__int64)&WPP_3b72e15564de36f59b0569cc756e489b_Traceguids);
  }
  v6 = *(_QWORD *)this;
  v13 = 0.0;
  v7 = (*(__int64 (__fastcall **)(CVolumeControlBase *, float *))(v6 + 136))(this, &v13);
  if ( v7 < 0 )
  {
    v8 = 347LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\volumecontrol.cpp",
      (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
  v10 = (float)(*((_DWORD *)this + 12) - 1);
  v13 = floorf((float)((float)(v10 * v13) + 0.5) + 1.0) / v10;
  if ( v13 >= 1.0 )
  {
    v13 = FLOAT_1_0;
  }
  v7 = (*(__int64 (__fastcall **)(CVolumeControlBase *, __int64, const struct _GUID *, int *))(*(_QWORD *)this + 120LL))(
         this,
         v11,
         a2,
         a3);
  if ( v7 < 0 )
  {
    v8 = 352LL;
    goto LABEL_8;
  }
  return 0LL;
}
