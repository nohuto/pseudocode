/*
 * XREFs of PciBridgeRevalidateSpreadResources @ 0x140080B10
 * Callers:
 *     PciBridgeSpreadExtraResources @ 0x140059054 (PciBridgeSpreadExtraResources.c)
 * Callees:
 *     WPP_RECORDER_SF_DDDsiiiii @ 0x14001AEBC (WPP_RECORDER_SF_DDDsiiiii.c)
 *     WPP_RECORDER_SF_DDDsiiiiii @ 0x1400292EC (WPP_RECORDER_SF_DDDsiiiiii.c)
 *     PciFpbFindLongestConsecutiveMemoryRangeAvailable @ 0x14005DF48 (PciFpbFindLongestConsecutiveMemoryRangeAvailable.c)
 *     PciFindResourceHintBySlot @ 0x14007F7A8 (PciFindResourceHintBySlot.c)
 */

char __fastcall PciBridgeRevalidateSpreadResources(__int64 a1)
{
  unsigned __int64 ResourceHintBySlot; // rax
  int i; // esi
  __int64 j; // rbx
  unsigned __int64 *v5; // r12
  __int64 *v6; // r14
  unsigned __int64 v7; // r15
  const char *v8; // r9
  __int64 v9; // rdi
  const char *v10; // r8
  int v12; // [rsp+20h] [rbp-88h]
  __int64 v13; // [rsp+B0h] [rbp+8h] BYREF

  v13 = 0LL;
  LODWORD(ResourceHintBySlot) = *(_DWORD *)(a1 + 1216);
  if ( (ResourceHintBySlot & 1) != 0 )
  {
    for ( i = 0; i < 2; ++i )
    {
      for ( j = *(_QWORD *)(a1 + 152); j; j = *(_QWORD *)(j + 152) )
      {
        ResourceHintBySlot = (unsigned __int64)PciFindResourceHintBySlot(*(_QWORD *)(a1 + 968), *(_DWORD *)(j + 36));
        if ( ResourceHintBySlot && *(_BYTE *)(ResourceHintBySlot + 70) && (*(_DWORD *)(j + 1964) & 1) != 0 )
        {
          if ( i )
          {
            v5 = (unsigned __int64 *)(ResourceHintBySlot + 256);
            v6 = (__int64 *)(ResourceHintBySlot + 248);
          }
          else
          {
            v5 = (unsigned __int64 *)(ResourceHintBySlot + 224);
            v6 = (__int64 *)(ResourceHintBySlot + 216);
          }
          ResourceHintBySlot = PciFpbFindLongestConsecutiveMemoryRangeAvailable(
                                 a1 + 1024,
                                 *v5,
                                 i == 0,
                                 (unsigned __int64 *)&v13);
          v7 = ResourceHintBySlot;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
          {
            v8 = "memory";
            if ( i )
              v8 = "prefetch";
            LOBYTE(ResourceHintBySlot) = WPP_RECORDER_SF_DDDsiiiii(
                                           *(_QWORD *)(a1 + 880),
                                           (unsigned __int8)*(_DWORD *)(j + 36) >> 5,
                                           v13,
                                           (__int64)v8,
                                           v12);
          }
          if ( v7 < *v6 )
          {
            if ( v7 >= *v5 )
              v9 = v7 & ~(*v5 - 1);
            else
              v9 = 0LL;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LOBYTE(ResourceHintBySlot) = PciSkipWppTracing;
              if ( !PciSkipWppTracing )
              {
                v10 = "memory";
                if ( i )
                  v10 = "prefetch";
                LOBYTE(ResourceHintBySlot) = WPP_RECORDER_SF_DDDsiiiiii(
                                               *(_QWORD *)(a1 + 880),
                                               v13,
                                               (__int64)v10,
                                               *(_DWORD *)(j + 36) & 0x1F,
                                               v12);
              }
            }
            *v6 = v9;
          }
        }
      }
    }
  }
  return ResourceHintBySlot;
}
