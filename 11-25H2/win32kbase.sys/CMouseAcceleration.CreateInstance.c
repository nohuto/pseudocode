/*
 * XREFs of ?CreateInstance@CMouseAcceleration@@SAJPEAPEAVCDeviceAcceleration@@I@Z
 * Callers:
 *     CMouseAcceleration_CreateInstance
 * Callees:
 *     ?UpdateMouseSensitivity@MOUSE_SENSITIVITY_INFO@CMouseAcceleration@@QEAAXI@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall CMouseAcceleration::CreateInstance(struct CDeviceAcceleration **a1, unsigned int a2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  struct CDeviceAcceleration *v6; // rbx
  __int64 result; // rax
  char v8; // di
  char v9; // bl
  __int64 UserSessionState; // rax

  *a1 = 0LL;
  v4 = Win32AllocPoolZInitImpl(256LL, 0x78uLL, 1667449188LL);
  v6 = (struct CDeviceAcceleration *)v4;
  if ( v4 )
  {
    *(_BYTE *)(v4 + 8) = 0;
    *(_OWORD *)(v4 + 16) = 0LL;
    *(_OWORD *)(v4 + 32) = 0LL;
    *(_QWORD *)(v4 + 48) = 0LL;
    *(_OWORD *)(v4 + 56) = 0LL;
    *(_OWORD *)(v4 + 72) = 0LL;
    *(_QWORD *)(v4 + 88) = 0LL;
    *(_QWORD *)v4 = &CMouseAcceleration::`vftable';
    *(_DWORD *)(v4 + 96) = a2;
    *(_DWORD *)(v4 + 104) = 0;
    *(_DWORD *)(v4 + 108) = 0;
    *(_BYTE *)(v4 + 112) = 1;
    CMouseAcceleration::MOUSE_SENSITIVITY_INFO::UpdateMouseSensitivity(
      (CMouseAcceleration::MOUSE_SENSITIVITY_INFO *)(v4 + 104),
      a2);
    result = 0LL;
    *a1 = v6;
  }
  else
  {
    v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
      && WPP_GLOBAL_Control->Level >= 2u;
    v9 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v5);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v8,
        v9,
        *(void **)(UserSessionState + 56728),
        2u,
        0xEu,
        0xAu,
        &WPP_58f787c2302a3afe13225ecc4b1e6b5b_Traceguids);
    }
    return 3221225495LL;
  }
  return result;
}
