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
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  int (*v9)(void); // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  unsigned int (*v14)(void); // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdi
  unsigned __int64 *v18; // rbx
  struct _KTHREAD *v19; // rdi
  bool v20; // bl
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  _BYTE v25[20]; // [rsp+20h] [rbp-38h] BYREF

  if ( CMouseProcessor::MouseInterceptState::PrepareForMarshaling((CMouseProcessor::MouseInterceptState *)a1, a2) )
  {
    v9 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v6, v5, v7, v8) + 48) + 7072LL);
    if ( v9 )
    {
      if ( v9() >= 0 )
      {
        v14 = *(unsigned int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v11, v10, v12, v13) + 48) + 7080LL);
        if ( v14 )
        {
          if ( v14() )
          {
            v17 = *(_QWORD *)(W32GetUserSessionState(v16, v15) + 19944);
            v18 = (unsigned __int64 *)(v17 + 8);
            W32AcquirePushLockSharedEx((PULONG_PTR)(v17 + 8), 0);
            v19 = *(struct _KTHREAD **)(v17 + 32);
            ExReleasePushLockSharedEx(v18, 0);
            KeLeaveCriticalRegion();
            if ( !v19 )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9539);
            }
            W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)a1, 0);
            v20 = CMouseProcessor::MouseInterceptState::MarshalSync::WaitForCallout(
                    (CMouseProcessor::MouseInterceptState::MarshalSync *)(a1 + 104),
                    v19);
            W32AcquirePushLockExclusiveEx((PULONG_PTR)a1, 0);
            if ( !v20
              || !CMouseProcessor::MouseInterceptState::IsCurrentInputDesktopInterceptable(
                    (CMouseProcessor::MouseInterceptState *)a1,
                    v21,
                    v22,
                    v23) )
            {
              memset(v25, 0, sizeof(v25));
              *(_OWORD *)(a1 + 80) = *(_OWORD *)v25;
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
