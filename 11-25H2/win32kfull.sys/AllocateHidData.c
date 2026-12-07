/*
 * XREFs of AllocateHidData
 * Callers:
 *     ?PostHidInput@@YAHPEAUDEVICEINFO@@PEAXKPEAUtagWND@@_K@Z
 *     ?PostRawKeyboardInputToForeground@@YAHPEAU_RAW_INPUT_FOREGROUND_TARGET@@KPEAXPEAU_KEYBOARD_INPUT_DATA@@IG@Z
 *     ?PostRawKeyboardInputToSinks@@YAXKPEAXPEAU_KEYBOARD_INPUT_DATA@@IGH@Z
 *     CopyHidData
 *     EditionPostRawMouseInputMessage
 * Callees:
 *     ?AllocateHidData@RawInput@InputTraceLogging@@SAXQEAUtagHIDDATA@@KPEAUHWND__@@PEAXW4WhyThatPti@12@@Z
 *     ?AllocateHidData_NoTarget@RawInput@InputTraceLogging@@SAXQEAUtagQ@@PEAX@Z
 */

__int64 __fastcall AllocateHidData(void *a1, __int64 a2, __int64 a3, __int64 a4, __int64 *a5)
{
  __int64 *v5; // rbx
  int ThreadId; // edi
  unsigned int v8; // esi
  int v10; // ebp
  PETHREAD *v11; // r14
  __int64 v12; // r9
  unsigned int v14; // r12d
  __int64 v15; // rax
  __int64 v16; // rsi
  int v17; // eax
  __int64 v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 UserSessionState; // rax
  _QWORD v24[2]; // [rsp+30h] [rbp-38h] BYREF
  int v25; // [rsp+78h] [rbp+10h]

  v25 = a2;
  v5 = a5;
  ThreadId = 0;
  v8 = a3;
  if ( a5 )
  {
    v10 = 0;
  }
  else
  {
    v20 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 20064);
    v5 = *(__int64 **)(v20 + 136);
    if ( !v5 )
    {
      v22 = *(_QWORD *)(W32GetUserSessionState(v20, v19) + 20064);
      v5 = *(__int64 **)(v22 + 144);
      if ( !v5 )
      {
        UserSessionState = W32GetUserSessionState(v22, v21);
        InputTraceLogging::RawInput::AllocateHidData_NoTarget(*(struct tagQ *const *)(UserSessionState + 20064), a1);
        return 0LL;
      }
    }
    v10 = 1;
  }
  v11 = (PETHREAD *)v5[2];
  v12 = v8 + 80;
  if ( (unsigned int)v12 < v8 )
  {
    return 0LL;
  }
  v14 = v8 + 24;
  if ( v8 + 24 < v8 )
  {
    return 0LL;
  }
  LOBYTE(a3) = 18;
  v15 = HMAllocObject(v5[2], 0LL, a3, v12);
  v16 = v15;
  if ( v15 )
  {
    v24[1] = v5;
    *(_QWORD *)(v15 + 24) = 0LL;
    v24[0] = v15 + 24;
    HMAssignmentLock((__int64)v24, 1LL);
    *(_DWORD *)(v16 + 56) = v25;
    v17 = *(_DWORD *)(v16 + 48) | 1;
    *(_DWORD *)(v16 + 60) = v14;
    *(_QWORD *)(v16 + 64) = a1;
    *(_QWORD *)(v16 + 72) = a4;
    *(_QWORD *)(v16 + 32) = 0LL;
    *(_DWORD *)(v16 + 48) = v17;
    if ( v10 == 1 )
    {
      *(_DWORD *)(v16 + 48) = v17 | 4;
    }
    v18 = *v5;
    if ( v11 )
    {
      ThreadId = (unsigned int)PsGetThreadId(*v11);
    }
    InputTraceLogging::RawInput::AllocateHidData((_QWORD *)v16, ThreadId, v18, (__int64)a1, v10);
  }
  return v16;
}
