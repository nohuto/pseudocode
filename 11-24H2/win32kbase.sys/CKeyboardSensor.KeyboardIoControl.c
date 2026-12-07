/*
 * XREFs of ?KeyboardIoControl@CKeyboardSensor@@QEAAXW4KeyboardControlCodes@@@Z
 * Callers:
 *     IoControl
 * Callees:
 *     ?_KeyboardIOControl@CKeyboardSensor@@AEAAXXZ
 *     ?GetDispatcherObjectByName@CRIMBase@@IEBAPEAXW4DispatcherHandleName@1@@Z
 *     ?GetInfo@SensorLocality@CBaseInput@@QEBA?AW4SensorLocalityInfo@@XZ
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

void __fastcall CKeyboardSensor::KeyboardIoControl(__int64 a1, int a2, __int64 a3)
{
  int v4; // ebp
  char v5; // di
  char v6; // si
  char v7; // r14
  __int64 UserSessionState; // rax
  char v9; // bl
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  char v13; // si
  __int64 v14; // rax
  _KEVENT *DispatcherObjectByName; // rax
  char v16; // si
  unsigned int CurrentThreadId; // ebx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rax
  __int64 v22; // [rsp+40h] [rbp-28h]

  v4 = *(_DWORD *)(a1 + 1336) | a2;
  *(_DWORD *)(a1 + 1336) = v4;
  v5 = 1;
  v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v7 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control, a3);
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      *(void **)(UserSessionState + 56728),
      4u,
      2u,
      0xAu,
      &WPP_a1fdd663e0143125905100910a5d4b9c_Traceguids,
      v4);
  }
  if ( *(_QWORD *)(a1 + 1256) )
  {
    if ( (CBaseInput::SensorLocality::GetInfo(a1 + 1312) & 4) != 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v5 = 0;
      }
      v13 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v14 = W32GetUserSessionState(WPP_GLOBAL_Control, v11, v12);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v5,
          v13,
          *(void **)(v14 + 56728),
          4u,
          2u,
          0xCu,
          &WPP_a1fdd663e0143125905100910a5d4b9c_Traceguids);
      }
      CKeyboardSensor::_KeyboardIOControl((CKeyboardSensor *)a1, v11, v12);
    }
    else
    {
      DispatcherObjectByName = (_KEVENT *)CRIMBase::GetDispatcherObjectByName(a1, 0x12u);
      KeSetEvent(DispatcherObjectByName, 1, 0);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v5 = 0;
      }
      v16 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        CurrentThreadId = (unsigned int)PsGetCurrentThreadId();
        v21 = W32GetUserSessionState(v19, v18, v20);
        LODWORD(v22) = CurrentThreadId;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v5,
          v16,
          *(void **)(v21 + 56728),
          4u,
          2u,
          0xDu,
          &WPP_a1fdd663e0143125905100910a5d4b9c_Traceguids,
          v22);
      }
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v5 = 0;
    }
    v9 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v10 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control, a3);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v5,
        v9,
        *(void **)(v10 + 56728),
        4u,
        2u,
        0xBu,
        &WPP_a1fdd663e0143125905100910a5d4b9c_Traceguids);
    }
  }
}
