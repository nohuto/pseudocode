/*
 * XREFs of ExpressBridgeSetTargetLinkSpeed
 * Callers:
 *     PciSetMinRequestedLinkSpeed
 * Callees:
 *     ExpressBridgeLinkSpeedTargetMatchesCurrent
 *     ExpressBridgeRetrainLink
 *     PciReadSlotConfig
 *     PciWriteSlotConfig
 *     WPP_RECORDER_SF_qD
 *     WPP_RECORDER_SF_qDD
 */

__int64 __fastcall ExpressBridgeSetTargetLinkSpeed(__int64 a1, unsigned int a2)
{
  int v5; // eax
  _IO_REMOVE_LOCK *v6; // rbp
  int v7; // r14d
  __int64 v8; // rbx

  if ( (*(_BYTE *)(a1 + 80) & 0xFu) < 2 )
  {
    return 3221225659LL;
  }
  v5 = *(_DWORD *)(a1 + 2416);
  if ( !_bittest(&v5, a2) )
  {
    return 3221225712LL;
  }
  if ( ExpressBridgeLinkSpeedTargetMatchesCurrent(a1, a2) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    {
      WPP_RECORDER_SF_qD(
        *(PVOID *)(**(_QWORD **)(a1 + 8) + 880LL),
        3u,
        6u,
        0xDu,
        (LPGUID)&WPP_5cd807578d823673317a991e2eefda58_Traceguids,
        a1,
        a2);
    }
    return 0LL;
  }
  else
  {
    v6 = **(_IO_REMOVE_LOCK ***)(a1 + 8);
    if ( IoAcquireRemoveLockEx(v6 + 1, 0LL, File, 1u, 0x20u) >= 0 )
    {
      PciReadSlotConfig(
        *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
        *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
        (unsigned __int8 *)(a1 + 2378),
        *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 48,
        2u);
      *(_WORD *)(a1 + 2378) ^= (*(_WORD *)(a1 + 2378) ^ (a2 + 1)) & 0xF;
      PciWriteSlotConfig(
        *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
        *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
        (unsigned __int8 *)(a1 + 2378),
        *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 48,
        2u);
      v7 = ExpressBridgeRetrainLink(a1);
      PciReadSlotConfig(
        *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
        *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
        (unsigned __int8 *)(a1 + 2376),
        *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 18,
        2u);
      v8 = (unsigned __int16)((*(_WORD *)(a1 + 2376) & 0xF) - 1);
      IoReleaseRemoveLockEx(v6 + 1, 0LL, 0x20u);
      if ( v7 >= 0 && (unsigned __int16)v8 == a2 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
        {
          WPP_RECORDER_SF_qD(
            *(PVOID *)(**(_QWORD **)(a1 + 8) + 880LL),
            3u,
            6u,
            0xEu,
            (LPGUID)&WPP_5cd807578d823673317a991e2eefda58_Traceguids,
            a1,
            a2);
        }
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
      {
        WPP_RECORDER_SF_qDD(
          *(PVOID *)(**(_QWORD **)(a1 + 8) + 880LL),
          3u,
          6u,
          0xFu,
          (LPGUID)&WPP_5cd807578d823673317a991e2eefda58_Traceguids,
          a1,
          a2,
          (unsigned __int16)v8);
      }
      return (unsigned int)v7;
    }
    else
    {
      return 3221225558LL;
    }
  }
}
