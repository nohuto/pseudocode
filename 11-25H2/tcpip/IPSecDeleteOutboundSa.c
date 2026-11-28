/*
 * XREFs of IPSecDeleteOutboundSa @ 0x140265D3C
 * Callers:
 *     IPSecExpireInboundSa @ 0x140264B68 (IPSecExpireInboundSa.c)
 *     IPSecAddOutboundSa @ 0x140265810 (IPSecAddOutboundSa.c)
 *     IPSecDeleteSaPair @ 0x140265E0C (IPSecDeleteSaPair.c)
 *     IPsecDeleteOutboundSaHashTableVisitor @ 0x14026A890 (IPsecDeleteOutboundSaHashTableVisitor.c)
 * Callees:
 *     IPsecFindAndDeleteSaFromSaList @ 0x14012C984 (IPsecFindAndDeleteSaFromSaList.c)
 *     WPP_SF_ @ 0x140145914 (WPP_SF_.c)
 *     IPSecRemoveOutboundSaFromTrafficIndex @ 0x140264CB8 (IPSecRemoveOutboundSaFromTrafficIndex.c)
 *     IPSecDeRefSa @ 0x1402745F0 (IPSecDeRefSa.c)
 *     IPSecStopTimerSa @ 0x1402791D0 (IPSecStopTimerSa.c)
 *     IPSecTraceSa @ 0x140279288 (IPSecTraceSa.c)
 */

__int64 __fastcall IPSecDeleteOutboundSa(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx

  v2 = *a1;
  if ( *(_DWORD *)(v2 + 116) == 5 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xEu, (__int64)&WPP_27de31a63de930bf00478fc55fa2912f_Traceguids);
    }
    return IPSecTraceSa(*a1);
  }
  else
  {
    IPSecRemoveOutboundSaFromTrafficIndex(v2);
    v4 = *(_QWORD *)(*a1 + 8);
    if ( v4 )
    {
      *(_QWORD *)(v4 + 8) = 0LL;
      *(_QWORD *)(*a1 + 8) = 0LL;
    }
    if ( (*(_DWORD *)(*a1 + 504) & 0x100) != 0 && *(_DWORD *)(*a1 + 116) == 3 )
      _InterlockedDecrement(&dword_14022F654);
    *(_DWORD *)(*a1 + 116) = 5;
    IPSecStopTimerSa(0x800000LL, 7LL, a1, *a1 + 520);
    IPsecFindAndDeleteSaFromSaList(*a1, v5);
    return IPSecDeRefSa(v6, a1);
  }
}
