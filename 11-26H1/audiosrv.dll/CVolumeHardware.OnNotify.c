/*
 * XREFs of ?OnNotify@CVolumeHardware@@UEAAJKPEBU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnhancedAudioTracing_2@@@details@wil@@QEAA_NXZ
 *     ?HardwareInitiatedChange@VolumeHardwareLogger@@QEAAXXZ
 *     ?ReadChannelLevelsFromHardware@CVolumeHardware@@IEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_q
 */

__int64 __fastcall CVolumeHardware::OnNotify(CVolumeHardware *this, unsigned int a2, const struct _GUID *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnhancedAudioTracing_2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnhancedAudioTracing_2>::GetImpl'::`2'::impl)
    && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_q(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x28u,
      (__int64)&WPP_3b72e15564de36f59b0569cc756e489b_Traceguids,
      this);
  }
  if ( *(_QWORD *)&a3->Data1 == *((_QWORD *)this + 33) && *(_QWORD *)a3->Data4 == *((_QWORD *)this + 34) )
  {
    return 0LL;
  }
  CVolumeHardware::ReadChannelLevelsFromHardware(this);
  if ( !a2 && EVENTCONTEXT_HARDWARE_INITIATED == *(_QWORD *)&a3->Data1 && *(_QWORD *)a3->Data4 == 0x2ADE9700B0F38CBDLL )
  {
    VolumeHardwareLogger::HardwareInitiatedChange((CVolumeHardware *)((char *)this + 296));
  }
  v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const struct _GUID *))(**((_QWORD **)this + 16) + 24LL))(
         *((_QWORD *)this + 16),
         a2,
         a3);
  v7 = v6;
  if ( v6 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1780LL,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\volumecontrol.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
