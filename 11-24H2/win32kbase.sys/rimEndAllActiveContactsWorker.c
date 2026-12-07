/*
 * XREFs of rimEndAllActiveContactsWorker
 * Callers:
 *     _lambda_511ac2b97c1247323f798affe6b4aaf6_::_lambda_invoker_cdecl_
 *     RIMEndAllActiveContacts
 *     RIMIDERemoveInjectionDevice
 *     rimOnPnpRemoveCompleteInUserCrit
 * Callees:
 *     RIMAbandonPointerDeviceFrame
 *     RIMAbArbitratePointerDeviceFrame
 *     RIMCmActiveContactsBegin
 *     RIMCmActiveContactsEnd
 *     RIMCmActiveContactsNext
 *     RIMCmDeactivateContact
 *     RIMCmIsContactDeliveringAnyData
 *     RIMCompletePointerDeviceFrame
 *     RIMInsertSimulatedContactEndStateInFrame
 *     RIMStartPointerDeviceFrame
 *     RIMUpdatePointerDeviceStateAfterFrameCompleted
 *     WPP_RECORDER_AND_TRACE_SF_
 */

NTSTATUS __fastcall rimEndAllActiveContactsWorker(struct RawInputManagerObject *a1, __int64 a2, _WORD *a3)
{
  const struct RIMDEV *v4; // r14
  __int64 v5; // r12
  int v6; // r13d
  int v9; // r15d
  __int64 *v10; // rax
  __int64 v11; // xmm1_8
  __int64 active; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int128 v15; // xmm1
  __int64 v16; // xmm0_8
  __int64 v17; // rax
  NTSTATUS result; // eax
  _DWORD *v19; // rbx
  char v20; // bl
  char v21; // di
  __int64 v22; // rax
  char v23; // bl
  char v24; // di
  __int64 UserSessionState; // rax
  __int128 v26; // [rsp+40h] [rbp-29h] BYREF
  __int64 v27; // [rsp+50h] [rbp-19h]
  __int128 v28; // [rsp+58h] [rbp-11h] BYREF
  __int64 v29; // [rsp+68h] [rbp-1h]
  char v30[80]; // [rsp+70h] [rbp+7h] BYREF
  int v31; // [rsp+D8h] [rbp+6Fh]
  LARGE_INTEGER PerformanceCounter; // [rsp+E0h] [rbp+77h]

  v4 = *(const struct RIMDEV **)(a2 + 16);
  v5 = *(_QWORD *)(a2 + 880);
  v6 = *(_DWORD *)(a2 + 852) + 1;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v31 = 0;
  v9 = 0;
  if ( a3 )
  {
    *a3 = 0;
  }
  RIMAbandonPointerDeviceFrame(a1, (__int64)v4);
  v10 = RIMCmActiveContactsBegin((__int64 *)&v28, a2);
  v11 = v10[2];
  v26 = *(_OWORD *)v10;
  v27 = v11;
  while ( 1 )
  {
    active = RIMCmActiveContactsEnd((__int64)v30, a2);
    v15 = *(_OWORD *)active;
    v16 = *(_QWORD *)(active + 16);
    v17 = *(_QWORD *)active;
    v29 = v16;
    v28 = v15;
    if ( (_QWORD)v26 == v17 )
    {
      result = DWORD2(v28);
      if ( DWORD2(v26) == DWORD2(v28) && v27 == v29 )
      {
        break;
      }
    }
    v19 = (_DWORD *)(v27 - 16);
    if ( (*(_DWORD *)(v27 + 16) & 2) == 0 )
    {
      __int2c();
    }
    RIMCmActiveContactsNext(a2, (__int64)&v26);
    if ( (unsigned int)RIMCmIsContactDeliveringAnyData((__int64)v19) )
    {
      if ( !v9 )
      {
        v9 = 1;
        result = RIMStartPointerDeviceFrame((__int64)a1, v4, PerformanceCounter.QuadPart);
        if ( !result )
        {
          v23 = 0;
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
          {
            result = WPP_GLOBAL_Control->Flags[0];
            if ( (result & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
            {
              v23 = 1;
            }
          }
          v24 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v23 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v13, v14);
            result = WPP_RECORDER_AND_TRACE_SF_(
                       WPP_GLOBAL_Control->Logger,
                       v23,
                       v24,
                       *(void **)(UserSessionState + 20520),
                       4u,
                       1u,
                       0x2Au,
                       &WPP_0506f230af1236dcb1827f6a44be6f8f_Traceguids);
          }
          goto LABEL_30;
        }
      }
      RIMInsertSimulatedContactEndStateInFrame((__int64)a1, (__int64)v4, v19, v5 + 1, v6, 1);
      v19[591] |= 4u;
    }
    else
    {
      RIMCmDeactivateContact(a2, (__int64)v19);
      v31 = 1;
    }
  }
  if ( v9 )
  {
    RIMAbArbitratePointerDeviceFrame(a1, (__int64)v4, v14);
    result = RIMCompletePointerDeviceFrame(a1, (__int64)v4, 3u);
    goto LABEL_13;
  }
LABEL_30:
  if ( v31 )
  {
    result = RIMUpdatePointerDeviceStateAfterFrameCompleted(a1, (__int64)v4, 0, 0);
  }
LABEL_13:
  v20 = 0;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    result = WPP_GLOBAL_Control->Flags[0];
    if ( (result & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
    {
      v20 = 1;
    }
  }
  v21 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v20 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v22 = W32GetUserSessionState(WPP_GLOBAL_Control, v13, v14);
    return WPP_RECORDER_AND_TRACE_SF_(
             WPP_GLOBAL_Control->Logger,
             v20,
             v21,
             *(void **)(v22 + 20520),
             4u,
             1u,
             0x2Bu,
             &WPP_0506f230af1236dcb1827f6a44be6f8f_Traceguids);
  }
  return result;
}
