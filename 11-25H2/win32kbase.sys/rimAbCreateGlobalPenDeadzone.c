/*
 * XREFs of rimAbCreateGlobalPenDeadzone
 * Callers:
 *     rimAbUpdateDeadzonesAndResurrectContacts
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_dd
 */

int __fastcall rimAbCreateGlobalPenDeadzone(__int64 a1, _OWORD *a2, _OWORD *a3)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  char v8; // si
  _UNKNOWN **v9; // rax
  char v10; // bp
  int v11; // ebx
  int v12; // edi
  __int64 UserSessionState; // rax

  if ( !*(_DWORD *)(W32GetUserSessionState(0xFFFFF78000000004uLL, a2, a3) + 236) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 114);
  }
  *(_DWORD *)(a1 + 492) = 1;
  *(_DWORD *)(a1 + 704) = ((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24) + 250;
  *(_OWORD *)(a1 + 496) = *a2;
  *(_OWORD *)(a1 + 512) = a2[1];
  *(_OWORD *)(a1 + 528) = a2[2];
  *(_OWORD *)(a1 + 544) = a2[3];
  *(_OWORD *)(a1 + 560) = a2[4];
  *(_OWORD *)(a1 + 576) = a2[5];
  *(_OWORD *)(a1 + 592) = a2[6];
  *(_OWORD *)(a1 + 608) = *a3;
  *(_OWORD *)(a1 + 624) = a3[1];
  *(_OWORD *)(a1 + 640) = a3[2];
  *(_OWORD *)(a1 + 656) = a3[3];
  *(_OWORD *)(a1 + 672) = a3[4];
  *(_OWORD *)(a1 + 688) = a3[5];
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v8 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v8 = 0;
  }
  v9 = &WPP_RECORDER_INITIALIZED;
  v10 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v11 = *(_DWORD *)(a1 + 652);
    v12 = *(_DWORD *)(a1 + 648);
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v6, v7);
    LODWORD(v9) = WPP_RECORDER_AND_TRACE_SF_dd(
                    WPP_GLOBAL_Control->Logger,
                    v8,
                    v10,
                    *(void **)(UserSessionState + 20520),
                    4u,
                    1u,
                    0xAu,
                    (GUID *)&WPP_d0136f6132203aac44a878359d3f87a2_Traceguids,
                    v12,
                    v11);
  }
  return (int)v9;
}
