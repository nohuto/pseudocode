/*
 * XREFs of AudioSessionGetState
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??0?$CWatchdogTimer_Old@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@@Z
 *     ??1?$CWatchdogTimer@$00@@QEAA@XZ
 *     ??1?$CWatchdogTimer_Old@$00@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableLKDForAudio@@@details@wil@@QEAA_NXZ
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall AudioSessionGetState(__int64 *a1, __int64 a2)
{
  _TP_TIMER **v3; // rbx
  _TP_TIMER **v4; // rdi
  __int64 v5; // r15
  _TP_TIMER **v6; // r14
  _TP_TIMER *v7; // rbx
  unsigned int v8; // esi
  struct AudioSrvTelemetryProvider *v9; // rax
  _TP_TIMER **v10; // r14
  _TP_TIMER *v11; // rdi
  unsigned int v12; // esi
  struct AudioSrvTelemetryProvider *v13; // rax
  int v14; // esi
  __int64 v15; // rcx
  int v17; // [rsp+38h] [rbp-59h] BYREF
  _DWORD v18[3]; // [rsp+3Ch] [rbp-55h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-49h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+58h] [rbp-39h] BYREF
  void *v21; // [rsp+68h] [rbp-29h]
  int v22; // [rsp+70h] [rbp-21h]
  int v23; // [rsp+74h] [rbp-1Dh]
  const char *v24; // [rsp+78h] [rbp-19h]
  __int64 v25; // [rsp+80h] [rbp-11h]
  _DWORD *v26; // [rsp+88h] [rbp-9h]
  __int64 v27; // [rsp+90h] [rbp-1h]
  int *v28; // [rsp+98h] [rbp+7h]
  __int64 v29; // [rsp+A0h] [rbp+Fh]

  v3 = 0LL;
  v4 = 0LL;
  v5 = *a1;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableLKDForAudio>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableLKDForAudio>::GetImpl'::`2'::impl) )
  {
    v6 = (_TP_TIMER **)operator new[](0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v6 )
    {
      v7 = (_TP_TIMER *)g_AudioHealthMonitor;
      v8 = g_AudioSrvWatchDogTimerInMs;
      v9 = AudioSrvTelemetryProvider::Instance();
      v3 = CWatchdogTimer<1>::CWatchdogTimer<1>(
             v6,
             *((_TP_TIMER **)v9 + 1),
             v8,
             (_TP_TIMER *)L"AudioSessionGetState",
             v7);
    }
  }
  else
  {
    v10 = (_TP_TIMER **)operator new[](0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v10 )
    {
      v11 = (_TP_TIMER *)g_AudioHealthMonitor;
      v12 = g_AudioSrvWatchDogTimerInMs;
      v13 = AudioSrvTelemetryProvider::Instance();
      v4 = CWatchdogTimer_Old<1>::CWatchdogTimer_Old<1>(
             v10,
             *((_TP_TIMER **)v13 + 1),
             v12,
             (_TP_TIMER *)L"AudioSessionGetState",
             v11);
    }
  }
  v14 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 144LL))(v5, a2);
  if ( v14 < 0 )
  {
    v15 = *((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
    if ( *(_DWORD *)v15 > 4u )
    {
      v17 = v14;
      v28 = &v17;
      v18[0] = 1657;
      v26 = v18;
      v29 = 4LL;
      v24 = "AudioSessionGetState";
      *(_DWORD *)&EventDescriptor.Level = 4;
      UserData.Ptr = *(_QWORD *)(v15 + 8);
      v27 = 4LL;
      v25 = 21LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      EventDescriptor.Keyword = 0LL;
      UserData.Size = *(unsigned __int16 *)UserData.Ptr;
      v21 = &unk_1801B601D;
      UserData.Reserved = 2;
      v22 = 35;
      v23 = 1;
      v18[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(*(_QWORD *)(v15 + 32), &EventDescriptor, 0LL, 0LL, 5u, &UserData);
    }
  }
  if ( v4 )
  {
    CWatchdogTimer_Old<1>::~CWatchdogTimer_Old<1>((__int64)v4);
    operator delete(v4, (const struct std::nothrow_t *)0x38);
  }
  if ( v3 )
  {
    CWatchdogTimer<1>::~CWatchdogTimer<1>((__int64)v3);
    operator delete(v3, (const struct std::nothrow_t *)0x38);
  }
  return (unsigned int)v14;
}
