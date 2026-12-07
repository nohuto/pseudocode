/*
 * XREFs of ?GetVolumeStrip@CPerEndpointVolumeAudioSession@@AEAAJPEAPEAUIVolumeStrip@@@Z
 * Callers:
 *     ?CompleteConstruction@CPerEndpointVolumeAudioSession@@EEAAJK@Z
 *     ?NewState@CPerEndpointVolumeAudioSession@@EEAAXW4_AudioSessionState@@@Z
 *     ?Reused@CPerEndpointVolumeAudioSession@@EEAAJXZ
 *     ?UpdateAudioVolume@CPerEndpointVolumeAudioSession@@EEAAJW4AudioVolumeChangeType@@_NMIPEAM_J@Z
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?GetBuffer@CAudioEndpointId@@QEAAPEBGXZ
 *     ?LoadEndpointVolumeInformation@CPerEndpointVolumeAudioSession@@AEAAJPEBGPEAUIVolumeStrip@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_q
 *     WPP_SF_qqq
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPerEndpointVolumeAudioSession::GetVolumeStrip(
        CPerEndpointVolumeAudioSession *this,
        struct IVolumeStrip **a2)
{
  int EndpointVolumeInformation; // ebx
  _RTL_CRITICAL_SECTION *v5; // rbp
  _QWORD *v6; // r14
  struct IVolumeProvider *v7; // rdi
  __int64 (__fastcall *v8)(struct IVolumeProvider *, const unsigned __int16 *, struct IUnknown **); // rbx
  const unsigned __int16 *Buffer; // rax
  struct IUnknown *v10; // rbx
  const unsigned __int16 *v11; // rdx
  struct IUnknown *v13; // [rsp+60h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v14; // [rsp+70h] [rbp+18h]

  EndpointVolumeInformation = 0;
  v5 = (_RTL_CRITICAL_SECTION *)((char *)this + 992);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 992));
  v14 = v5;
  v6 = (_QWORD *)((char *)this + 1032);
  if ( !*((_QWORD *)this + 129) )
  {
    v13 = 0LL;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x20u,
        (__int64)&WPP_77ed232e5d3d3266d057ab41ee24ef41_Traceguids,
        this);
    }
    v7 = g_pVolumeProvider;
    v8 = *(__int64 (__fastcall **)(struct IVolumeProvider *, const unsigned __int16 *, struct IUnknown **))(*(_QWORD *)g_pVolumeProvider + 40LL);
    Buffer = CAudioEndpointId::GetBuffer((const void **)this + 81);
    EndpointVolumeInformation = v8(v7, Buffer, &v13);
    if ( EndpointVolumeInformation < 0 )
    {
      if ( v13 )
      {
        ((void (__fastcall *)(struct IUnknown *))v13->lpVtbl->Release)(v13);
      }
      goto LABEL_19;
    }
    v10 = v13;
    CAudioEndpointId::GetBuffer((const void **)this + 81);
    EndpointVolumeInformation = CPerEndpointVolumeAudioSession::LoadEndpointVolumeInformation(
                                  (_RTL_CRITICAL_SECTION *)this,
                                  v11,
                                  (struct IVolumeStrip *)v10);
    if ( EndpointVolumeInformation < 0 )
    {
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v13);
LABEL_19:
      AudSrvTraceLoggingErrorHelper("CPerEndpointVolumeAudioSession::GetVolumeStrip", 1937, EndpointVolumeInformation);
      goto LABEL_31;
    }
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x21u,
        (__int64)&WPP_77ed232e5d3d3266d057ab41ee24ef41_Traceguids,
        this);
    }
    EndpointVolumeInformation = ((__int64 (__fastcall *)(struct IUnknown *, unsigned __int64))v13->lpVtbl[9].Release)(
                                  v13,
                                  ((unsigned __int64)this + 984) & -(__int64)(this != 0LL));
    if ( EndpointVolumeInformation < 0 )
    {
      if ( v13 )
      {
        ((void (__fastcall *)(struct IUnknown *))v13->lpVtbl->Release)(v13);
      }
      goto LABEL_19;
    }
    if ( (struct IUnknown *)*v6 != v13 )
    {
      ATL::AtlComPtrAssign((struct IUnknown **)this + 129, v13);
    }
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v13);
  }
  if ( a2 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_qqq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x22u,
        (__int64)&WPP_77ed232e5d3d3266d057ab41ee24ef41_Traceguids,
        this,
        *v6,
        a2);
    }
    *a2 = (struct IVolumeStrip *)*v6;
    if ( *v6 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 8LL))(*v6);
    }
    EndpointVolumeInformation = 0;
  }
LABEL_31:
  if ( v5 )
  {
    LeaveCriticalSection(v5);
  }
  return (unsigned int)EndpointVolumeInformation;
}
