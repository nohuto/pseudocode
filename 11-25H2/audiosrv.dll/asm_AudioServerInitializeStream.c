/*
 * XREFs of asm_AudioServerInitializeStream
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@@Z
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??1?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAX@Z
 *     ?AudioServerInitialize_Internal@@YAJPEAXPEBGW4_AUDCLNT_SHAREMODE@@KPEBUtWAVEFORMATEX@@PEBU_GUID@@PEAUVadServerSettings@@PEAPEAGPEAUIProcessSubmixProxy@@PEAPEAX@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer@$00@@@Z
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
  _TP_TIMER **v11; // r14
  __int64 pftDueTime; // rbx
  unsigned int v13; // edi
  struct AudioSrvTelemetryProvider *v14; // rax
  __int64 v15; // rax
  WCHAR *v16; // rdi
  struct AudioSrvTelemetryProvider *v17; // rax
  _DWORD *v18; // rbx
  struct IProcessSubmixProxy *v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  int v22; // eax
  unsigned int v23; // ebx
  int v25; // [rsp+50h] [rbp-51h] BYREF
  unsigned __int16 *v26; // [rsp+58h] [rbp-49h] BYREF
  void *v27; // [rsp+60h] [rbp-41h] BYREF
  WCHAR *v28; // [rsp+68h] [rbp-39h] BYREF
  void **v29; // [rsp+70h] [rbp-31h]
  struct tWAVEFORMATEX *v30; // [rsp+78h] [rbp-29h]
  GUID v31; // [rsp+80h] [rbp-21h]
  GUID ActivityId; // [rsp+90h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+47h]

  v30 = a4;
  v29 = a7;
  v31 = *a6;
  ActivityId = v31;
  EtwEventActivityIdControl(4u, &ActivityId);
  v27 = 0LL;
  v10 = (_TP_TIMER **)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v10;
  if ( v10 )
  {
    pftDueTime = (__int64)g_AudioHealthMonitor;
    v13 = g_AudioSrvWatchDogTimerInMs;
    v14 = AudioSrvTelemetryProvider::Instance();
    v10 = CWatchdogTimer<1>::CWatchdogTimer<1>(
            v11,
            *((_TP_TIMER **)v14 + 1),
            v13,
            (_TP_TIMER *)L"asm_AudioServerInitializeStream",
            pftDueTime);
  }
  std::unique_ptr<CWatchdogTimer<1>>::reset(&v27, v10);
  v15 = (*(__int64 (__fastcall **)(struct IProcessSubmixProxy *))(*(_QWORD *)*a2 + 192LL))(*a2);
  v26 = 0LL;
  v16 = (WCHAR *)v15;
  v17 = AudioSrvTelemetryProvider::Instance();
  v18 = (_DWORD *)*((_QWORD *)v17 + 1);
  if ( *v18 > 4u && tlgKeywordOn(*((_QWORD *)v17 + 1), 512LL) )
  {
    v19 = *a2;
    v28 = v16;
    v25 = (*(__int64 (__fastcall **)(struct IProcessSubmixProxy *))(*(_QWORD *)v19 + 128LL))(v19);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
      (__int64)v18,
      byte_1801A2EE1,
      v20,
      v21,
      (__int64)&v25,
      (const WCHAR **)&v28);
  }
  v22 = AudioServerInitialize_Internal(a1, v16, AUDCLNT_SHAREMODE_SHARED, a3, v30, a5, a6, &v26, *a2, v29);
  v23 = v22;
  if ( v22 >= 0 )
  {
    operator delete(v26);
    v23 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      367LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\applicationsubmix.cpp",
      (const char *)(unsigned int)v22);
  }
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(&v27);
  EtwEventActivityIdControl(4u, &ActivityId);
  return v23;
}
