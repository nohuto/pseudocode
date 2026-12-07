/*
 * XREFs of ?AddThreadPointerHookData@CTouchProcessor@@QEAAHPEAUtagTHREADINPUTPOINTERLIST@@GK_KIUtagINPUTDEST@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInpLockGuardExclusive@@QEAA@AEAVCEResourceLock@@PEAX@Z
 *     ??0CInputDest@@QEAA@AEBUtagINPUTDEST@@@Z
 *     ??1CInpLockGuardExclusive@@QEAA@XZ
 *     ??1CInputDest@@QEAA@XZ
 *     ?GetMsgPointerId@CTouchProcessor@@AEAAG_K@Z
 *     ?GetWindowHandle@CInputDest@@QEBAPEAUHWND__@@XZ
 *     ?ReferenceMsgData@CTouchProcessor@@AEAAX_KW4tagPOINTERMSGDATA_REFTYPE@@PEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall CTouchProcessor::AddThreadPointerHookData(
        PERESOURCE *a1,
        __int64 a2,
        __int16 a3,
        int a4,
        void *a5,
        int a6,
        struct tagINPUTDEST *a7)
{
  CTouchProcessor *v11; // rcx
  unsigned int v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rcx
  int (__fastcall *v18)(__int64); // rax
  __int64 v19; // rcx
  __int64 v20; // r9
  __int64 v21; // rcx
  __int64 (__fastcall *v22)(__int64); // rax
  __int64 v23; // rax
  __int64 v24; // rdi
  HWND WindowHandle; // rax
  PERESOURCE *v27[7]; // [rsp+28h] [rbp-100h] BYREF
  _BYTE v28[128]; // [rsp+60h] [rbp-C8h] BYREF

  CInpLockGuardExclusive::CInpLockGuardExclusive((CInpLockGuardExclusive *)v27, a1 + 4, a5);
  v12 = 0;
  if ( !a3 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4998);
  }
  if ( a3 != (unsigned __int16)CTouchProcessor::GetMsgPointerId(v11, (__int64)a5) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4999);
  }
  CInputDest::CInputDest((CInputDest *)v28, a7);
  if ( !*(_QWORD *)(a2 + 24) )
  {
    v17 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v14, v13, v15, v16) + 48);
    v18 = *(int (__fastcall **)(__int64))(v17 + 6448);
    if ( v18 )
    {
      if ( v18(v17) >= 0 )
      {
        v21 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v19, v13, v15, v20) + 48);
        v22 = *(__int64 (__fastcall **)(__int64))(v21 + 6456);
        if ( v22 )
        {
          v23 = v22(v21);
          v24 = v23;
          if ( v23 )
          {
            *(_DWORD *)(v23 + 32) = a6;
            *(_WORD *)(v23 + 16) = a3;
            *(_DWORD *)(v23 + 20) = a4;
            *(_QWORD *)(v23 + 24) = a5;
            WindowHandle = CInputDest::GetWindowHandle((CInputDest *)v28);
            *(_DWORD *)(v24 + 48) &= ~1u;
            *(_QWORD *)(v24 + 40) = WindowHandle;
            CTouchProcessor::ReferenceMsgData(a1, (__int64)a5, 5);
            *(_QWORD *)(a2 + 24) = v24;
            v12 = 1;
          }
        }
      }
    }
  }
  CInputDest::~CInputDest((CInputDest *)v28, v13, v15);
  CInpLockGuardExclusive::~CInpLockGuardExclusive(v27);
  return v12;
}
