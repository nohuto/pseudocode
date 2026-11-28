/*
 * XREFs of IPSecRemoveInboundSaFromTrafficIndex @ 0x140140E40
 * Callers:
 *     IPSecRemoveInboundSaFromAllIndices @ 0x140264008 (IPSecRemoveInboundSaFromAllIndices.c)
 *     IPSecUpdateInboundSa @ 0x140266CE0 (IPSecUpdateInboundSa.c)
 *     IPSecUpdateInboundSaV4 @ 0x14026D3D8 (IPSecUpdateInboundSaV4.c)
 * Callees:
 *     WPP_SF_d @ 0x14013F6E0 (WPP_SF_d.c)
 *     IPSecIsSaOnInboundTrafficHash @ 0x140264AF4 (IPSecIsSaOnInboundTrafficHash.c)
 *     IPSecGetSaTrafficHashEntry @ 0x140264CAC (IPSecGetSaTrafficHashEntry.c)
 *     IPSecClearSaOnInboundTrafficHash @ 0x140265D30 (IPSecClearSaOnInboundTrafficHash.c)
 *     IPSecDeleteFromHashTable @ 0x14027FD24 (IPSecDeleteFromHashTable.c)
 */

__int64 __fastcall IPSecRemoveInboundSaFromTrafficIndex(__int64 a1)
{
  __int64 result; // rax
  __int64 SaTrafficHashEntry; // rax

  result = IPSecIsSaOnInboundTrafficHash();
  if ( (_DWORD)result )
  {
    SaTrafficHashEntry = IPSecGetSaTrafficHashEntry();
    IPSecDeleteFromHashTable(SaTrafficHashEntry);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xDu,
        (__int64)&WPP_5e6d5f1120fa37358128c29fc1729da2_Traceguids,
        *(_DWORD *)(a1 + 216));
    }
    return IPSecClearSaOnInboundTrafficHash(a1);
  }
  return result;
}
