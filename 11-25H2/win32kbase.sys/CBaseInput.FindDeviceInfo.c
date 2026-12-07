/*
 * XREFs of ?FindDeviceInfo@CBaseInput@@QEBAPEAUDEVICEINFO@@PEAXH@Z
 * Callers:
 *     ?OnInputSuppressed@CBaseInput@@AEBAXXZ
 *     ?ProcessInput@CHidInput@@EEAAJPEAXKK0@Z
 *     ?ProcessInput@CKeyboardSensor@@EEAAJPEAXKK0@Z
 *     ?ProcessInput@CMouseSensor@@EEAAJPEAXKK0@Z
 * Callees:
 *     ?W32AcquirePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     RawInputManagerDeviceObjectResolveHandle
 *     WPP_RECORDER_AND_TRACE_SF_
 */

struct DEVICEINFO *__fastcall CBaseInput::FindDeviceInfo(CBaseInput *this, char *a2, __int64 a3)
{
  int v3; // esi
  __int64 v4; // r15
  char *v5; // rbx
  char v7; // di
  PVOID v8; // rsi
  char *v9; // rbp
  unsigned __int64 *v10; // rbx
  __int64 i; // rcx
  char v12; // dl
  char v14; // bl
  char v15; // si
  __int64 UserSessionState; // rax
  char v17; // dl
  PVOID Object; // [rsp+78h] [rbp+10h] BYREF

  v3 = a3;
  v4 = 0LL;
  Object = 0LL;
  v5 = a2;
  v7 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (LOBYTE(a2) = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    LOBYTE(a2) = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (LOBYTE(a3) = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    LOBYTE(a3) = 0;
  }
  if ( (_BYTE)a2 || (_BYTE)a3 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      (char)a2,
      a3,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      2u,
      0x11u,
      &WPP_e707f73c5ff83dc2c29746b23add0a6c_Traceguids);
  }
  if ( v5 == (char *)-1LL )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v14 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v14 = 0;
    }
    v15 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v14,
        v15,
        *(void **)(UserSessionState + 56728),
        2u,
        2u,
        0x12u,
        &WPP_e707f73c5ff83dc2c29746b23add0a6c_Traceguids);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v17 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v17 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v7 = 0;
    }
    if ( v17 || v7 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v17,
        v7,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        2u,
        0x13u,
        &WPP_e707f73c5ff83dc2c29746b23add0a6c_Traceguids);
    }
    return 0LL;
  }
  else
  {
    if ( (int)RawInputManagerDeviceObjectResolveHandle(v5, 3u, v3 == 0, &Object) >= 0 )
    {
      v8 = Object;
      v9 = (char *)Object + 72;
      if ( !Object )
      {
        v9 = 0LL;
      }
      v10 = (unsigned __int64 *)*((_QWORD *)this + 154);
      W32AcquirePushLockSharedEx(v10, 0);
      for ( i = **((_QWORD **)this + 155); i; i = *(_QWORD *)(i + 56) )
      {
        if ( (char *)i == v9 )
        {
          v4 = i;
          break;
        }
      }
      ObfDereferenceObject(v8);
      ExReleasePushLockSharedEx(v10, 0);
      KeLeaveCriticalRegion();
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v12 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v12 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v7 = 0;
    }
    if ( v12 || v7 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v12,
        v7,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        2u,
        0x14u,
        &WPP_e707f73c5ff83dc2c29746b23add0a6c_Traceguids);
    }
    return (struct DEVICEINFO *)v4;
  }
}
