/*
 * XREFs of ApiSetEdtionGetInputDesktopId
 * Callers:
 *     ?Enable@MouseInterceptState@CMouseProcessor@@QEAA_NW4_MOUSE_PREINTERCEPT_BEHAVIOR@@@Z
 *     ?GetInterceptStateAndBehavior@MouseInterceptState@CMouseProcessor@@QEBA_NPEAW4_MOUSE_PREINTERCEPT_BEHAVIOR@@@Z
 *     ?HandleMouseInterceptWorker@CMouseProcessor@@AEAA?AW4_MOUSE_INTERCEPTION_RESULT@@PEAVMouseInputDataEx@1@@Z
 *     ?IsCurrentInputDesktopInterceptable@MouseInterceptState@CMouseProcessor@@AEBA_NXZ
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 ApiSetEdtionGetInputDesktopId()
{
  __int64 v0; // rbx
  int (*v1)(void); // rax
  __int64 (*v2)(void); // rax

  v0 = 0LL;
  v1 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 7056LL);
  if ( v1 )
  {
    if ( v1() >= 0 )
    {
      v2 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 7064LL);
      if ( v2 )
      {
        return v2();
      }
    }
  }
  return v0;
}
