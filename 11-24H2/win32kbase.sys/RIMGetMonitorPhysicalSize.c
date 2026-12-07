/*
 * XREFs of RIMGetMonitorPhysicalSize
 * Callers:
 *     ?rimSetPointerDeviceOutputConfig@@YAXPEAURIMDEV@@PEAUtagHID_POINTER_DEVICE_INFO@@PEAVCLockedInputSpace@@PEAVCLockedInputSpaceRegion@@@Z
 *     RIMIDECreatePointerDeviceInfo
 *     rimInUserCritCreatePointerDeviceInfo
 * Callees:
 *     DrvGetMonitorPhysicalDimensions
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall RIMGetMonitorPhysicalSize(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rax
  char v12; // di
  char v13; // si
  __int64 UserSessionState; // rax
  signed int v15; // eax
  signed int v16; // ecx
  unsigned int v18; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v19; // [rsp+58h] [rbp+10h] BYREF

  v18 = 0;
  v19 = 0;
  v3 = a2;
  *(_OWORD *)a1 = 0LL;
  if ( !a2 )
  {
    v3 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(a1, 0LL, a3) + 44480) + 104LL);
  }
  if ( (int)DrvGetMonitorPhysicalDimensions(*(_QWORD *)(v3 + 80), &v18, &v19, 0LL, 0LL) < 0
    && ((v9 = *(_QWORD *)(W32GetUserSessionState(v6, v5, v7) + 44480), v3 == *(_QWORD *)(v9 + 104))
     || (v11 = W32GetUserSessionState(v9, v8, v10),
         (int)DrvGetMonitorPhysicalDimensions(
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 44480) + 104LL) + 80LL),
                &v18,
                &v19,
                0LL,
                0LL) < 0)) )
  {
    *(_DWORD *)(a1 + 8) = 20320;
    *(_DWORD *)(a1 + 12) = 15240;
    v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v13 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v8, v10);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v12,
        v13,
        *(void **)(UserSessionState + 20520),
        3u,
        1u,
        0x10u,
        &WPP_3013c9feaa54344176ed1677cf3da11c_Traceguids);
    }
  }
  else
  {
    v15 = 1000 * v18;
    v16 = 1000 * v19;
    *(_DWORD *)(a1 + 8) = 1000 * v18;
    *(_DWORD *)(a1 + 12) = v16;
    if ( v15 <= 0 || v16 <= 0 )
    {
      *(_DWORD *)(a1 + 8) = 20320;
      *(_DWORD *)(a1 + 12) = 15240;
    }
  }
  return a1;
}
