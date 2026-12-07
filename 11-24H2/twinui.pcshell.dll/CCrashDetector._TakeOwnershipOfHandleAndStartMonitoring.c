/*
 * XREFs of ?_TakeOwnershipOfHandleAndStartMonitoring@CCrashDetector@@AEAAJPEAXPEAVCHandler@1@@Z
 * Callers:
 *     ?_StartMonitoringThreadOfWindow@CCrashDetector@@AEAAJPEAUHWND__@@PEAVCHandler@1@@Z
 *     CCrashDetector::TakeOwnershipOfHandleAndStartMonitoring__lambda_27283753ed325f6243441eb816a28818___
 * Callees:
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ
 *     ??1?$unique_ptr@VIUndockedSearchAppExperienceManagerConfig@@U?$default_delete@VIUndockedSearchAppExperienceManagerConfig@@@wistd@@@wistd@@QEAA@XZ
 *     ?ResultFromKnownLastError@@YAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCrashDetector::_TakeOwnershipOfHandleAndStartMonitoring(
        char *pv,
        char *a2,
        struct CCrashDetector::CHandler *a3)
{
  char *v6; // rbx
  HANDLE *v7; // r15
  signed int Error; // esi
  PTP_WAIT ThreadpoolWait; // rax

  v6 = a2;
  if ( a3 )
  {
    if ( *((_QWORD *)pv + 2) )
    {
      Error = -2147418113;
      goto LABEL_5;
    }
    v7 = (HANDLE *)(pv + 8);
    v6 = 0LL;
    CAutoHandle<void *>::~CAutoHandle<void *>((void **)pv + 1);
    *v7 = a2;
    if ( !a2 )
    {
      Error = -2147024809;
LABEL_5:
      (**(void (__fastcall ***)(struct CCrashDetector::CHandler *, __int64))a3)(a3, 1LL);
      goto LABEL_6;
    }
    ThreadpoolWait = CreateThreadpoolWait(CCrashDetector::s_ObjectSignaledHandler, pv, 0LL);
    *((_QWORD *)pv + 2) = ThreadpoolWait;
    if ( ThreadpoolWait )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
        goto LABEL_5;
      }
    }
    wistd::unique_ptr<IUndockedSearchAppExperienceManagerConfig,wistd::default_delete<IUndockedSearchAppExperienceManagerConfig>>::~unique_ptr<IUndockedSearchAppExperienceManagerConfig,wistd::default_delete<IUndockedSearchAppExperienceManagerConfig>>((__int64 (__fastcall ****)(_QWORD, __int64))pv);
    *(_QWORD *)pv = a3;
    SetThreadpoolWait(*((PTP_WAIT *)pv + 2), *v7, 0LL);
    return (unsigned int)Error;
  }
  Error = -2147024809;
LABEL_6:
  if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    CloseHandle(v6);
  }
  return (unsigned int)Error;
}
