/*
 * XREFs of ?NewState@CPerEndpointVolumeAudioSession@@EEAAXW4_AudioSessionState@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DestroyVolumeStrip@CPerEndpointVolumeAudioSession@@AEAAXXZ
 *     ?GetVolumeStrip@CPerEndpointVolumeAudioSession@@AEAAJPEAPEAUIVolumeStrip@@@Z
 *     ?NewState@CAudioSession@@MEAAXW4_AudioSessionState@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$ChainInterfaces@UIAudioSessionPolicyControl@@UIAudioSessionInfo@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIAudioSessionInfoInternal@@UIAudioSessionDuckingControl@@UIInspectable@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     WPP_SF_q
 *     WPP_SF_S
 */

void __fastcall CPerEndpointVolumeAudioSession::NewState(CPerEndpointVolumeAudioSession *this, volatile int *a2)
{
  enum _AudioSessionState v2; // edi
  int v4; // esi
  signed __int64 v5; // rax
  signed __int64 v6; // rtt

  v2 = (int)a2;
  v4 = *((_DWORD *)this + 84);
  v5 = *((_QWORD *)this + 7);
  while ( v5 >= 0 )
  {
    if ( (_DWORD)v5 != 0x7FFFFFFF )
    {
      a2 = (volatile int *)(v5 + 1);
      v6 = v5;
      v5 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 7, v5 + 1, v5);
      if ( v6 != v5 )
      {
        continue;
      }
    }
    goto LABEL_7;
  }
  Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v5 + 16), a2);
LABEL_7:
  CAudioSession::NewState(this, v2);
  if ( v4 == 2 )
  {
    if ( v2 != AudioSessionStateExpired )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x35u,
          (__int64)&WPP_8e8ffb3e526439d0704926ed02d12d50_Traceguids,
          *((const wchar_t **)this + 82));
      }
      CPerEndpointVolumeAudioSession::GetVolumeStrip((const void **)this, 0LL);
      goto LABEL_20;
    }
  }
  else if ( v2 != AudioSessionStateExpired )
  {
    goto LABEL_20;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x36u,
      (__int64)&WPP_8e8ffb3e526439d0704926ed02d12d50_Traceguids,
      *((const wchar_t **)this + 82));
  }
  CPerEndpointVolumeAudioSession::DestroyVolumeStrip(this);
LABEL_20:
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_q(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x37u,
      (__int64)&WPP_8e8ffb3e526439d0704926ed02d12d50_Traceguids,
      this);
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::ChainInterfaces<IAudioSessionPolicyControl,IAudioSessionInfo,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IAudioSessionInfoInternal,IAudioSessionDuckingControl,IInspectable>::Release((volatile signed __int64 *)this);
}
