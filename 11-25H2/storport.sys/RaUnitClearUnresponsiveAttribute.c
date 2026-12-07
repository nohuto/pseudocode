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

__int64 __fastcall RaUnitClearUnresponsiveAttribute(__int64 a1, __int64 a2, __int64 a3)
{
  bool v3; // zf
  __int64 v5; // r14
  char IsUnitControlSupported; // al
  __int64 v7; // rcx
  __int64 v8; // rdx
  _OWORD v10[2]; // [rsp+70h] [rbp+7h] BYREF
  __int128 v11; // [rsp+90h] [rbp+27h]
  __int64 v12; // [rsp+A0h] [rbp+37h]

  v3 = (*(_BYTE *)(a1 + 506) & 2) == 0;
  memset(v10, 0, sizeof(v10));
  v12 = 0LL;
  v11 = 0LL;
  if ( !v3 )
  {
    v5 = a1 + 24;
    if ( (byte_140176514 & 4) != 0 )
    {
      McTemplateK0zqjuuujsssq_EtwWriteTransfer(
        *(_DWORD *)(a1 + 104) >> 8,
        &EventUnitResponsive,
        a1 + 242,
        *(const wchar_t **)(*(_QWORD *)v5 + 4720LL),
        *(_DWORD *)(*(_QWORD *)v5 + 56LL),
        *(_QWORD *)v5 + 5064LL,
        *(_DWORD *)(a1 + 104),
        BYTE1(*(_DWORD *)(a1 + 104)),
        BYTE2(*(_DWORD *)(a1 + 104)),
        a1 + 2104,
        (const char *)(a1 + 168),
        (const char *)(a1 + 177),
        (const char *)(a1 + 242),
        4);
    }
    StorpTelemetryMarkUnitResponsive(a1, a2, a3);
    *(_BYTE *)(a1 + 506) &= ~2u;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x33u, (__int64)&WPP_fbfa966872c83051eb8421b120ec15cd_Traceguids, a1);
    }
    if ( (*(_BYTE *)(*(_QWORD *)v5 + 112LL) & 2) != 0 )
    {
      IsUnitControlSupported = RaidIsUnitControlSupported(a1, 31);
      v7 = 0LL;
      if ( IsUnitControlSupported )
      {
        v8 = *(_QWORD *)v5;
        *(_QWORD *)&v10[0] = 0x3800000038LL;
        DWORD2(v10[0]) = 1;
        BYTE12(v10[0]) = 1;
        WORD4(v11) = 1;
        HIDWORD(v11) = 4;
        WORD5(v11) = *(_WORD *)(v8 + 56);
        LOWORD(v12) = *(_WORD *)(a1 + 104);
        BYTE2(v12) = *(_BYTE *)(a1 + 106);
        if ( *(_DWORD *)v8 == 1094997074 )
        {
          v7 = v8 + 376;
        }
        else if ( *(_DWORD *)v8 == 1314275652 )
        {
          v7 = v8 + 168;
        }
        RaCallMiniportUnitControl(v7, 31LL, (__int64)v10);
      }
    }
  }
  return 0LL;
}
