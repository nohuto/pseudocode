/*
 * XREFs of ?Marshal@MouseInterceptState@CMouseProcessor@@AEAA?AW4_MOUSE_INTERCEPTION_RESULT@@PEBU_MouseInterceptorData@@PEAU_MouseProcessorData@@@Z
 * Callers:
 *     ?CallInterceptor@MouseInterceptState@CMouseProcessor@@QEAA?AW4_MOUSE_INTERCEPTION_RESULT@@PEBU_MouseInterceptorData@@PEAU_MouseProcessorData@@@Z
 * Callees:
 *     ?IsCurrentInputDesktopInterceptable@MouseInterceptState@CMouseProcessor@@AEBA_NXZ
 *     ?PrepareForMarshaling@MouseInterceptState@CMouseProcessor@@AEAA_NPEBU_MouseInterceptorData@@@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32AcquirePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?WaitForCallout@MarshalSync@MouseInterceptState@CMouseProcessor@@QEAA_NPEAU_KTHREAD@@@Z
 *     _guard_dispatch_icall
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall CMouseProcessor::MouseInterceptState::Marshal(
        __int64 a1,
        const struct _MouseInterceptorData *a2,
        _QWORD *a3)
{
  int (*v5)(void); // rax
  unsigned int (*v6)(void); // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rdi
  unsigned __int64 *v11; // rbx
  struct _KTHREAD *v12; // rdi
  bool v13; // bl
  _BYTE v15[20]; // [rsp+20h] [rbp-38h] BYREF

  if ( CMouseProcessor::MouseInterceptState::PrepareForMarshaling((CMouseProcessor::MouseInterceptState *)a1, a2) )
  {
    v5 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 7072LL);
    if ( v5 )
    {
      if ( v5() >= 0 )
      {
        v6 = *(unsigned int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 7080LL);
        if ( v6 )
        {
          if ( v6() )
          {
            v10 = *(_QWORD *)(W32GetUserSessionState(v8, v7, v9) + 19944);
            v11 = (unsigned __int64 *)(v10 + 8);
            W32AcquirePushLockSharedEx((PULONG_PTR)(v10 + 8), 0);
            v12 = *(struct _KTHREAD **)(v10 + 32);
            ExReleasePushLockSharedEx(v11, 0);
            KeLeaveCriticalRegion();
            if ( !v12 )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9405);
            }
            W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)a1, 0);
            v13 = CMouseProcessor::MouseInterceptState::MarshalSync::WaitForCallout(
                    (CMouseProcessor::MouseInterceptState::MarshalSync *)(a1 + 104),
                    v12);
            W32AcquirePushLockExclusiveEx((PULONG_PTR)a1, 0);
            if ( !v13
              || !CMouseProcessor::MouseInterceptState::IsCurrentInputDesktopInterceptable((CMouseProcessor::MouseInterceptState *)a1) )
            {
              memset(v15, 0, sizeof(v15));
              *(_OWORD *)(a1 + 80) = *(_OWORD *)v15;
              *(_QWORD *)(a1 + 96) = 0LL;
            }
          }
        }
      }
    }
  }
  *(_OWORD *)a3 = *(_OWORD *)(a1 + 80);
  a3[2] = *(_QWORD *)(a1 + 96);
  return *(unsigned int *)a3;
}
