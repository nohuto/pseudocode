/*
 * XREFs of ?DxgkSetKernelDisplayPolicy@@YAJW4DXGK_DISPLAY_POLICY@@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?AcquireExclusive@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?DisableDisplayBroker@DispBrokerClient@@QEAAXXZ
 *     ?DisconnectDisplayBroker@DispBrokerClient@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkSetKernelDisplayPolicy(int a1, int a2)
{
  DXGGLOBAL *Global; // rax
  struct DXGSESSIONDATA *SessionData; // rax
  struct DXGSESSIONDATA *v6; // rdi
  int v7; // ebx
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  BOOL v11; // ebx
  __int64 CurrentProcess; // rax
  unsigned int ProcessSessionId; // eax
  __int64 v14; // rax
  unsigned int v15; // eax
  _BYTE v17[32]; // [rsp+50h] [rbp-28h] BYREF

  Global = DXGGLOBAL::GetGlobal();
  SessionData = DXGGLOBAL::GetSessionData(Global);
  v6 = SessionData;
  if ( !SessionData )
  {
    CurrentProcess = PsGetCurrentProcess();
    ProcessSessionId = PsGetProcessSessionId(CurrentProcess);
    WdLogSingleEntry1(1LL, ProcessSessionId);
    WdLogGlobalForLineNumber = 35;
    v14 = PsGetCurrentProcess();
    v15 = PsGetProcessSessionId(v14);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"Called DxgkSetKernelDisplayPolicy without session data in session 0x%I64x",
      v15,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221226581LL;
  }
  v7 = a1 - 1;
  if ( !v7 )
  {
    if ( a2 )
    {
      DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v17, (struct _KTHREAD **)SessionData + 2375, 0);
      DXGAUTOPUSHLOCK::AcquireExclusive((DXGAUTOPUSHLOCK *)v17);
      *((_BYTE *)v6 + 18992) = 1;
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v17);
    }
    else
    {
      DispBrokerClient::DisableDisplayBroker((struct _KTHREAD **)SessionData + 2373);
    }
    return 0LL;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    *((_BYTE *)SessionData + 18499) = a2 == 0;
    return 0LL;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    *((_BYTE *)SessionData + 18498) = a2 == 0;
    return 0LL;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    v11 = a2 != 0;
    if ( *((_BYTE *)SessionData + 18993) != (a2 != 0) )
    {
      *((_BYTE *)SessionData + 18993) = v11;
      DispBrokerClient::DisconnectDisplayBroker((struct DXGSESSIONDATA *)((char *)SessionData + 18984));
    }
    *((_BYTE *)v6 + 18500) = v11;
    return 0LL;
  }
  if ( v10 == 1 )
  {
    *((_BYTE *)SessionData + 18501) = a2 != 0;
    return 0LL;
  }
  return 3221225485LL;
}
