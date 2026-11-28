/*
 * XREFs of IPSecTraceFilterV4 @ 0x140277A1C
 * Callers:
 *     IPSecTraceFilterFromIndexingInfo @ 0x140276F44 (IPSecTraceFilterFromIndexingInfo.c)
 *     IPSecTraceFilter @ 0x140277D84 (IPSecTraceFilter.c)
 *     IPSecClearRekeyOriginalStateOnLarvalSaDeletion @ 0x140278308 (IPSecClearRekeyOriginalStateOnLarvalSaDeletion.c)
 * Callees:
 *     WPP_SF__IPV4__IPV4_dd @ 0x14018DA14 (WPP_SF__IPV4__IPV4_dd.c)
 */

__int64 __fastcall IPSecTraceFilterV4(__int64 a1, unsigned int a2)
{
  __int64 result; // rax
  int v3; // [rsp+28h] [rbp-20h]
  int v4; // [rsp+30h] [rbp-18h]
  unsigned __int32 v5; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int32 v6; // [rsp+60h] [rbp+18h] BYREF

  v6 = _byteswap_ulong(*(_DWORD *)a1);
  v5 = _byteswap_ulong(*(_DWORD *)(a1 + 4));
  result = (__int64)&WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    result = *((unsigned __int8 *)WPP_GLOBAL_Control + 41);
    if ( (unsigned int)result >= a2 && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      v4 = *(unsigned __int16 *)(a1 + 10);
      v3 = *(unsigned __int16 *)(a1 + 8);
      return WPP_SF__IPV4__IPV4_dd(
               *((_QWORD *)WPP_GLOBAL_Control + 3),
               *(unsigned __int16 *)(a1 + 8),
               a1,
               (__int64)&v6,
               (__int64)&v5,
               v3,
               v4);
    }
  }
  return result;
}
