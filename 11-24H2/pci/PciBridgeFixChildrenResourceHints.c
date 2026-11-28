/*
 * XREFs of PciBridgeFixChildrenResourceHints @ 0x140050AE0
 * Callers:
 *     PciProcessBus @ 0x140078424 (PciProcessBus.c)
 * Callees:
 *     WPP_RECORDER_SF_DDDD @ 0x14001065C (WPP_RECORDER_SF_DDDD_ea_14001065C.c)
 *     PciFpbVectorSpaceGranularityEncodingToNumericAlignment @ 0x1400111D4 (PciFpbVectorSpaceGranularityEncodingToNumericAlignment.c)
 *     PciFindResourceHintBySlot @ 0x14007F7A8 (PciFindResourceHintBySlot.c)
 */

void __fastcall PciBridgeFixChildrenResourceHints(__int64 a1)
{
  int v2; // esi
  __int64 v3; // rbx
  unsigned __int64 v4; // rax
  int *v5; // r8
  __int64 v6; // r9
  __int64 v7; // rdx
  unsigned __int64 v8; // rax
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 ResourceHintBySlot; // rax

  if ( *(_QWORD *)(a1 + 968) )
  {
    v2 = 0;
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(a1 + 168), Executive, 0, 0, 0LL);
    v3 = *(_QWORD *)(a1 + 152);
    if ( v3 )
    {
      do
      {
        ++v2;
        if ( *(_BYTE *)(v3 + 52) == 1
          && PciFindResourceHintBySlot(*(_QWORD *)(a1 + 968), *(unsigned int *)(v3 + 36))
          && (*(_DWORD *)(v3 + 1964) & 1) != 0 )
        {
          v4 = PciFpbVectorSpaceGranularityEncodingToNumericAlignment(2, *(_WORD *)(v3 + 1974) & 0xF, 0LL);
          if ( v4 > *(_QWORD *)(v6 + 128) )
          {
            v7 = *(_QWORD *)(v6 + 120) - 1LL;
            *(_QWORD *)(v6 + 128) = v4;
            *(_QWORD *)(v6 + 120) = ~(v4 - 1) & (v4 + v7);
          }
          v8 = PciFpbVectorSpaceGranularityEncodingToNumericAlignment(3, *(_BYTE *)(v3 + 1975) & 0xF, v5);
          if ( v8 > *(_QWORD *)(v9 + 160) )
          {
            v10 = *(_QWORD *)(v9 + 152) - 1LL;
            *(_QWORD *)(v9 + 160) = v8;
            *(_QWORD *)(v9 + 152) = ~(v8 - 1) & (v8 + v10);
          }
        }
        v3 = *(_QWORD *)(v3 + 152);
      }
      while ( v3 );
      if ( v2 == 1 )
      {
        v11 = *(_QWORD *)(a1 + 152);
        if ( v11 )
        {
          if ( *(_BYTE *)(v11 + 52) == 1 )
          {
            if ( _bittest64((const signed __int64 *)(v11 + 1688), 0x28u) )
            {
              ResourceHintBySlot = PciFindResourceHintBySlot(*(_QWORD *)(a1 + 968), *(unsigned int *)(v11 + 36));
              if ( ResourceHintBySlot )
              {
                *(_BYTE *)(ResourceHintBySlot + 70) = 1;
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
                  WPP_RECORDER_SF_DDDD(
                    *(_QWORD *)(a1 + 880),
                    4u,
                    4u,
                    0x29u,
                    (__int64)&WPP_83beb9bff6963fc075ca427709017af8_Traceguids,
                    *(_DWORD *)(a1 + 292),
                    *(_DWORD *)(*(_QWORD *)(a1 + 152) + 32LL),
                    *(_DWORD *)(*(_QWORD *)(a1 + 152) + 36LL) & 0x1F,
                    (*(_DWORD *)(*(_QWORD *)(a1 + 152) + 36LL) >> 5) & 7);
              }
            }
          }
        }
      }
    }
    KeSetEvent((PRKEVENT)(a1 + 168), 0, 0);
    KeLeaveCriticalRegion();
  }
}
