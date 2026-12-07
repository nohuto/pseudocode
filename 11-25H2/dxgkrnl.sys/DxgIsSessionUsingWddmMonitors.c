/*
 * XREFs of ?DxgIsSessionUsingWddmMonitors@@YAHXZ
 * Callers:
 *     ?ApplyTopologyWorker@CCD_TOPOLOGY@@AEAAJIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?EnumAdaptersCallback@@YAJPEAVDXGADAPTER@@PEAX@Z
 *     DxgkGetAdapterDeviceDesc
 * Callees:
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgIsSessionUsingWddmMonitors(__int64 a1, __int64 a2)
{
  unsigned int v2; // edi
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v5; // rsi
  struct DXGPROCESS *v6; // rax
  __int64 v7; // rax
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  int v12; // [rsp+60h] [rbp+8h] BYREF

  v2 = 0;
  v12 = 0;
  CurrentProcess = PsGetCurrentProcess(a1, a2);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v5 = (struct DXGPROCESS *)ProcessDxgProcess;
  if ( !ProcessDxgProcess || (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) != 0 )
  {
    Current = DXGTHREAD::GetCurrent();
    if ( Current )
    {
      v6 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
      if ( v6 )
      {
        goto LABEL_4;
      }
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
      Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
      v6 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
      if ( v6 )
      {
        goto LABEL_4;
      }
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 3012;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 3012LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  v6 = v5;
  if ( !v5 )
  {
    return 1LL;
  }
LABEL_4:
  v7 = *((_QWORD *)v6 + 11);
  if ( !v7 )
  {
    return 1LL;
  }
  if ( !(*(unsigned int (__fastcall **)(_QWORD, _QWORD, int *))(v7 + 240))(0LL, 0LL, &v12) || v12 )
  {
    return 1;
  }
  return v2;
}
