/*
 * XREFs of ?CreateInstance@CTouchpadAcceleration@@SAJPEAPEAVCDeviceAcceleration@@I@Z
 * Callers:
 *     CTouchpadAcceleration_CreateInstance
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall CTouchpadAcceleration::CreateInstance(struct CDeviceAcceleration **a1, int a2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  char v7; // bl
  char v8; // di
  __int64 UserSessionState; // rax

  *a1 = 0LL;
  v4 = Win32AllocPoolZInitImpl(256LL, 0x68uLL, 1667449188LL);
  if ( v4 )
  {
    *(_BYTE *)(v4 + 8) = 0;
    *(_OWORD *)(v4 + 16) = 0LL;
    *a1 = (struct CDeviceAcceleration *)v4;
    *(_OWORD *)(v4 + 32) = 0LL;
    *(_QWORD *)(v4 + 48) = 0LL;
    *(_OWORD *)(v4 + 56) = 0LL;
    *(_OWORD *)(v4 + 72) = 0LL;
    *(_QWORD *)(v4 + 88) = 0LL;
    *(_QWORD *)v4 = &CTouchpadAcceleration::`vftable';
    *(_DWORD *)(v4 + 96) = a2;
    return 0LL;
  }
  else
  {
    v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
      && WPP_GLOBAL_Control->Level >= 2u;
    v8 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v5);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v7,
        v8,
        *(void **)(UserSessionState + 56728),
        2u,
        0xEu,
        0xBu,
        &WPP_58f787c2302a3afe13225ecc4b1e6b5b_Traceguids);
    }
    return 3221225495LL;
  }
}
