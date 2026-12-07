/*
 * XREFs of ?GetMeteringData@CSystemAudioDeviceOffloadGraph@@UEAAJPEAUAUDIO_METER_DATA@@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?AudDGTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_d
 */

__int64 __fastcall CSystemAudioDeviceOffloadGraph::GetMeteringData(
        CSystemAudioDeviceOffloadGraph *this,
        struct AUDIO_METER_DATA *a2,
        unsigned int a3)
{
  unsigned __int64 v5; // rsi
  __int64 v6; // rax
  _DWORD *v7; // rax
  _DWORD *v8; // rdi
  int v9; // ebx
  __int64 i; // rax
  GUID ActivityId; // [rsp+30h] [rbp-38h] BYREF

  v5 = a3;
  ActivityId = *(GUID *)((char *)this - 136);
  EtwEventActivityIdControl(4u, &ActivityId);
  v6 = 4 * v5;
  if ( !is_mul_ok(v5, 4uLL) )
  {
    v6 = -1LL;
  }
  v7 = operator new[](v6, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7;
  if ( v7 )
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _DWORD *))(**((_QWORD **)this + 10) + 32LL))(
           *((_QWORD *)this + 10),
           (unsigned int)v5,
           v7);
    if ( v9 >= 0 )
    {
      for ( i = 0LL; (unsigned int)i < (unsigned int)v5; i = (unsigned int)(i + 1) )
      {
        *((_DWORD *)a2 + i) = v8[i];
      }
    }
  }
  else
  {
    v9 = -2147024882;
  }
  operator delete(v8);
  if ( v9 < 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        (__int64)&WPP_25fb02c805da3f1e9f49e6377c4d7a01_Traceguids,
        v9);
    }
    AudDGTraceLoggingErrorHelper("CSystemAudioDeviceOffloadGraph::GetMeteringData", 400, v9);
  }
  EtwEventActivityIdControl(4u, &ActivityId);
  return (unsigned int)v9;
}
