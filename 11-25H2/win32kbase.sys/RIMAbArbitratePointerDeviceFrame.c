/*
 * XREFs of RIMAbArbitratePointerDeviceFrame
 * Callers:
 *     rimCreateAndProcessPointerDeviceButtonOnlyFrame
 *     rimDoProcessAnyPointerDeviceInput
 *     rimEndAllActiveContactsWorker
 *     rimEndPointerDeviceStaleContacts
 *     RIMSuppressAllActiveContacts
 * Callees:
 *     rimAbRemoveGlobalPenDeadzoneIfExpired
 *     rimAbSuppressLowerRankActivityForFrame
 *     rimAbSuppressLowerRankActivityInFrame
 *     rimAbUpdateDeadzonesAndResurrectContacts
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMAbArbitratePointerDeviceFrame(struct RawInputManagerObject *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  WPP_TRACE_CONTROL_BLOCK *v5; // rcx
  __int64 v6; // rbp
  _QWORD **v7; // rsi
  unsigned int v8; // r14d
  __int64 v9; // rdx
  __int64 v10; // r8
  char v11; // bl
  char v12; // di
  char v13; // dl
  char v14; // r8
  __int64 v16; // r8
  _QWORD *v17; // rbx
  __int64 *v18; // rax
  __int64 v19; // rdx
  __int64 v20; // r8
  char v21; // bl
  char v22; // di
  __int64 UserSessionState; // rax
  __int64 v24; // rax

  v3 = a2;
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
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
      a2,
      a3,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      1u,
      0x1Cu,
      (GUID *)&WPP_d0136f6132203aac44a878359d3f87a2_Traceguids);
  }
  v6 = *(_QWORD *)(v3 + 480);
  v7 = (_QWORD **)((char *)a1 + 448);
  v8 = 1;
  if ( *(_DWORD *)(W32GetUserSessionState(v5, a2, a3) + 236) )
  {
    rimAbRemoveGlobalPenDeadzoneIfExpired((__int64)a1, v9, v10);
    rimAbUpdateDeadzonesAndResurrectContacts((__int64)a1, v3, v16);
    v17 = *v7;
    while ( v17 != v7 )
    {
      v18 = v17 - 1;
      v17 = (_QWORD *)*v17;
      if ( *v18 != v6 )
      {
        v8 &= rimAbSuppressLowerRankActivityForFrame(a1, *v18, v6);
      }
    }
    rimAbSuppressLowerRankActivityInFrame((__int64)a1, v6);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v21 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v21 = 0;
    }
    v22 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v19, v20);
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v21,
        v22,
        *(void **)(UserSessionState + 20520),
        4u,
        1u,
        0x1Eu,
        (GUID *)&WPP_d0136f6132203aac44a878359d3f87a2_Traceguids,
        v8);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v11 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v11 = 0;
    }
    v12 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v24 = W32GetUserSessionState(WPP_GLOBAL_Control, v9, v10);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v11,
        v12,
        *(void **)(v24 + 20520),
        4u,
        1u,
        0x1Du,
        (GUID *)&WPP_d0136f6132203aac44a878359d3f87a2_Traceguids);
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v13 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v13 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v14 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v14 = 0;
  }
  if ( v13 || v14 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v13,
      v14,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      1u,
      0x1Fu,
      (GUID *)&WPP_d0136f6132203aac44a878359d3f87a2_Traceguids);
  }
  return v8;
}
