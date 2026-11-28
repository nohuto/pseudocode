/*
 * XREFs of IPSecTraceSaV6 @ 0x140279514
 * Callers:
 *     IPSecTraceSa @ 0x140279288 (IPSecTraceSa.c)
 * Callees:
 *     WPP_SF__IPV6__IPV6_Di @ 0x14018D870 (WPP_SF__IPV6__IPV6_Di.c)
 */

PDEVICE_OBJECT *__fastcall IPSecTraceSaV6(__int64 a1)
{
  PDEVICE_OBJECT *result; // rax
  int v2; // [rsp+28h] [rbp-20h]

  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    v2 = *(_DWORD *)(a1 + 216);
    return (PDEVICE_OBJECT *)WPP_SF__IPV6__IPV6_Di(
                               *((_QWORD *)WPP_GLOBAL_Control + 3),
                               a1 + 1084,
                               a1,
                               a1 + 1068,
                               a1 + 1084,
                               v2,
                               *(_QWORD *)(a1 + 208));
  }
  return result;
}
