/*
 * XREFs of ?CreateDeviceProcessNode@CDeviceProcessNode@@SAJPEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@PEAUIUnknown@@PEAPEAV1@@Z
 * Callers:
 *     ?CreateDevicePipeInstance@CPipeInstance@@SAJPEAUIAudioProcessor@@PEAUIDeviceGraphObjectCache@@PEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@PEAUIUnknown@@AEAV?$unique_ptr@VCPipeInstance@@U?$default_delete@VCPipeInstance@@@wistd@@@wistd@@@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4?$CComPtr@UIAudioMediaType@@@ATL@@QEAAPEAUIAudioMediaType@@AEBV01@@Z
 *     ?AudDGTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?CreateDeviceEndpointInstance@CEndpointInstance@@SAJPEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@PEAUIUnknown@@PEAPEAV1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CreateAudioMediaType
 *     WPP_SF_
 *     WPP_SF_d
 */

__int64 __fastcall CDeviceProcessNode::CreateDeviceProcessNode(
        struct AUDIO_DEVICE_PIPE_DESCRIPTOR *a1,
        struct IUnknown *a2,
        struct CDeviceProcessNode **a3)
{
  void *v6; // rbx
  int v7; // eax
  HRESULT AudioMediaType; // edi
  _UNKNOWN **v9; // rcx
  struct CEndpointInstance *v11; // [rsp+68h] [rbp+20h] BYREF

  v11 = 0LL;
  v6 = operator new(56LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v7 = *((_DWORD *)a1 + 18);
    *((_QWORD *)v6 + 1) = 0LL;
    *((_QWORD *)v6 + 2) = 0LL;
    *((_DWORD *)v6 + 6) = v7;
    *(_QWORD *)v6 = &CDeviceProcessNode::`vftable';
    *((_QWORD *)v6 + 4) = 0LL;
    *((_DWORD *)v6 + 10) = 1;
    *((_QWORD *)v6 + 6) = 0LL;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDu, (__int64)&WPP_496326a9332835a20bc420e16054d0e2_Traceguids);
    }
    AudioMediaType = CEndpointInstance::CreateDeviceEndpointInstance(a1, a2, &v11);
    if ( AudioMediaType >= 0 )
    {
      *((_QWORD *)v6 + 4) = v11;
      AudioMediaType = CreateAudioMediaType(
                         *((const WAVEFORMATEX **)a1 + 1),
                         *(unsigned __int16 *)(*((_QWORD *)a1 + 1) + 16LL) + 18,
                         (IAudioMediaType **)v6 + 6);
      if ( AudioMediaType >= 0 )
      {
        ATL::CComPtr<IAudioMediaType>::operator=((_QWORD *)v6 + 1, (_QWORD *)v6 + 6);
        ATL::CComPtr<IAudioMediaType>::operator=((_QWORD *)v6 + 2, (_QWORD *)v6 + 6);
        *a3 = (struct CDeviceProcessNode *)v6;
        return (unsigned int)AudioMediaType;
      }
    }
  }
  else
  {
    v6 = 0LL;
    AudioMediaType = -2147024882;
  }
  v9 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xEu,
      (__int64)&WPP_496326a9332835a20bc420e16054d0e2_Traceguids,
      AudioMediaType);
    v9 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  if ( v6 )
  {
    (**(void (__fastcall ***)(void *, __int64))v6)(v6, 1LL);
    v9 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  if ( v9 != &WPP_GLOBAL_Control && (*((_DWORD *)v9 + 7) & 0x20000) != 0 && *((_BYTE *)v9 + 25) >= 2u )
  {
    WPP_SF_d((__int64)v9[2], 0xFu, (__int64)&WPP_496326a9332835a20bc420e16054d0e2_Traceguids, AudioMediaType);
  }
  AudDGTraceLoggingErrorHelper("CDeviceProcessNode::CreateDeviceProcessNode", 367, AudioMediaType);
  return (unsigned int)AudioMediaType;
}
