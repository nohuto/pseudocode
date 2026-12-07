/*
 * XREFs of ?CreateStreamProcessNode@CStreamProcessNode@@SAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAPEAV1@@Z
 * Callers:
 *     ?CreateStreamPipeInstance@CPipeInstance@@SAJPEAUIDeviceGraphObjectCache@@PEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAV1@PEAUtWAVEFORMATEX@@PEAUSYSTEM_AUDIO_STREAM@@PEAPEAV1@@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4?$CComPtr@UIAudioMediaType@@@ATL@@QEAAPEAUIAudioMediaType@@AEBV01@@Z
 *     ?AudDGTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CreateAudioMediaType
 *     WPP_SF_d
 */

__int64 __fastcall CStreamProcessNode::CreateStreamProcessNode(const WAVEFORMATEX **a1, IAudioMediaType ***a2)
{
  IAudioMediaType **v4; // rax
  IAudioMediaType **v5; // rbx
  bool v6; // zf
  HRESULT AudioMediaType; // edi

  v4 = (IAudioMediaType **)operator new(64LL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    v6 = *(_DWORD *)a1 == 0;
    v4[1] = 0LL;
    v4[2] = 0LL;
    *((_DWORD *)v4 + 6) = !v6;
    v4[4] = 0LL;
    *((_DWORD *)v4 + 10) = 3;
    *v4 = (IAudioMediaType *)&CStreamProcessNode::`vftable';
    v4[6] = 0LL;
    *((_DWORD *)v4 + 14) = 0;
    AudioMediaType = CreateAudioMediaType(a1[16], a1[16]->cbSize + 18, v4 + 6);
    if ( AudioMediaType >= 0 )
    {
      *((_DWORD *)v5 + 14) = *((_DWORD *)a1 + 3);
      *((_DWORD *)v5 + 15) = *(_DWORD *)a1;
      ATL::CComPtr<IAudioMediaType>::operator=(v5 + 1, v5 + 6);
      ATL::CComPtr<IAudioMediaType>::operator=(v5 + 2, v5 + 6);
      *a2 = v5;
      return (unsigned int)AudioMediaType;
    }
    ((void (__fastcall *)(IAudioMediaType **, __int64))(*v5)->lpVtbl)(v5, 1LL);
  }
  else
  {
    AudioMediaType = -2147024882;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x10u,
      (__int64)&WPP_496326a9332835a20bc420e16054d0e2_Traceguids,
      AudioMediaType);
  }
  AudDGTraceLoggingErrorHelper("CStreamProcessNode::CreateStreamProcessNode", 430, AudioMediaType);
  return (unsigned int)AudioMediaType;
}
