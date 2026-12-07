/*
 * XREFs of AudioSessionManagerGetExistingSession
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??0CAudioSessionInstanceId@@QEAA@XZ
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAA@XZ
 *     ??1CAudioSessionInstanceId@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?FindAudioSession@CAudioSessionManager@@IEAAJAEAVCAudioSessionInstanceId@@PEAPEAVCAudioSession@@@Z
 *     ?Initialize@CAudioSessionInstanceId@@QEAAJPEBG@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer@$00@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AudioSessionManagerGetExistingSession(__int64 **a1, char *a2, _QWORD *a3)
{
  __int64 *v5; // r15
  _TP_TIMER **v6; // rax
  _TP_TIMER **v7; // r14
  __int64 pftDueTime; // rbx
  unsigned int v9; // edi
  struct AudioSrvTelemetryProvider *v10; // rax
  RPC_STATUS v11; // eax
  unsigned int v12; // ebx
  int v13; // eax
  __int64 v14; // rax
  int AudioSession; // eax
  __int64 (__fastcall ***v16)(_QWORD, _QWORD, _QWORD, struct CAudioSession *, int *); // rcx
  __int64 (__fastcall **v17)(_QWORD, _QWORD, _QWORD, struct CAudioSession *, int *); // rax
  int v18; // eax
  __int64 v19; // rax
  unsigned int Pid; // [rsp+30h] [rbp-59h] BYREF
  int v22[2]; // [rsp+38h] [rbp-51h] BYREF
  struct CAudioSession *v23; // [rsp+40h] [rbp-49h] BYREF
  void *v24; // [rsp+48h] [rbp-41h] BYREF
  _BYTE v25[80]; // [rsp+50h] [rbp-39h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v5 = *a1;
  v24 = 0LL;
  v6 = (_TP_TIMER **)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    pftDueTime = (__int64)g_AudioHealthMonitor;
    v9 = g_AudioSrvWatchDogTimerInMs;
    v10 = AudioSrvTelemetryProvider::Instance();
    v6 = CWatchdogTimer<1>::CWatchdogTimer<1>(
           v7,
           *((_TP_TIMER **)v10 + 1),
           v9,
           (_TP_TIMER *)L"AudioSessionManagerGetExistingSession",
           pftDueTime);
  }
  std::unique_ptr<CWatchdogTimer<1>>::reset(&v24, v6);
  *a3 = 0LL;
  Pid = 0;
  v11 = I_RpcBindingInqLocalClientPID(0LL, &Pid);
  v12 = v11 != 0 ? v11 | 0x80010000 : 0;
  if ( (v12 & 0x80000000) == 0 )
  {
    CAudioSessionInstanceId::CAudioSessionInstanceId((CAudioSessionInstanceId *)v25);
    v13 = CAudioSessionInstanceId::Initialize((CAudioSessionInstanceId *)v25, a2);
    v12 = v13;
    if ( v13 >= 0 )
    {
      v14 = *v5;
      v23 = 0LL;
      AudioSession = CAudioSessionManager::FindAudioSession(
                       *(CAudioSessionManager **)(v14 + 96),
                       (struct CAudioSessionInstanceId *)v25,
                       &v23);
      v12 = AudioSession;
      if ( AudioSession >= 0 )
      {
        v16 = *(__int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD, struct CAudioSession *, int *))(*v5 + 96);
        v17 = *v16;
        *(_QWORD *)v22 = 0LL;
        v18 = (*v17)(v16, Pid, 0LL, v23, v22);
        v12 = v18;
        if ( v18 >= 0 )
        {
          v19 = *(_QWORD *)v22;
          *(_QWORD *)v22 = 0LL;
          *a3 = v19;
          wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v22);
          wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v23);
          CAudioSessionInstanceId::~CAudioSessionInstanceId((CAudioSessionInstanceId *)v25);
          v12 = 0;
          goto LABEL_14;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1639LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosessionmanager.cpp",
          (const char *)(unsigned int)v18);
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v22);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1635LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosessionmanager.cpp",
          (const char *)(unsigned int)AudioSession);
      }
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v23);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1631LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosessionmanager.cpp",
        (const char *)(unsigned int)v13);
    }
    CAudioSessionInstanceId::~CAudioSessionInstanceId((CAudioSessionInstanceId *)v25);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1627LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosessionmanager.cpp",
      (const char *)v12);
  }
LABEL_14:
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(&v24);
  return v12;
}
