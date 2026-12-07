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
  int v6; // eax
  unsigned int v7; // eax
  unsigned int v8; // edi
  _BYTE v10[20]; // [rsp+20h] [rbp-78h] BYREF

  memset(v10, 0, sizeof(v10));
  *(_OWORD *)a3 = *(_OWORD *)v10;
  *((_QWORD *)a3 + 2) = 0LL;
  W32AcquirePushLockExclusiveEx((PULONG_PTR)a1, 0);
  *(_OWORD *)(a1 + 32) = 0LL;
  *(_OWORD *)(a1 + 48) = 0LL;
  *(_OWORD *)(a1 + 64) = 0LL;
  *(_OWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  if ( !CMouseProcessor::MouseInterceptState::IsCurrentInputDesktopInterceptable((CMouseProcessor::MouseInterceptState *)a1) )
  {
    goto LABEL_9;
  }
  v6 = CMouseProcessor::MouseInterceptState::PerformMarashlingCheck(a1);
  if ( v6 != 1 )
  {
    if ( v6 != 2 )
    {
      if ( v6 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9196);
      }
      v7 = CMouseProcessor::MouseInterceptState::Marshal(a1, a2, a3);
      goto LABEL_8;
    }
LABEL_9:
    v8 = 0;
    goto LABEL_10;
  }
  v7 = CMouseProcessor::MouseInterceptState::UserModeCallout((struct W32_PUSH_LOCK *)a1, (__int128 *)a2, a3);
LABEL_8:
  v8 = v7;
LABEL_10:
  W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)a1, 0);
  return v8;
}
