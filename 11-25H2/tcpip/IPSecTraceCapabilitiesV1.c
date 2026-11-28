/*
 * XREFs of IPSecTraceCapabilitiesV1 @ 0x14018F1C0
 * Callers:
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x14010995C (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x14018EA90 (IPSecNlClientTaskOffloadAddInterface.c)
 * Callees:
 *     WPP_SF_DDDDDDDDDDDDDDDDDDD @ 0x14018F34C (WPP_SF_DDDDDDDDDDDDDDDDDDD.c)
 */

PDEVICE_OBJECT *__fastcall IPSecTraceCapabilitiesV1(_DWORD *a1)
{
  unsigned __int8 v1; // dl
  PDEVICE_OBJECT *result; // rax
  unsigned int v3; // r14d
  unsigned int v4; // r15d

  v1 = *((_BYTE *)WPP_GLOBAL_Control + 41);
  if ( v1 >= 4u && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 && a1[20] == 1 )
  {
    result = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && v1 >= 5u )
    {
      v3 = a1[28];
      v4 = a1[27];
      return (PDEVICE_OBJECT *)WPP_SF_DDDDDDDDDDDDDDDDDDD(
                                 *((_QWORD *)WPP_GLOBAL_Control + 3),
                                 (v4 >> 4) & 3,
                                 (v4 >> 8) & 3,
                                 a1[14],
                                 a1[22],
                                 a1[23],
                                 a1[24],
                                 a1[25],
                                 a1[26],
                                 v4 & 3,
                                 (v4 >> 2) & 3,
                                 (v4 >> 4) & 3,
                                 (v4 >> 6) & 3,
                                 BYTE1(v4) & 3,
                                 (v4 >> 10) & 3,
                                 v3 & 3,
                                 (v3 >> 4) & 3,
                                 (unsigned __int8)v3 >> 6,
                                 BYTE1(v3) & 3,
                                 (v3 >> 10) & 3,
                                 (v3 >> 12) & 3,
                                 (unsigned __int16)v3 >> 14);
    }
  }
  return result;
}
