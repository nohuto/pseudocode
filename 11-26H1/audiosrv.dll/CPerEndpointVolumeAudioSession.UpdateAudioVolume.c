/*
 * XREFs of ?UpdateAudioVolume@CPerEndpointVolumeAudioSession@@EEAAJW4AudioVolumeChangeType@@_NMIPEAM_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetVolumeStrip@CPerEndpointVolumeAudioSession@@AEAAJPEAPEAUIVolumeStrip@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetVolumeAllStreams@CAudioSession@@IEAAXW4AudioVolumeChangeType@@_NMIPEAM_J@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_dg
 */

__int64 __fastcall CPerEndpointVolumeAudioSession::UpdateAudioVolume(
        __int64 a1,
        int a2,
        unsigned __int8 a3,
        float a4,
        unsigned int a5,
        float *a6)
{
  unsigned int v6; // esi
  int VolumeStrip; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rbp
  __int64 v14; // r8
  unsigned int v15; // ebx
  unsigned int v16; // esi
  float *v17; // rdi
  WPP_TRACE_CONTROL_BLOCK *v18; // rcx
  int v19; // eax
  struct IVolumeStrip *v20[2]; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  unsigned int v22; // [rsp+78h] [rbp+10h] BYREF

  v6 = a3;
  CAudioSession::SetVolumeAllStreams(a1, a2, 0, 1.0, 0, 0LL);
  if ( (unsigned int)(a2 - 2) <= 1 )
  {
    return 0LL;
  }
  v20[0] = 0LL;
  VolumeStrip = CPerEndpointVolumeAudioSession::GetVolumeStrip((const void **)a1, v20);
  v11 = VolumeStrip;
  if ( VolumeStrip >= 0 )
  {
    v13 = a1 + 264;
    VolumeStrip = (*(__int64 (__fastcall **)(struct IVolumeStrip *, _QWORD, __int64, _QWORD))(*(_QWORD *)v20[0] + 144LL))(
                    v20[0],
                    v6,
                    a1 + 264,
                    0LL);
    v11 = VolumeStrip;
    if ( VolumeStrip >= 0 )
    {
      v22 = 0;
      VolumeStrip = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 968) + 48LL))(
                      *(_QWORD *)(a1 + 968),
                      &v22);
      v11 = VolumeStrip;
      if ( VolumeStrip >= 0 )
      {
        v15 = 0;
        v16 = a5;
        if ( a5 )
        {
          v17 = a6;
          v18 = WPP_GLOBAL_Control;
          do
          {
            if ( v18 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && (v18->Flags[0] & 0x200000) != 0
              && v18->Level >= 4u )
            {
              WPP_SF_dg(
                v18->Logger,
                0x46u,
                (__int64)&WPP_8e8ffb3e526439d0704926ed02d12d50_Traceguids,
                v15,
                (float)(a4 * *v17));
              v18 = WPP_GLOBAL_Control;
            }
            if ( v15 < v22 )
            {
              v19 = (*(__int64 (__fastcall **)(struct IVolumeStrip *, _QWORD, __int64, __int64, _QWORD))(*(_QWORD *)v20[0] + 96LL))(
                      v20[0],
                      v15,
                      v14,
                      v13,
                      0LL);
              if ( v19 < 0 )
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  4490LL,
                  (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
                  (const char *)(unsigned int)v19);
              }
              v18 = WPP_GLOBAL_Control;
            }
            ++v15;
            ++v17;
          }
          while ( v15 < v16 );
        }
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v20);
        return 0LL;
      }
      v12 = 4481LL;
    }
    else
    {
      v12 = 4478LL;
    }
  }
  else
  {
    v12 = 4471LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v12,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
    (const char *)(unsigned int)VolumeStrip);
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v20);
  return v11;
}
