/*
 * XREFs of IPSecGetNlInterfaceForProvider @ 0x14018B204
 * Callers:
 *     IPSecTaskOffloadAddSa @ 0x140270670 (IPSecTaskOffloadAddSa.c)
 *     IPSecTaskOffloadDeleteSa @ 0x1402709C4 (IPSecTaskOffloadDeleteSa.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetNlInterfaceForProvider(__int64 a1, __int64 a2)
{
  __int16 v2; // ax

  v2 = *(_WORD *)(a1 + 40);
  if ( v2 == 2 )
    return *(_QWORD *)(a2 + 64);
  if ( v2 == 23 )
    return *(_QWORD *)(a2 + 72);
  return 0LL;
}
