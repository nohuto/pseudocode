/*
 * XREFs of RaUnitClearUnresponsiveAttribute
 * Callers:
 *     RaUnitUnresponsiveAttributeMgmt
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0zqjuuujsssq_EtwWriteTransfer
 *     RaCallMiniportUnitControl
 *     RaidIsUnitControlSupported
 *     StorpTelemetryMarkUnitResponsive
 *     WPP_SF_q
 */

__int64 __fastcall RaUnitClearUnresponsiveAttribute(__int64 a1)
{
  bool v1; // zf
  __int64 v3; // r14
  char IsUnitControlSupported; // al
  __int64 v5; // rcx
  __int64 v6; // rdx
  _OWORD v8[2]; // [rsp+70h] [rbp+7h] BYREF
  __int128 v9; // [rsp+90h] [rbp+27h]
  __int64 v10; // [rsp+A0h] [rbp+37h]

  v1 = (*(_BYTE *)(a1 + 506) & 2) == 0;
  memset(v8, 0, sizeof(v8));
  v10 = 0LL;
  v9 = 0LL;
  if ( !v1 )
  {
    v3 = a1 + 24;
    if ( (byte_140176514 & 4) != 0 )
    {
      McTemplateK0zqjuuujsssq_EtwWriteTransfer(
        *(_DWORD *)(a1 + 104) >> 8,
        &EventUnitResponsive,
        a1 + 242,
        *(const wchar_t **)(*(_QWORD *)v3 + 4720LL),
        *(_DWORD *)(*(_QWORD *)v3 + 56LL),
        *(_QWORD *)v3 + 5064LL,
        *(_DWORD *)(a1 + 104),
        BYTE1(*(_DWORD *)(a1 + 104)),
        BYTE2(*(_DWORD *)(a1 + 104)),
        a1 + 2104,
        (const char *)(a1 + 168),
        (const char *)(a1 + 177),
        (const char *)(a1 + 242),
        4);
    }
    StorpTelemetryMarkUnitResponsive(a1);
    *(_BYTE *)(a1 + 506) &= ~2u;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x33u, (__int64)&WPP_fbfa966872c83051eb8421b120ec15cd_Traceguids, a1);
    }
    if ( (*(_BYTE *)(*(_QWORD *)v3 + 112LL) & 2) != 0 )
    {
      IsUnitControlSupported = RaidIsUnitControlSupported(a1, 31);
      v5 = 0LL;
      if ( IsUnitControlSupported )
      {
        v6 = *(_QWORD *)v3;
        *(_QWORD *)&v8[0] = 0x3800000038LL;
        DWORD2(v8[0]) = 1;
        BYTE12(v8[0]) = 1;
        WORD4(v9) = 1;
        HIDWORD(v9) = 4;
        WORD5(v9) = *(_WORD *)(v6 + 56);
        LOWORD(v10) = *(_WORD *)(a1 + 104);
        BYTE2(v10) = *(_BYTE *)(a1 + 106);
        if ( *(_DWORD *)v6 == 1094997074 )
        {
          v5 = v6 + 376;
        }
        else if ( *(_DWORD *)v6 == 1314275652 )
        {
          v5 = v6 + 168;
        }
        RaCallMiniportUnitControl(v5, 31LL, (__int64)v8);
      }
    }
  }
  return 0LL;
}
