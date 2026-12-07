/*
 * XREFs of ?CreateDummyProcessNode@CProcessNode@@SAJW4AUDIO_DIRECTION@@PEBUtWAVEFORMATEX@@PEAPEAV1@@Z
 * Callers:
 *     ?CreateBridgeStreamPipeInstanceToTargetApo@CPipeInstance@@SAJPEAUIDeviceGraphObjectCache@@PEAUBRIDGE_STREAM_DESCRIPTOR@@PEAUIAudioProcessingObject@@PEAV1@PEAUtWAVEFORMATEX@@PEAUSYSTEM_AUDIO_STREAM@@PEAPEAV1@@Z
 *     ?CreateDevicePipeInstance@CPipeInstance@@SAJPEAUIAudioProcessor@@PEAUIDeviceGraphObjectCache@@PEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@PEAUIUnknown@@AEAV?$unique_ptr@VCPipeInstance@@U?$default_delete@VCPipeInstance@@@wistd@@@wistd@@@Z
 *     ?CreateFormatConverterPipeInstance@CPipeInstance@@SAJPEAUIDeviceGraphObjectCache@@PEBUFORMAT_CONVERTER_PIPE_DESCRIPTOR@@PEAPEAV1@@Z
 *     ?CreateStreamPipeInstance@CPipeInstance@@SAJPEAUIDeviceGraphObjectCache@@PEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAV1@PEAUtWAVEFORMATEX@@PEAUSYSTEM_AUDIO_STREAM@@PEAPEAV1@@Z
 *     ?CreateSubmixPipeInstance@CPipeInstance@@SAJPEAUIDeviceGraphObjectCache@@PEAUSUBMIX_DESCRIPTOR@@PEAPEAV1@@Z
 *     ?ResolveFormatConflictsLeftRight@CPipeInstance@@AEAAJXZ
 *     ?ResolveFormatConflictsRightLeft@CPipeInstance@@AEAAJXZ
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 *     ?AudDGTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CreateAudioMediaType
 *     WPP_SF_d
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CProcessNode::CreateDummyProcessNode(int a1, const WAVEFORMATEX *a2, _QWORD *a3)
{
  void *v6; // rbx
  HRESULT v7; // edi
  IAudioMediaType *v8; // rcx
  IAudioMediaType *ppIAudioMediaType; // [rsp+68h] [rbp+20h] BYREF

  ppIAudioMediaType = 0LL;
  v6 = operator new(48LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    *(_QWORD *)v6 = &CProcessNode::`vftable';
    *((_QWORD *)v6 + 1) = 0LL;
    *((_QWORD *)v6 + 2) = 0LL;
    *((_DWORD *)v6 + 6) = a1;
    *((_QWORD *)v6 + 4) = 0LL;
    *((_DWORD *)v6 + 10) = 4;
    v7 = CreateAudioMediaType(a2, a2->cbSize + 18, &ppIAudioMediaType);
    if ( v7 >= 0 )
    {
      v8 = ppIAudioMediaType;
      if ( *((IAudioMediaType **)v6 + 1) != ppIAudioMediaType )
      {
        ATL::AtlComPtrAssign((struct IUnknown **)v6 + 1, (struct IUnknown *)ppIAudioMediaType);
        v8 = ppIAudioMediaType;
      }
      if ( *((IAudioMediaType **)v6 + 2) != v8 )
      {
        ATL::AtlComPtrAssign((struct IUnknown **)v6 + 2, (struct IUnknown *)v8);
        v8 = ppIAudioMediaType;
      }
      *a3 = v6;
      goto LABEL_8;
    }
    (**(void (__fastcall ***)(void *, __int64))v6)(v6, 1LL);
  }
  else
  {
    v7 = -2147024882;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_496326a9332835a20bc420e16054d0e2_Traceguids, v7);
  }
  AudDGTraceLoggingErrorHelper("CProcessNode::CreateDummyProcessNode", 94, v7);
  v8 = ppIAudioMediaType;
LABEL_8:
  if ( v8 )
  {
    ((void (__fastcall *)(IAudioMediaType *))v8->lpVtbl->Release)(v8);
  }
  return (unsigned int)v7;
}
