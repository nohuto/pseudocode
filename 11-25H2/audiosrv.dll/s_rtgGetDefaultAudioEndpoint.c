/*
 * XREFs of s_rtgGetDefaultAudioEndpoint
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??1?$CWatchdogTimer@$00@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?GetDefaultAudioEndpoint@DynamicAudioEndpointManager@@QEAAJPEAXW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@W4__MIDL___MIDL_itf_mmdeviceapip_0000_0000_0001@@PEA_NPEAPEAG@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z
 *     MIDL_user_allocate
 */

__int64 __fastcall s_rtgGetDefaultAudioEndpoint(__int64 a1, unsigned int a2, signed int a3, char **a4, _DWORD *a5)
{
  char *v5; // rbx
  __int64 v7; // rdi
  char *v10; // rbp
  void *v11; // rcx
  _TP_TIMER **v12; // r14
  __int64 pftDueTime; // rdi
  unsigned int v14; // esi
  struct AudioSrvTelemetryProvider *v15; // rax
  _TP_TIMER **v16; // rax
  _TP_TIMER **v17; // rsi
  int v18; // edi
  _DWORD *v19; // r14
  int DefaultAudioEndpoint; // eax
  __int64 v21; // rax
  size_t v23; // rdi
  char *v24; // rax
  int v25; // eax
  HANDLE ProcessHeap; // rax
  LPVOID pv[9]; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int8 v30; // [rsp+90h] [rbp+18h] BYREF

  v5 = 0LL;
  v7 = a1;
  pv[0] = 0LL;
  v30 = 0;
  v10 = 0LL;
  v12 = (_TP_TIMER **)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v12 )
  {
    pftDueTime = (__int64)g_AudioHealthMonitor;
    v14 = g_AudioSrvWatchDogTimerInMs;
    v15 = AudioSrvTelemetryProvider::Instance();
    v16 = CWatchdogTimer<1>::CWatchdogTimer<1>(
            v12,
            *((_TP_TIMER **)v15 + 1),
            v14,
            (_TP_TIMER *)L"s_rtgGetDefaultAudioEndpoint",
            pftDueTime);
    v7 = a1;
    v17 = v16;
  }
  else
  {
    v17 = 0LL;
  }
  if ( a3 < 6 )
  {
    if ( a4 && (v19 = a5) != 0LL )
    {
      *a5 = 0;
      DefaultAudioEndpoint = DynamicAudioEndpointManager::GetDefaultAudioEndpoint(v11, v7, a2, a3, &v30, pv);
      v5 = (char *)pv[0];
      v18 = DefaultAudioEndpoint;
      if ( DefaultAudioEndpoint >= 0 )
      {
        if ( pv[0] )
        {
          v21 = -1LL;
          while ( *((_WORD *)pv[0] + ++v21) != 0 )
          {
            ;
          }
          v23 = 2 * v21 + 2;
          v24 = (char *)MIDL_user_allocate(v23);
          v10 = v24;
          if ( v24 )
          {
            v18 = StringCbCopyW(v24, v23, v5);
            if ( v18 >= 0 )
            {
              v25 = v30;
              *a4 = v10;
              *v19 = v25;
              goto LABEL_19;
            }
          }
          else
          {
            v18 = -2147024882;
          }
        }
        else
        {
          v18 = -2147023728;
        }
      }
    }
    else
    {
      v18 = -2147467261;
    }
  }
  else
  {
    v18 = -2147024809;
  }
  ProcessHeap = GetProcessHeap();
  HeapFree(ProcessHeap, 0, v10);
LABEL_19:
  if ( v17 )
  {
    CWatchdogTimer<1>::~CWatchdogTimer<1>((__int64)v17);
    operator delete(v17, (const struct std::nothrow_t *)0x38);
  }
  CoTaskMemFree(0LL);
  CoTaskMemFree(v5);
  return (unsigned int)v18;
}
