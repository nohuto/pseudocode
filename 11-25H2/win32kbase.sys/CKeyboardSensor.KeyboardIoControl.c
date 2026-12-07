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

void __fastcall CKeyboardSensor::KeyboardIoControl(__int64 a1, int a2)
{
  int v3; // ebp
  char v4; // di
  char v5; // si
  char v6; // r14
  __int64 UserSessionState; // rax
  char v8; // bl
  __int64 v9; // rax
  __int64 v10; // rdx
  char v11; // si
  __int64 v12; // rax
  _KEVENT *DispatcherObjectByName; // rax
  char v14; // si
  unsigned int CurrentThreadId; // ebx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // [rsp+40h] [rbp-28h]

  v3 = *(_DWORD *)(a1 + 1336) | a2;
  *(_DWORD *)(a1 + 1336) = v3;
  v4 = 1;
  v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v6 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 56728),
      4u,
      2u,
      0xAu,
      &WPP_a1fdd663e0143125905100910a5d4b9c_Traceguids,
      v3);
  }
  if ( *(_QWORD *)(a1 + 1256) )
  {
    if ( (CBaseInput::SensorLocality::GetInfo(a1 + 1312) & 4) != 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v4 = 0;
      }
      v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v12 = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v4,
          v11,
          *(void **)(v12 + 56728),
          4u,
          2u,
          0xCu,
          &WPP_a1fdd663e0143125905100910a5d4b9c_Traceguids);
      }
      CKeyboardSensor::_KeyboardIOControl((CKeyboardSensor *)a1, v10);
    }
    else
    {
      DispatcherObjectByName = (_KEVENT *)CRIMBase::GetDispatcherObjectByName(a1, 0x12u);
      KeSetEvent(DispatcherObjectByName, 1, 0);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v4 = 0;
      }
      v14 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        CurrentThreadId = (unsigned int)PsGetCurrentThreadId();
        v18 = W32GetUserSessionState(v17, v16);
        LODWORD(v19) = CurrentThreadId;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v4,
          v14,
          *(void **)(v18 + 56728),
          4u,
          2u,
          0xDu,
          &WPP_a1fdd663e0143125905100910a5d4b9c_Traceguids,
          v19);
      }
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v4 = 0;
    }
    v8 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v9 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v4,
        v8,
        *(void **)(v9 + 56728),
        4u,
        2u,
        0xBu,
        &WPP_a1fdd663e0143125905100910a5d4b9c_Traceguids);
    }
  }
}
