/*
 * XREFs of ?_StartMonitoringThreadOfWindow@CCrashDetector@@AEAAJPEAUHWND__@@PEAVCHandler@1@@Z
 * Callers:
 *     _lambda_8b16b784198cc2ffe8f5be0ce118e36a_::operator()
 *     _lambda_b1ccbe0050df59b1c7585372b6aa23ae_::operator()
 * Callees:
 *     ??1?$unique_ptr@VIUndockedSearchAppExperienceManagerConfig@@U?$default_delete@VIUndockedSearchAppExperienceManagerConfig@@@wistd@@@wistd@@QEAA@XZ
 *     ?_TakeOwnershipOfHandleAndStartMonitoring@CCrashDetector@@AEAAJPEAXPEAVCHandler@1@@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 */

__int64 __fastcall CCrashDetector::_StartMonitoringThreadOfWindow(
        char *pv,
        HWND hWnd,
        struct CCrashDetector::CHandler *a3)
{
  bool v3; // zf
  signed int Error; // ebx
  DWORD WindowThreadProcessId; // edi
  char *v8; // rax
  signed int started; // eax
  DWORD dwProcessId; // [rsp+40h] [rbp+8h] BYREF
  __int64 (__fastcall ***v12)(_QWORD, __int64); // [rsp+50h] [rbp+18h] BYREF

  v3 = *((_QWORD *)pv + 2) == 0LL;
  v12 = (__int64 (__fastcall ***)(_QWORD, __int64))a3;
  if ( v3 )
  {
    dwProcessId = 0;
    WindowThreadProcessId = GetWindowThreadProcessId(hWnd, &dwProcessId);
    if ( WindowThreadProcessId || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      v8 = (char *)OpenThread(0x100000u, 0, WindowThreadProcessId);
      if ( v8 )
      {
        v12 = 0LL;
        started = CCrashDetector::_TakeOwnershipOfHandleAndStartMonitoring(pv, v8, a3);
      }
      else
      {
        started = ResultFromKnownLastError();
      }
      Error = started;
    }
  }
  else
  {
    Error = -2147418113;
  }
  wistd::unique_ptr<IUndockedSearchAppExperienceManagerConfig,wistd::default_delete<IUndockedSearchAppExperienceManagerConfig>>::~unique_ptr<IUndockedSearchAppExperienceManagerConfig,wistd::default_delete<IUndockedSearchAppExperienceManagerConfig>>(&v12);
  return (unsigned int)Error;
}
