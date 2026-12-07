/*
 * XREFs of asm_AudioServerInitializeStream
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@@Z
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??0?$CWatchdogTimer_Old@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@@Z
 *     ??1?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@V?$CWatchdogTimer_Old@$00@@U?$default_delete@V?$CWatchdogTimer_Old@$00@@@std@@@std@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableLKDForAudio@@@details@wil@@QEAA_NXZ
 *     ?AudioServerInitialize_Internal@@YAJPEAXPEBGW4_AUDCLNT_SHAREMODE@@KPEBUtWAVEFORMATEX@@PEBU_GUID@@PEAUVadServerSettings@@PEAPEAGPEAUIProcessSubmixProxy@@PEAPEAX@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer@$00@@@Z
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer_Old@$00@@U?$default_delete@V?$CWatchdogTimer_Old@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer_Old@$00@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 */

__int64 __fastcall asm_AudioServerInitializeStream(
        void *a1,
        struct IProcessSubmixProxy **a2,
        int a3,
        struct tWAVEFORMATEX *a4,
        struct _GUID *a5,
        GUID *a6,
        void **a7)
{
  _TP_TIMER **v10; // rax
  _TP_TIMER **v11; // rsi
  _TP_TIMER *pftDueTime; // rbx
  unsigned int v13; // edi
  struct AudioSrvTelemetryProvider *v14; // rax
  _TP_TIMER **v15; // rax
  _TP_TIMER **v16; // rsi
  _TP_TIMER *v17; // rbx
  unsigned int v18; // edi
  struct AudioSrvTelemetryProvider *v19; // rax
  wchar_t *v20; // rdi
  struct AudioSrvTelemetryProvider *v21; // rax
  _DWORD *v22; // rbx
  struct IProcessSubmixProxy *v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  int v26; // eax
  unsigned int v27; // ebx
  int v29; // [rsp+50h] [rbp-51h] BYREF
  unsigned __int16 *v30; // [rsp+58h] [rbp-49h] BYREF
  void *v31; // [rsp+60h] [rbp-41h] BYREF
  void *v32; // [rsp+68h] [rbp-39h] BYREF
  wchar_t *v33; // [rsp+70h] [rbp-31h] BYREF
  void **v34; // [rsp+78h] [rbp-29h]
  struct tWAVEFORMATEX *v35; // [rsp+80h] [rbp-21h]
  GUID v36; // [rsp+88h] [rbp-19h]
  GUID ActivityId; // [rsp+98h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+47h]

  v35 = a4;
  v34 = a7;
  v36 = *a6;
  ActivityId = v36;
  EtwEventActivityIdControl(4u, &ActivityId);
  v32 = 0LL;
  v31 = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableLKDForAudio>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableLKDForAudio>::GetImpl'::`2'::impl) )
  {
    v10 = (_TP_TIMER **)operator new[](0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
    v11 = v10;
    if ( v10 )
    {
      pftDueTime = (_TP_TIMER *)g_AudioHealthMonitor;
      v13 = g_AudioSrvWatchDogTimerInMs;
      v14 = AudioSrvTelemetryProvider::Instance();
      v10 = CWatchdogTimer<1>::CWatchdogTimer<1>(
              v11,
              *((_TP_TIMER **)v14 + 1),
              v13,
              (_TP_TIMER *)L"asm_AudioServerInitializeStream",
              pftDueTime);
    }
    std::unique_ptr<CWatchdogTimer<1>>::reset(&v32, v10);
  }
  else
  {
    v15 = (_TP_TIMER **)operator new[](0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
    v16 = v15;
    if ( v15 )
    {
      v17 = (_TP_TIMER *)g_AudioHealthMonitor;
      v18 = g_AudioSrvWatchDogTimerInMs;
      v19 = AudioSrvTelemetryProvider::Instance();
      v15 = CWatchdogTimer_Old<1>::CWatchdogTimer_Old<1>(
              v16,
              *((_TP_TIMER **)v19 + 1),
              v18,
              (_TP_TIMER *)L"asm_AudioServerInitializeStream",
              v17);
    }
    std::unique_ptr<CWatchdogTimer_Old<1>>::reset(&v31, v15);
  }
  v20 = (wchar_t *)(*(__int64 (__fastcall **)(struct IProcessSubmixProxy *))(*(_QWORD *)*a2 + 184LL))(*a2);
  v30 = 0LL;
  v21 = AudioSrvTelemetryProvider::Instance();
  v22 = (_DWORD *)*((_QWORD *)v21 + 1);
  if ( *v22 > 4u && tlgKeywordOn(*((_QWORD *)v21 + 1), 512LL) )
  {
    v23 = *a2;
    v33 = v20;
    v29 = (*(__int64 (__fastcall **)(struct IProcessSubmixProxy *))(*(_QWORD *)v23 + 128LL))(v23);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
      (__int64)v22,
      byte_1801B38F0,
      v24,
      v25,
      (__int64)&v29,
      (const wchar_t **)&v33);
  }
  v26 = AudioServerInitialize_Internal(a1, v20, AUDCLNT_SHAREMODE_SHARED, a3, v35, a5, a6, &v30, *a2, v34);
  v27 = v26;
  if ( v26 >= 0 )
  {
    operator delete(v30);
    v27 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      335LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\applicationsubmix.cpp",
      (const char *)(unsigned int)v26);
  }
  std::unique_ptr<CWatchdogTimer_Old<1>>::~unique_ptr<CWatchdogTimer_Old<1>>(&v31);
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(&v32);
  EtwEventActivityIdControl(4u, &ActivityId);
  return v27;
}
