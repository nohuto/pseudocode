/*
 * XREFs of IPSecTraceSaV4 @ 0x14027947C
 * Callers:
 *     IPSecTraceSa @ 0x140279288 (IPSecTraceSa.c)
 * Callees:
 *     WPP_SF__IPV4__IPV4_Didd @ 0x14018D770 (WPP_SF__IPV4__IPV4_Didd.c)
 */

PDEVICE_OBJECT *IPSecTraceSaV4()
{
  PDEVICE_OBJECT *result; // rax

  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    return (PDEVICE_OBJECT *)WPP_SF__IPV4__IPV4_Didd(*((_QWORD *)WPP_GLOBAL_Control + 3));
  }
  return result;
}
