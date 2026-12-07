/*
 * XREFs of NtUserSetAdditionalPowerThrottlingProcess
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?ValidateReceivingHwnd@@YAPEAUtagWND@@PEAUHWND__@@W4ValidateHwndCheck@@@Z
 *     __security_check_cookie
 *     _IsTopLevelWindow
 *     memset_0
 *     ProcessInfoFromHandle
 *     SetLastNtError
 *     UserSetLastError
 */

ULONG NtUserSetAdditionalPowerThrottlingProcess(HWND WindowHandle, ULONG ProcessHandlesCount, PHANDLE ProcessHandles)
{
  __int64 v3; // r14
  ULONG v5; // esi
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // r15
  QualityOfService *v9; // rcx
  __int64 CurrentProcessWow64Process; // rax
  unsigned int i; // edi
  __int64 v12; // rax
  QualityOfService *v13; // rcx
  __int64 *v14; // rbx
  __int64 v15; // rdi
  __int64 v16; // rdx
  __int64 v17; // rcx
  _BYTE v20[16]; // [rsp+50h] [rbp-148h] BYREF
  __int64 v21; // [rsp+60h] [rbp-138h] BYREF
  _BYTE v22[248]; // [rsp+68h] [rbp-130h] BYREF

  v3 = ProcessHandlesCount;
  v5 = 0;
  v6 = EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v20);
  v7 = ValidateReceivingHwnd((__int64)WindowHandle, 0);
  v8 = v7;
  if ( v7 )
  {
    if ( *(_QWORD *)(*(_QWORD *)(v7 + 16) + 464LL) == *(_QWORD *)(v6 + 464)
      && IsTopLevelWindow(v7)
      && (unsigned int)v3 <= 0x20
      && ((_DWORD)v3 == 0) == (ProcessHandles == 0LL) )
    {
      v21 = 0LL;
      memset_0(v22, 0, sizeof(v22));
      if ( (_DWORD)v3 )
      {
        CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(v9);
        ProbeForRead(ProcessHandles, 8LL * (unsigned int)v3, CurrentProcessWow64Process != 0 ? 1 : 4);
        for ( i = 0; i < (unsigned int)v3; ++i )
        {
          v12 = ProcessInfoFromHandle(ProcessHandles[i]);
          *(_QWORD *)&v22[8 * i - 8] = v12;
          if ( !v12 )
          {
            goto LABEL_19;
          }
          v9 = *(QualityOfService **)(v8 + 16);
          if ( v12 == *((_QWORD *)v9 + 58) )
          {
            goto LABEL_19;
          }
        }
      }
      QualityOfService::BeginDeferReport(v9);
      if ( (*(_DWORD *)(v8 + 380) & 0x8000000) != 0 )
      {
        tagWND::DwsUnlinkAllProcesses(v8, 2LL);
      }
      if ( (_DWORD)v3 )
      {
        v14 = &v21;
        v15 = v3;
        do
        {
          tagWND::DwsLinkProcess(v8, *v14++, 2LL);
          --v15;
        }
        while ( v15 );
      }
      QualityOfService::EndDeferReport(v13);
      v5 = 1;
    }
    else
    {
LABEL_19:
      UserSetLastError(87);
    }
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v20);
  UserSessionSwitchLeaveCrit(v17, v16);
  return v5;
}
