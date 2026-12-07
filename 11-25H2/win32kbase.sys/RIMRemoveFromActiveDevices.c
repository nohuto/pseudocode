/*
 * XREFs of RIMRemoveFromActiveDevices
 * Callers:
 *     RIMFreePointerDevice
 *     RIMUpdatePointerDeviceStateAfterFrameCompleted
 * Callees:
 *     ??0RIMLOCKExclusiveIfNeeded@@QEAA@PEAURIMLOCK@@@Z
 *     ??1RIMLOCKExclusiveIfNeeded@@QEAA@XZ
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     ApiSetPostPointerDeviceOutOfRangeMessage
 *     GreDeleteFastMutex
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     rimFindLastDeviceFrame
 *     rimQueueApiSetPostPointerDeviceRangeMessageAsyncWorkItem
 *     RIMUpdatePrimaryDevice
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall RIMRemoveFromActiveDevices(struct RawInputManagerObject *a1, __int64 a2)
{
  __int64 v4; // r8
  __int64 v5; // rdx
  struct RawInputManagerObject *v6; // rdi
  __int64 LastDeviceFrame; // rax
  __int64 v8; // rbp
  unsigned int v9; // esi
  struct RawInputManagerObject *v10; // rsi
  char *v11; // r15
  __int64 v12; // rbp
  char v13; // di
  char v14; // r12
  __int64 UserSessionState; // rax
  __int64 v16; // rdx
  __int64 v17; // rdx
  struct RawInputManagerObject **v18; // rax
  unsigned __int64 *v20; // [rsp+98h] [rbp+10h] BYREF

  RIMLOCKExclusiveIfNeeded::RIMLOCKExclusiveIfNeeded(
    (RIMLOCKExclusiveIfNeeded *)&v20,
    (struct RawInputManagerObject *)((char *)a1 + 760));
  v5 = *(_QWORD *)(a2 + 16);
  v6 = (struct RawInputManagerObject *)*((_QWORD *)a1 + 56);
  if ( v5 )
  {
    LastDeviceFrame = rimFindLastDeviceFrame((__int64)a1, v5);
    v8 = LastDeviceFrame;
    if ( LastDeviceFrame )
    {
      v9 = 0;
      if ( *(_DWORD *)(LastDeviceFrame + 24) )
      {
        do
        {
          if ( !gbIgnoreStressedOutStuff && (*(_DWORD *)(232LL * v9 + *(_QWORD *)(v8 + 232) + 28) & 0x2000006) != 0 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 131080, 2726);
          }
          ++v9;
        }
        while ( v9 != *(_DWORD *)(v8 + 24) );
      }
    }
  }
  if ( *((_QWORD *)a1 + 60) == a2 )
  {
    RIMUpdatePrimaryDevice((__int64)a1, 0LL, v4);
  }
  while ( 1 )
  {
    v10 = v6;
    if ( v6 == (struct RawInputManagerObject *)((char *)a1 + 448) )
    {
      break;
    }
    v11 = (char *)v6 - 8;
    v6 = *(struct RawInputManagerObject **)v6;
    if ( *(_QWORD *)v11 == a2 )
    {
      v12 = *(_QWORD *)(a2 + 16);
      *(_DWORD *)(v12 + 172) &= ~0x10u;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v13 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v13 = 0;
      }
      v14 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v5, v4);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v13,
          v14,
          *(void **)(UserSessionState + 20520),
          4u,
          1u,
          0x25u,
          &WPP_43b59f1f40aa3fa7549b5018f057b1dc_Traceguids,
          v12);
      }
      if ( (*((_DWORD *)v11 + 6) & 1) == 0 )
      {
        if ( (unsigned int)GET_USERCRIT_DISPOSITION() )
        {
          ApiSetPostPointerDeviceOutOfRangeMessage(a2, v16);
        }
        else
        {
          rimQueueApiSetPostPointerDeviceRangeMessageAsyncWorkItem(a1, v12, 0);
        }
      }
      v17 = *(_QWORD *)v10;
      if ( *(struct RawInputManagerObject **)(*(_QWORD *)v10 + 8LL) != v10
        || (v18 = (struct RawInputManagerObject **)*((_QWORD *)v10 + 1), *v18 != v10) )
      {
        __fastfail(3u);
      }
      *v18 = (struct RawInputManagerObject *)v17;
      *(_QWORD *)(v17 + 8) = v18;
      GreDeleteFastMutex(v11);
      if ( !*((_DWORD *)a1 + 116) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2777);
      }
      --*((_DWORD *)a1 + 116);
      break;
    }
  }
  RIMLOCKExclusiveIfNeeded::~RIMLOCKExclusiveIfNeeded(&v20);
  return 1LL;
}
