/*
 * XREFs of ?CallInterceptor@MouseInterceptState@CMouseProcessor@@QEAA?AW4_MOUSE_INTERCEPTION_RESULT@@PEBU_MouseInterceptorData@@PEAU_MouseProcessorData@@@Z
 * Callers:
 *     ?HandleMouseInterceptWorker@CMouseProcessor@@AEAA?AW4_MOUSE_INTERCEPTION_RESULT@@PEAVMouseInputDataEx@1@@Z
 * Callees:
 *     ?IsCurrentInputDesktopInterceptable@MouseInterceptState@CMouseProcessor@@AEBA_NXZ
 *     ?Marshal@MouseInterceptState@CMouseProcessor@@AEAA?AW4_MOUSE_INTERCEPTION_RESULT@@PEBU_MouseInterceptorData@@PEAU_MouseProcessorData@@@Z
 *     ?PerformMarashlingCheck@MouseInterceptState@CMouseProcessor@@AEBA?AW4InterceptMarshalCheck@12@XZ
 *     ?UserModeCallout@MouseInterceptState@CMouseProcessor@@QEAA?AW4_MOUSE_INTERCEPTION_RESULT@@PEBU_MouseInterceptorData@@PEAU_MouseProcessorData@@@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall CMouseProcessor::MouseInterceptState::CallInterceptor(
        __int64 a1,
        const struct _MouseInterceptorData *a2,
        int *a3)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // edi
  _BYTE v13[20]; // [rsp+20h] [rbp-78h] BYREF

  memset(v13, 0, sizeof(v13));
  *(_OWORD *)a3 = *(_OWORD *)v13;
  *((_QWORD *)a3 + 2) = 0LL;
  W32AcquirePushLockExclusiveEx((PULONG_PTR)a1, 0);
  *(_OWORD *)(a1 + 32) = 0LL;
  *(_OWORD *)(a1 + 48) = 0LL;
  *(_OWORD *)(a1 + 64) = 0LL;
  *(_OWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  if ( !CMouseProcessor::MouseInterceptState::IsCurrentInputDesktopInterceptable(
          (CMouseProcessor::MouseInterceptState *)a1,
          v6,
          v7,
          v8) )
  {
    goto LABEL_9;
  }
  v9 = CMouseProcessor::MouseInterceptState::PerformMarashlingCheck(a1);
  if ( v9 != 1 )
  {
    if ( v9 != 2 )
    {
      if ( v9 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9330);
      }
      v10 = CMouseProcessor::MouseInterceptState::Marshal(a1, a2, a3);
      goto LABEL_8;
    }
LABEL_9:
    v11 = 0;
    goto LABEL_10;
  }
  v10 = CMouseProcessor::MouseInterceptState::UserModeCallout((struct W32_PUSH_LOCK *)a1, (__int128 *)a2, a3);
LABEL_8:
  v11 = v10;
LABEL_10:
  W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)a1, 0);
  return v11;
}
