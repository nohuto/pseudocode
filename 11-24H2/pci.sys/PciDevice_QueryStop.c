/*
 * XREFs of PciDevice_QueryStop
 * Callers:
 *     <none>
 * Callees:
 *     PciBeginStateTransition
 *     PciCanDisableDevice
 *     PciDeviceAllowChangeBootConfigAtRuntime
 *     PciGetInterruptRequirement
 *     WPP_RECORDER_SF_DDD
 *     WPP_RECORDER_SF_DDDdddd
 *     WPP_RECORDER_SF_DDDL
 */

__int64 __fastcall PciDevice_QueryStop(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // r10
  USHORT v6; // r9
  int v7; // edx
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // r10
  int v14; // edi
  __int64 v15; // r9
  int MessageGuid; // [rsp+20h] [rbp-48h]
  int v17; // [rsp+38h] [rbp-30h]

  if ( *(_DWORD *)(a3 + 16)
    || *(_DWORD *)(a3 + 12)
    || *(_DWORD *)(a3 + 20)
    || (v5 = *(_QWORD *)(a3 + 1688), (v5 & 4) != 0) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    {
      WPP_RECORDER_SF_DDDdddd(
        *(PVOID *)(*(_QWORD *)(a3 + 144) + 880LL),
        (unsigned __int8)*(_DWORD *)(a3 + 36) >> 5,
        *(_DWORD *)(a3 + 36) & 0x1F,
        a4,
        MessageGuid,
        *(_DWORD *)(a3 + 32),
        *(_DWORD *)(a3 + 36) & 0x1F,
        (unsigned __int8)*(_DWORD *)(a3 + 36) >> 5);
    }
    return 2147483665LL;
  }
  else
  {
    if ( (v5 & 0x10) != 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || PciSkipWppTracing )
      {
        return 3221225488LL;
      }
      v6 = 12;
      goto LABEL_9;
    }
    if ( (*(_BYTE *)(a3 + 1712) & 1) != 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || PciSkipWppTracing )
      {
        return 3221225488LL;
      }
      v6 = 13;
      goto LABEL_9;
    }
    if ( (PciSystemWideHackFlags & 1) != 0 && (unsigned __int8)(*(_BYTE *)(a3 + 52) - 1) <= 1u )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || PciSkipWppTracing )
      {
        return 3221225488LL;
      }
      v6 = 14;
LABEL_9:
      v7 = *(_DWORD *)(a3 + 36);
      v8 = *(_QWORD *)(a3 + 144);
      v17 = (unsigned __int8)v7 >> 5;
      v9 = *(_DWORD *)(a3 + 32);
LABEL_29:
      WPP_RECORDER_SF_DDD(
        *(PVOID *)(v8 + 880),
        3u,
        2u,
        v6,
        (LPGUID)&WPP_caf28d1a72823227dce4fab2e34e6a5e_Traceguids,
        v9,
        v7 & 0x1F,
        v17);
      return 3221225488LL;
    }
    if ( (unsigned int)PciCanDisableDevice(a3) == 3 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || PciSkipWppTracing )
      {
        return 3221225488LL;
      }
      v6 = 15;
      goto LABEL_28;
    }
    if ( !PciDeviceAllowChangeBootConfigAtRuntime(v10) && (v12 & 0x800000000000LL) != 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || PciSkipWppTracing )
      {
        return 3221225488LL;
      }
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
      {
        WPP_RECORDER_SF_DDDL(
          *(PVOID *)(*(_QWORD *)(a3 + 144) + 880LL),
          (unsigned __int8)*(_DWORD *)(a3 + 36) >> 5,
          *(_DWORD *)(a3 + 36) & 0x1F,
          v15,
          MessageGuid);
      }
      return (unsigned int)v14;
    }
    if ( !*(_BYTE *)(a3 + 1181) || *(_DWORD *)(a3 + 1364) >= KeQueryActiveProcessorCountEx(0xFFFFu) )
    {
      if ( (*(_BYTE *)(a3 + 1694) & 1) == 0 )
      {
        return (unsigned int)v14;
      }
      PciGetInterruptRequirement(a3, a3 + 1280);
    }
    return 281LL;
  }
}
