/*
 * XREFs of ?OnHideAppStartCursor@@YAXXZ
 * Callers:
 *     _lambda_2bb7a2ff8864d6893c712a9e9ac801fb_::_lambda_invoker_cdecl_
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     Feature_StartGlassModern__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     zzzCalcStartCursorHide
 *     zzzUpdateCursorImage
 */

void __fastcall OnHideAppStartCursor(__int64 a1, __int64 a2)
{
  ULONG64 v2; // rdi
  struct tagTHREADINFO *v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 *v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // rax
  int v15; // esi
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  _BYTE v19[8]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v20; // [rsp+38h] [rbp-10h]

  v2 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  if ( (unsigned int)v2 >= *(_DWORD *)(W32GetUserSessionState(0xFFFFF78000000004uLL, a2) + 37432) )
  {
    v3 = PtiCurrent();
    if ( v3 != *(struct tagTHREADINFO **)(W32GetUserSessionState(v5, v4) + 19840) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 2682);
    }
    v19[0] = 0;
    v20 = 0LL;
    AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v19);
    if ( (unsigned int)Feature_StartGlassModern__private_IsEnabledDeviceUsageNoInline() )
    {
      *(_DWORD *)(W32GetUserSessionState(v7, v6) + 37432) = 0;
      v11 = (__int64 *)(W32GetUserSessionState(v9, v8) + 37416);
      while ( 1 )
      {
        v12 = *v11;
        if ( !*v11 )
        {
          break;
        }
        v13 = *(unsigned int *)(v12 + 12);
        if ( (v13 & 4) == 0 )
        {
          KeBugCheckEx(0x164u, 0x12uLL, 0LL, 0LL, 0LL);
        }
        if ( (int)v2 - *(_DWORD *)(v12 + 24) <= 0 )
        {
          v16 = *(unsigned int *)(W32GetUserSessionState(v11, v13) + 37432);
          if ( *(_DWORD *)(v12 + 24) - (int)v16 > 0 )
          {
            v15 = *(_DWORD *)(v12 + 24);
            *(_DWORD *)(W32GetUserSessionState(v16, v10) + 37432) = v15;
          }
          v11 = (__int64 *)(v12 + 32);
        }
        else
        {
          v14 = *(_QWORD *)(v12 + 32);
          v10 = (unsigned int)v13 & 0xFFFFFFFB;
          *(_DWORD *)(v12 + 12) = v10;
          *v11 = v14;
          *(_QWORD *)(v12 + 32) = 0LL;
        }
      }
      if ( (int)v2 - *(_DWORD *)(W32GetUserSessionState(v11, v10) + 37432) >= 0 )
      {
        *(_DWORD *)(W32GetUserSessionState(v18, v17) + 37432) = 0;
      }
      zzzUpdateCursorImage(v18, v17);
    }
    else
    {
      zzzCalcStartCursorHide(0LL, 0LL);
    }
    if ( v19[0] )
    {
      --*(_DWORD *)(v20 + 28);
    }
  }
}
