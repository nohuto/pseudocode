/*
 * XREFs of IPSecOffloadDestroySaIndication @ 0x1402727A4
 * Callers:
 *     IPSecDestroySa @ 0x140274624 (IPSecDestroySa.c)
 * Callees:
 *     WPP_SF_d @ 0x14013F870 (WPP_SF_d.c)
 *     IPSecDeleteSaOffload @ 0x14026485C (IPSecDeleteSaOffload.c)
 */

__int64 __fastcall IPSecOffloadDestroySaIndication(__int64 a1)
{
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xAu,
      (__int64)&WPP_4b38c42bbcd336c0b1d542037e99792b_Traceguids,
      *(_DWORD *)(a1 + 216));
  }
  return IPSecDeleteSaOffload(a1, 4);
}
