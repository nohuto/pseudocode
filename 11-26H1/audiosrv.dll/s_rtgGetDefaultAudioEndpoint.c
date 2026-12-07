/*
 * XREFs of s_rtgGetDefaultAudioEndpoint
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
 *     ?GetDefaultAudioEndpoint@DynamicAudioEndpointManager@@QEAAJPEAXW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@W4__MIDL___MIDL_itf_mmdeviceapip_0000_0000_0001@@PEA_NPEAPEAG@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z
 *     MIDL_user_allocate
 */

__int64 __fastcall s_rtgGetDefaultAudioEndpoint(__int64 a1, unsigned int a2, signed int a3, char **a4, _DWORD *a5)
{
  char *v5; // rbx
  unsigned int v6; // ebp
  char *v9; // r14
  _TP_TIMER **v10; // rdi
  _TP_TIMER **v11; // rsi
  void *v12; // rcx
  _TP_TIMER **v13; // r15
  _TP_TIMER *pftDueTime; // rdi
  unsigned int v15; // ebp
  struct AudioSrvTelemetryProvider *v16; // rax
  _TP_TIMER **v17; // r15
  _TP_TIMER *v18; // rsi
  unsigned int v19; // ebp
  struct AudioSrvTelemetryProvider *v20; // rax
  int v21; // ebp
  _DWORD *v22; // r15
  int DefaultAudioEndpoint; // eax
  __int64 v24; // rax
  size_t v26; // rbp
  char *v27; // rax
  int v28; // eax
  HANDLE ProcessHeap; // rax
  LPVOID pv[2]; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int8 v34; // [rsp+90h] [rbp+18h] BYREF

  v5 = 0LL;
  v6 = a2;
  v9 = 0LL;
  pv[0] = 0LL;
  v10 = 0LL;
  v34 = 0;
  v11 = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableLKDForAudio>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableLKDForAudio>::GetImpl'::`2'::impl) )
  {
    v13 = (_TP_TIMER **)operator new[](0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( !v13 )
    {
      goto LABEL_7;
    }
    pftDueTime = (_TP_TIMER *)g_AudioHealthMonitor;
    v15 = g_AudioSrvWatchDogTimerInMs;
    v16 = AudioSrvTelemetryProvider::Instance();
    v10 = CWatchdogTimer<1>::CWatchdogTimer<1>(
            v13,
            *((_TP_TIMER **)v16 + 1),
            v15,
            (_TP_TIMER *)L"s_rtgGetDefaultAudioEndpoint",
            pftDueTime);
  }
  else
  {
    v17 = (_TP_TIMER **)operator new[](0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( !v17 )
    {
      goto LABEL_7;
    }
    v18 = (_TP_TIMER *)g_AudioHealthMonitor;
    v19 = g_AudioSrvWatchDogTimerInMs;
    v20 = AudioSrvTelemetryProvider::Instance();
    v11 = CWatchdogTimer_Old<1>::CWatchdogTimer_Old<1>(
            v17,
            *((_TP_TIMER **)v20 + 1),
            v19,
            (_TP_TIMER *)L"s_rtgGetDefaultAudioEndpoint",
            v18);
  }
  v6 = a2;
LABEL_7:
  if ( a3 < 6 )
  {
    if ( a4 && (v22 = a5) != 0LL )
    {
      *a5 = 0;
      DefaultAudioEndpoint = DynamicAudioEndpointManager::GetDefaultAudioEndpoint(v12, a1, v6, a3, &v34, pv);
      v5 = (char *)pv[0];
      v21 = DefaultAudioEndpoint;
      if ( DefaultAudioEndpoint >= 0 )
      {
        if ( pv[0] )
        {
          v24 = -1LL;
          while ( *((_WORD *)pv[0] + ++v24) != 0 )
          {
            ;
          }
          v26 = 2 * v24 + 2;
          v27 = (char *)MIDL_user_allocate(v26);
          v9 = v27;
          if ( v27 )
          {
            v21 = StringCbCopyW(v27, v26, v5);
            if ( v21 >= 0 )
            {
              v28 = v34;
              *a4 = v9;
              *v22 = v28;
              goto LABEL_22;
            }
          }
          else
          {
            v21 = -2147024882;
          }
        }
        else
        {
          v21 = -2147023728;
        }
      }
    }
    else
    {
      v21 = -2147467261;
    }
  }
  else
  {
    v21 = -2147024809;
  }
  ProcessHeap = GetProcessHeap();
  HeapFree(ProcessHeap, 0, v9);
LABEL_22:
  if ( v11 )
  {
    CWatchdogTimer_Old<1>::~CWatchdogTimer_Old<1>((__int64)v11);
    operator delete(v11, (const struct std::nothrow_t *)0x38);
  }
  if ( v10 )
  {
    CWatchdogTimer<1>::~CWatchdogTimer<1>((__int64)v10);
    operator delete(v10, (const struct std::nothrow_t *)0x38);
  }
  CoTaskMemFree(0LL);
  CoTaskMemFree(v5);
  return (unsigned int)v21;
}
