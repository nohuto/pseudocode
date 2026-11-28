/*
 * XREFs of PciDevice_QueryStop @ 0x140057250
 * Callers:
 *     <none>
 * Callees:
 *     PciCanDisableDevice @ 0x14001BE8C (PciCanDisableDevice.c)
 *     WPP_RECORDER_SF_DDD @ 0x14001C844 (WPP_RECORDER_SF_DDD_ea_14001C844.c)
 *     PciDeviceAllowChangeBootConfigAtRuntime @ 0x14001D78C (PciDeviceAllowChangeBootConfigAtRuntime.c)
 *     WPP_RECORDER_SF_DDDL @ 0x140026FA4 (WPP_RECORDER_SF_DDDL.c)
 *     WPP_RECORDER_SF_DDDdddd @ 0x140027394 (WPP_RECORDER_SF_DDDdddd.c)
 *     PciBeginStateTransition @ 0x14006D618 (PciBeginStateTransition.c)
 *     PciGetInterruptRequirement @ 0x14007D6B8 (PciGetInterruptRequirement.c)
 */

__int64 __fastcall PciDevice_QueryStop(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // r10
  unsigned __int16 v6; // r9
  int v7; // edx
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // r10
  int v14; // edi
  __int64 v15; // r9
  int v16; // [rsp+20h] [rbp-48h]
  int v17; // [rsp+38h] [rbp-30h]

  if ( *(_DWORD *)(a3 + 16)
    || *(_DWORD *)(a3 + 12)
    || *(_DWORD *)(a3 + 20)
    || (v5 = *(_QWORD *)(a3 + 1688), (v5 & 4) != 0) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
      WPP_RECORDER_SF_DDDdddd(
        *(_QWORD *)(*(_QWORD *)(a3 + 144) + 880LL),
        (unsigned __int8)*(_DWORD *)(a3 + 36) >> 5,
        *(_DWORD *)(a3 + 36) & 0x1F,
        a4,
        v16);
    return 2147483665LL;
  }
  else
  {
    if ( (v5 & 0x10) != 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || PciSkipWppTracing )
        return 3221225488LL;
      v6 = 12;
      goto LABEL_9;
    }
    if ( (*(_BYTE *)(a3 + 1712) & 1) != 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || PciSkipWppTracing )
        return 3221225488LL;
      v6 = 13;
      goto LABEL_9;
    }
    if ( (PciSystemWideHackFlags & 1) != 0 && (unsigned __int8)(*(_BYTE *)(a3 + 52) - 1) <= 1u )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || PciSkipWppTracing )
        return 3221225488LL;
      v6 = 14;
LABEL_9:
      v7 = *(_DWORD *)(a3 + 36);
      v8 = *(_QWORD *)(a3 + 144);
      v17 = (unsigned __int8)v7 >> 5;
      v9 = *(_DWORD *)(a3 + 32);
LABEL_29:
      WPP_RECORDER_SF_DDD(
        *(_QWORD *)(v8 + 880),
        3u,
        2u,
        v6,
        (__int64)&WPP_caf28d1a72823227dce4fab2e34e6a5e_Traceguids,
        v9,
        v7 & 0x1F,
        v17);
      return 3221225488LL;
    }
    if ( (unsigned int)PciCanDisableDevice(a3) == 3 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || PciSkipWppTracing )
        return 3221225488LL;
      v6 = 15;
      goto LABEL_28;
    }
    if ( !PciDeviceAllowChangeBootConfigAtRuntime(v10) && (v12 & 0x800000000000LL) != 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || PciSkipWppTracing )
        return 3221225488LL;
      v6 = 16;
LABEL_28:
      v7 = *(_DWORD *)(a3 + 36);
      v8 = *(_QWORD *)(a3 + 144);
      v17 = (unsigned __int8)v7 >> 5;
      v9 = *(_DWORD *)(a3 + 32);
      goto LABEL_29;
    }
    v14 = PciBeginStateTransition(v11, 3LL);
    if ( v14 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
        WPP_RECORDER_SF_DDDL(
          *(_QWORD *)(*(_QWORD *)(a3 + 144) + 880LL),
          (unsigned __int8)*(_DWORD *)(a3 + 36) >> 5,
          *(_DWORD *)(a3 + 36) & 0x1F,
          v15,
          v16);
      return (unsigned int)v14;
    }
    if ( !*(_BYTE *)(a3 + 1181) || *(_DWORD *)(a3 + 1364) >= KeQueryActiveProcessorCountEx(0xFFFFu) )
    {
      if ( (*(_BYTE *)(a3 + 1694) & 1) == 0 )
        return (unsigned int)v14;
      PciGetInterruptRequirement(a3, a3 + 1280);
    }
    return 281LL;
  }
}
