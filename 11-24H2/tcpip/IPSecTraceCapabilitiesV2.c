/*
 * XREFs of IPSecTraceCapabilitiesV2 @ 0x14018F76C
 * Callers:
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x1401096BC (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x14018ECA0 (IPSecNlClientTaskOffloadAddInterface.c)
 * Callees:
 *     WPP_SF_DDDD @ 0x14018F8C4 (WPP_SF_DDDD_ea_14018F8C4.c)
 *     WPP_SF_DDddddddddddd @ 0x14018F92C (WPP_SF_DDddddddddddd.c)
 */

_UNKNOWN **__fastcall IPSecTraceCapabilitiesV2(__int64 a1)
{
  _UNKNOWN **result; // rax
  unsigned __int8 v3; // dl
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+0h] BYREF

  result = &retaddr;
  v3 = *((_BYTE *)WPP_GLOBAL_Control + 41);
  if ( v3 >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0
    && *(_DWORD *)(a1 + 80) == 2
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    if ( v3 >= 5u )
      result = (_UNKNOWN **)WPP_SF_DDddddddddddd(
                              *((_QWORD *)WPP_GLOBAL_Control + 3),
                              *(unsigned __int8 *)(a1 + 101),
                              *(unsigned __int8 *)(a1 + 100),
                              *(_DWORD *)(a1 + 56),
                              *(_DWORD *)(a1 + 88),
                              *(_BYTE *)(a1 + 92),
                              *(_BYTE *)(a1 + 93),
                              *(_BYTE *)(a1 + 94),
                              *(_BYTE *)(a1 + 95),
                              *(_BYTE *)(a1 + 96),
                              *(_BYTE *)(a1 + 97),
                              *(_BYTE *)(a1 + 98),
                              *(_BYTE *)(a1 + 99),
                              *(_BYTE *)(a1 + 100),
                              *(_BYTE *)(a1 + 101),
                              *(_BYTE *)(a1 + 102));
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
    {
      return (_UNKNOWN **)WPP_SF_DDDD(
                            *((_QWORD *)WPP_GLOBAL_Control + 3),
                            13LL,
                            &WPP_6cc05ff22557393ec4db2387c483c6c0_Traceguids,
                            *(unsigned int *)(a1 + 104),
                            *(_DWORD *)(a1 + 108),
                            *(_DWORD *)(a1 + 112),
                            *(_DWORD *)(a1 + 116));
    }
  }
  return result;
}
