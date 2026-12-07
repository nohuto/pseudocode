/*
 * XREFs of ?PostRawMouseInputToBackgroundListener@@YAXPEAUtagPROCESS_HID_TABLE@@PEAXPEBUtagRAWMOUSE@@_KK@Z
 * Callers:
 *     ?FlushThrottledRawMouseInput@@YAXPEAUtagPROCESS_HID_TABLE@@K@Z
 *     EditionPostRawMouseInputMessage
 * Callees:
 *     ?AllocateHidData@RawInput@InputTraceLogging@@SAXQEAUtagHIDDATA@@KPEAUHWND__@@PEAXW4WhyThatPti@12@@Z
 *     ?AllocateHidData_NoTarget@RawInput@InputTraceLogging@@SAXQEAUtagQ@@PEAX@Z
 *     ?DeliverRawInput@Mouse@InputTraceLogging@@SAX_KPEAUHWND__@@QEAUtagHIDDATA@@PEBUtagRAWMOUSE@@_N@Z
 *     FreeHidData
 *     PostInputMessage
 */

void __fastcall PostRawMouseInputToBackgroundListener(
        struct tagPROCESS_HID_TABLE *a1,
        void *a2,
        const struct tagRAWMOUSE *a3,
        __int64 a4,
        unsigned int a5)
{
  __int64 *v5; // rsi
  const struct tagRAWMOUSE *v7; // r12
  __int64 *v9; // rdi
  PETHREAD *v10; // r14
  int v11; // ebp
  __int64 v12; // rax
  __int64 v13; // rbx
  int v14; // eax
  int v15; // eax
  __int64 v16; // rdi
  int ThreadId; // eax
  HWND v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 UserSessionState; // rax
  _QWORD v24[2]; // [rsp+80h] [rbp-38h] BYREF

  v5 = (__int64 *)*((_QWORD *)a1 + 8);
  v7 = a3;
  v9 = v5;
  if ( v5 )
  {
    v10 = (PETHREAD *)v5[2];
    v11 = 0;
  }
  else
  {
    v20 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 20064);
    v9 = *(__int64 **)(v20 + 136);
    if ( !v9 )
    {
      v22 = *(_QWORD *)(W32GetUserSessionState(v20, v19) + 20064);
      v9 = *(__int64 **)(v22 + 144);
      if ( !v9 )
      {
        UserSessionState = W32GetUserSessionState(v22, v21);
        InputTraceLogging::RawInput::AllocateHidData_NoTarget(*(struct tagQ *const *)(UserSessionState + 20064), a2);
        return;
      }
    }
    v10 = (PETHREAD *)v9[2];
    v11 = 1;
  }
  LOBYTE(a3) = 18;
  v12 = HMAllocObject((__int64)v10, 0LL, (__int64)a3, 104LL);
  v13 = v12;
  if ( v12 )
  {
    v24[1] = v9;
    *(_QWORD *)(v12 + 24) = 0LL;
    v24[0] = v12 + 24;
    HMAssignmentLock((__int64)v24, 1LL);
    v14 = *(_DWORD *)(v13 + 48);
    *(_DWORD *)(v13 + 56) = 0;
    v15 = v14 | 1;
    *(_QWORD *)(v13 + 32) = 0LL;
    *(_DWORD *)(v13 + 60) = 48;
    *(_QWORD *)(v13 + 64) = a2;
    *(_QWORD *)(v13 + 72) = 1LL;
    *(_DWORD *)(v13 + 48) = v15;
    if ( v11 == 1 )
    {
      *(_DWORD *)(v13 + 48) = v15 | 4;
    }
    v16 = *v9;
    if ( v10 )
    {
      ThreadId = (unsigned int)PsGetThreadId(*v10);
    }
    else
    {
      ThreadId = 0;
    }
    InputTraceLogging::RawInput::AllocateHidData((_QWORD *)v13, ThreadId, v16, (__int64)a2, v11);
    v18 = 0LL;
    *(_OWORD *)(v13 + 80) = *(_OWORD *)&v7->usFlags;
    *(_QWORD *)(v13 + 96) = *(_QWORD *)&v7->lLastY;
    if ( v5 )
    {
      v18 = (HWND)*v5;
    }
    InputTraceLogging::Mouse::DeliverRawInput(a4, v18, (struct tagHIDDATA *const)v13, v7, 1);
    if ( !(unsigned int)PostInputMessage(
                          *(struct tagQ **)(v5[2] + 472),
                          (InputTransform *)v5,
                          0xFFu,
                          1LL,
                          *(_QWORD *)v13,
                          a5,
                          0LL,
                          v7->ulExtraInformation,
                          0,
                          0LL,
                          0LL,
                          0LL,
                          0,
                          0,
                          0LL,
                          -1LL) )
    {
      FreeHidData(v13);
    }
  }
}
