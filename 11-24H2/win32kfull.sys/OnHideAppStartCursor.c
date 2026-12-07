/*
 * XREFs of ?OnHideAppStartCursor@@YAXXZ
 * Callers:
 *     _lambda_2bb7a2ff8864d6893c712a9e9ac801fb_::_lambda_invoker_cdecl_
 * Callees:
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     Feature_StartGlassModern__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     zzzCalcStartCursorHide
 *     zzzUpdateCursorImage
 */

void OnHideAppStartCursor(void)
{
  ULONG64 v0; // rdi
  __int64 v1; // rdx
  __int64 v2; // rcx
  struct tagTHREADINFO *v3; // rbx
  __int64 v4; // rcx
  AtomicExecutionCheck *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 CurrentThreadWin32Thread; // rsi
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 *v11; // rcx
  __int64 v12; // rbx
  int v13; // edx
  __int64 v14; // rax
  int v15; // ebp
  __int64 v16; // rcx
  __int64 v17; // rcx

  v0 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  if ( (unsigned int)v0 >= *(_DWORD *)(W32GetUserSessionState(0xFFFFF78000000004uLL) + 37432) )
  {
    v3 = PtiCurrent(v2, v1);
    if ( v3 != *(struct tagTHREADINFO **)(W32GetUserSessionState(v4) + 19840) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 2640);
    }
    AtomicExecutionCheck::EnforceConsistency(v5);
    CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v7, v6);
    ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
    if ( (unsigned int)Feature_StartGlassModern__private_IsEnabledDeviceUsageNoInline() )
    {
      *(_DWORD *)(W32GetUserSessionState(v9) + 37432) = 0;
      v11 = (__int64 *)(W32GetUserSessionState(v10) + 37416);
      while ( 1 )
      {
        v12 = *v11;
        if ( !*v11 )
        {
          break;
        }
        v13 = *(_DWORD *)(v12 + 12);
        if ( (v13 & 4) == 0 )
        {
          KeBugCheckEx(0x164u, 0x12uLL, 0LL, 0LL, 0LL);
        }
        if ( (int)v0 - *(_DWORD *)(v12 + 24) <= 0 )
        {
          v16 = *(unsigned int *)(W32GetUserSessionState(v11) + 37432);
          if ( *(_DWORD *)(v12 + 24) - (int)v16 > 0 )
          {
            v15 = *(_DWORD *)(v12 + 24);
            *(_DWORD *)(W32GetUserSessionState(v16) + 37432) = v15;
          }
          v11 = (__int64 *)(v12 + 32);
        }
        else
        {
          v14 = *(_QWORD *)(v12 + 32);
          *(_DWORD *)(v12 + 12) = v13 & 0xFFFFFFFB;
          *v11 = v14;
          *(_QWORD *)(v12 + 32) = 0LL;
        }
      }
      if ( (int)v0 - *(_DWORD *)(W32GetUserSessionState(v11) + 37432) >= 0 )
      {
        *(_DWORD *)(W32GetUserSessionState(v17) + 37432) = 0;
      }
      zzzUpdateCursorImage(v17);
    }
    else
    {
      zzzCalcStartCursorHide(0LL, 0);
    }
    --*(_DWORD *)(CurrentThreadWin32Thread + 28);
  }
}
