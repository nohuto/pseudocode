/*
 * XREFs of IPSecTraceFilterV6 @ 0x140277DB0
 * Callers:
 *     IPSecTraceFilterFromIndexingInfo @ 0x140276F44 (IPSecTraceFilterFromIndexingInfo.c)
 *     IPSecTraceFilter @ 0x140277D84 (IPSecTraceFilter.c)
 *     IPSecClearRekeyOriginalStateOnLarvalSaDeletion @ 0x140278308 (IPSecClearRekeyOriginalStateOnLarvalSaDeletion.c)
 * Callees:
 *     WPP_SF__IPV6__IPV6_ @ 0x140160C60 (WPP_SF__IPV6__IPV6_.c)
 */

__int64 __fastcall IPSecTraceFilterV6(__int64 a1, unsigned int a2)
{
  __int64 result; // rax

  result = (__int64)&WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    result = *((unsigned __int8 *)WPP_GLOBAL_Control + 41);
    if ( (unsigned int)result >= a2 && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      return WPP_SF__IPV6__IPV6_(
               *((_QWORD *)WPP_GLOBAL_Control + 3),
               0xBu,
               (__int64)&WPP_9510c4fd73ce349b6b08fcaf095688bd_Traceguids,
               a1,
               a1 + 16);
  }
  return result;
}
