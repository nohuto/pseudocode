/*
 * XREFs of RIMAddToActiveDevices
 * Callers:
 *     rimProcessPointerDeviceButtonContact
 *     rimProcessPointerDeviceContact
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     ApiSetPostPointerDeviceInRangeMessage
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     rimQueueApiSetPostPointerDeviceRangeMessageAsyncWorkItem
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall RIMAddToActiveDevices(struct RawInputManagerObject *a1, __int64 a2)
{
  __int64 v2; // rdi
  char *v3; // rsi
  char *v4; // r14
  char *v7; // rdi
  int v8; // eax
  unsigned int v9; // edi
  __int64 v10; // rdx
  __int64 v11; // r8
  _QWORD *v12; // r14
  __int64 v13; // r15
  char v14; // r12
  __int64 UserSessionState; // rax
  char *v16; // rax
  char **v17; // rcx
  void *v18; // rcx
  LARGE_INTEGER DueTime; // [rsp+80h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a2 + 16);
  v3 = (char *)a1 + 448;
  v4 = (char *)*((_QWORD *)a1 + 56);
  if ( (unsigned int)GET_USERCRIT_DISPOSITION() )
  {
    ApiSetPostPointerDeviceInRangeMessage(a2);
  }
  else
  {
    rimQueueApiSetPostPointerDeviceRangeMessageAsyncWorkItem(a1, v2, 1);
  }
  while ( v4 != v3 )
  {
    v7 = v4 - 8;
    v4 = *(char **)v4;
    if ( *(_QWORD *)v7 == a2 )
    {
      if ( (*((_DWORD *)v7 + 6) & 2) != 0 )
      {
        DueTime.LowPart = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3206);
      }
      v8 = *((_DWORD *)v7 + 6);
      if ( (v8 & 1) != 0 )
      {
        *((_DWORD *)v7 + 6) = v8 & 0xFFFFFFFE;
      }
      return 1;
    }
  }
  v12 = (_QWORD *)Win32AllocPoolZInitImpl(256LL, 0x20uLL, 2020635474LL);
  v9 = 0;
  if ( v12 )
  {
    v13 = *(_QWORD *)(a2 + 16);
    *(_DWORD *)(v13 + 172) |= 0x10u;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      LOBYTE(v9) = 1;
    }
    v14 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( (_BYTE)v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v10, v11);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v9,
        v14,
        *(void **)(UserSessionState + 20520),
        4u,
        1u,
        0x27u,
        &WPP_43b59f1f40aa3fa7549b5018f057b1dc_Traceguids,
        v13);
    }
    *v12 = a2;
    v16 = (char *)(v12 + 1);
    v17 = (char **)*((_QWORD *)v3 + 1);
    if ( *v17 != v3 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v16 = v3;
    v9 = 1;
    v12[2] = v17;
    *v17 = v16;
    *((_QWORD *)v3 + 1) = v16;
    if ( *((_DWORD *)a1 + 116) == -1 )
    {
      DueTime.LowPart = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3233);
    }
    if ( ++*((_DWORD *)a1 + 116) == 1 )
    {
      v18 = (void *)*((_QWORD *)a1 + 42);
      DueTime.QuadPart = -1000000LL;
      ZwSetTimer(v18, &DueTime, 0LL, 0LL, 0, 0, 0LL);
    }
  }
  return v9;
}
