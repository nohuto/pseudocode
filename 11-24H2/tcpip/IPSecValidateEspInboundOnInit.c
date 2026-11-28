/*
 * XREFs of IPSecValidateEspInboundOnInit @ 0x140274B3C
 * Callers:
 *     IpSecEspInitInbound @ 0x14005E700 (IpSecEspInitInbound.c)
 * Callees:
 *     WPP_SF_ @ 0x140145784 (WPP_SF_.c)
 *     IPSecGetEspAlignMentSize @ 0x140274BE4 (IPSecGetEspAlignMentSize.c)
 */

__int64 __fastcall IPSecValidateEspInboundOnInit(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5)
{
  unsigned int EspAlignMentSize; // eax
  unsigned int v6; // r8d
  unsigned int v7; // r9d
  PDEVICE_OBJECT v9; // rcx
  unsigned __int16 v10; // dx

  EspAlignMentSize = IPSecGetEspAlignMentSize(a1);
  if ( a5 < EspAlignMentSize + v7 + (unsigned __int64)v6 + 8 )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
    {
      return 0LL;
    }
    v10 = 11;
    goto LABEL_13;
  }
  if ( !((a5 - (unsigned __int64)v7 - v6 - 8) % EspAlignMentSize) )
    return 1LL;
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    v10 = 12;
LABEL_13:
    WPP_SF_(*((_QWORD *)v9 + 3), v10, (__int64)&WPP_d6e22c5ce4ea3dde3a3e22f18f5b20ff_Traceguids);
  }
  return 0LL;
}
