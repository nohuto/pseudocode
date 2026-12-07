/*
 * XREFs of ??0CScheduler@@QEAA@XZ
 * Callers:
 *     ??0CComposition@@IEAA@PEAVCTransport@@PEAVCConnection@@@Z
 * Callees:
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ModuleFailFastForHRESULT
 */

CScheduler *__fastcall CScheduler::CScheduler(CScheduler *this)
{
  HANDLE WaitableTimerW; // rax
  int LastError; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  *(_QWORD *)this = 0LL;
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  *((_QWORD *)this + 6) = 0LL;
  *((_DWORD *)this + 14) = -1;
  *((_OWORD *)this + 4) = 0LL;
  *((_OWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  CScheduler::s_vBlankWaitTimeoutMonitorOffMs = CCommonRegistryData::vBlankWaitTimeoutMonitorOffMs;
  CScheduler::s_maxVBlankTimeQPC.QuadPart = 80 * g_qpcFrequency.QuadPart / 1000;
  WaitableTimerW = CreateWaitableTimerW(0LL, 0, 0LL);
  if ( !WaitableTimerW )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
    {
      LastError = (unsigned __int16)LastError | 0x80070000;
    }
    if ( LastError >= 0 )
    {
      LastError = -2003304445;
    }
    ModuleFailFastForHRESULT(LastError, retaddr);
  }
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (void **)this + 6,
    WaitableTimerW);
  return this;
}
