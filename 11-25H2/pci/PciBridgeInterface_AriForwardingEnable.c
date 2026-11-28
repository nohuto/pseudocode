/*
 * XREFs of PciBridgeInterface_AriForwardingEnable @ 0x140023280
 * Callers:
 *     <none>
 * Callees:
 *     PciWriteDeviceConfig @ 0x140009BC0 (PciWriteDeviceConfig.c)
 *     WPP_RECORDER_SF_DDd @ 0x1400156B0 (WPP_RECORDER_SF_DDd.c)
 */

bool __fastcall PciBridgeInterface_AriForwardingEnable(__int64 a1, char a2)
{
  __int64 v2; // r8
  __int64 v3; // rdx
  unsigned int v4; // ebx
  unsigned __int16 v5; // r9
  int v6; // eax
  int v8; // [rsp+28h] [rbp-20h]
  int v9; // [rsp+30h] [rbp-18h]
  int v10; // [rsp+38h] [rbp-10h]

  v2 = *(_QWORD *)(a1 + 216);
  if ( a2 )
  {
    ++*(_DWORD *)(v2 + 264);
    v3 = *(_QWORD *)(a1 + 216);
    v4 = *(_DWORD *)(v3 + 264);
    if ( v4 > 1 )
    {
      if ( (*(_BYTE *)(v3 + 46) & 0x20) != 0
        || WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || PciSkipWppTracing )
      {
        return 1;
      }
      v5 = 11;
      v10 = *(_DWORD *)(*(_QWORD *)(a1 + 216) + 264LL);
      v9 = (*(_DWORD *)(a1 + 36) >> 5) & 7;
      v8 = *(_DWORD *)(a1 + 36) & 0x1F;
LABEL_17:
      WPP_RECORDER_SF_DDd(
        *(_QWORD *)(*(_QWORD *)(a1 + 144) + 880LL),
        3u,
        2u,
        v5,
        (__int64)&WPP_510d5caf688c34bb049a80ee6f63d8de_Traceguids,
        v8,
        v9,
        v10);
      return 1;
    }
LABEL_19:
    *(_WORD *)(v3 + 46) ^= ((unsigned __int8)*(_WORD *)(v3 + 46) ^ (unsigned __int8)(32 * v4)) & 0x20;
    PciWriteDeviceConfig(
      *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL),
      (unsigned __int8 *)(*(_QWORD *)(a1 + 216) + 46LL),
      *(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL) + 64LL) + 40,
      2u);
    return v4 == 1;
  }
  v6 = *(_DWORD *)(v2 + 264);
  if ( v6 )
  {
    *(_DWORD *)(v2 + 264) = v6 - 1;
    v3 = *(_QWORD *)(a1 + 216);
    v4 = *(_DWORD *)(v3 + 264);
    if ( v4 )
    {
      if ( (*(_BYTE *)(v3 + 46) & 0x20) != 0
        || WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || PciSkipWppTracing )
      {
        return 1;
      }
      v5 = 13;
      v10 = *(_DWORD *)(*(_QWORD *)(a1 + 216) + 264LL);
      v9 = (*(_DWORD *)(a1 + 36) >> 5) & 7;
      v8 = *(_DWORD *)(a1 + 36) & 0x1F;
      goto LABEL_17;
    }
    goto LABEL_19;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    WPP_RECORDER_SF_DDd(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 880LL),
      3u,
      2u,
      0xCu,
      (__int64)&WPP_510d5caf688c34bb049a80ee6f63d8de_Traceguids,
      *(_DWORD *)(a1 + 36) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5,
      *(_DWORD *)(*(_QWORD *)(a1 + 216) + 264LL));
  return 0;
}
