/*
 * XREFs of PciFixupBridgeBusNumbers
 * Callers:
 *     PciScanBus
 * Callees:
 *     PciReadSlotConfig
 *     PciWriteSlotConfig
 *     WPP_RECORDER_SF_DD
 */

void __fastcall PciFixupBridgeBusNumbers(__int64 a1)
{
  unsigned int *v1; // rdx
  unsigned int *v3; // rdx
  unsigned int *v4; // rdx
  unsigned int *v5; // rdx
  unsigned __int8 v6; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int8 v7; // [rsp+58h] [rbp+10h] BYREF
  unsigned __int8 v8; // [rsp+60h] [rbp+18h] BYREF

  v1 = *(unsigned int **)(a1 + 144);
  v6 = 0;
  if ( v1 )
  {
    PciReadSlotConfig(*(_QWORD *)(*(_QWORD *)v1 + 104LL), v1[2], &v6, 0x19u, 1u);
    if ( v6 != (unsigned __int8)*(_DWORD *)(a1 + 292) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
      {
        WPP_RECORDER_SF_DD(
          *(PVOID *)(a1 + 880),
          3u,
          2u,
          0x28u,
          (LPGUID)&WPP_a1d09c455ff93b59f118f63c70ef1214_Traceguids,
          v6,
          (unsigned __int8)*(_DWORD *)(a1 + 292));
      }
      v3 = *(unsigned int **)(a1 + 144);
      v7 = *(_BYTE *)(*(_QWORD *)(a1 + 104) + 292LL);
      PciWriteSlotConfig(*(_QWORD *)(*(_QWORD *)v3 + 104LL), v3[2], &v7, 0x18u, 1u);
      v4 = *(unsigned int **)(a1 + 144);
      v6 = *(_BYTE *)(a1 + 292);
      PciWriteSlotConfig(*(_QWORD *)(*(_QWORD *)v4 + 104LL), v4[2], &v6, 0x19u, 1u);
      v5 = *(unsigned int **)(a1 + 144);
      v8 = *(_BYTE *)(a1 + 296);
      PciWriteSlotConfig(*(_QWORD *)(*(_QWORD *)v5 + 104LL), v5[2], &v8, 0x1Au, 1u);
    }
  }
}
