/*
 * XREFs of OlmQueryNsiForTcpInterfaceParameters @ 0x140038F10
 * Callers:
 *     OlmNotifyAddInterface @ 0x140038A20 (OlmNotifyAddInterface.c)
 * Callees:
 *     OlmValidateTcpInterfaceParameters @ 0x140039070 (OlmValidateTcpInterfaceParameters.c)
 *     WPP_SF_d @ 0x14013F870 (WPP_SF_d.c)
 *     WPP_SF_ @ 0x140145914 (WPP_SF_.c)
 */

__int64 __fastcall OlmQueryNsiForTcpInterfaceParameters(__int64 a1, __int64 a2)
{
  unsigned int v4; // esi
  int v5; // eax
  unsigned int v6; // ebx
  __int16 v8; // ax
  __int64 v9; // [rsp+78h] [rbp+10h] BYREF

  if ( !a2 )
    return 3221225485LL;
  v9 = a1;
  v4 = (unsigned int)NsiGetAllParameters(0LL, qword_140233148, 1LL, &v9, 8, a2, 6, 0LL, 0, 0LL, 0) >> 31;
  v5 = NetioRegSyncInterface(a1, &TlInterfaceRegKeyMapping, 2LL, a2);
  v6 = v5;
  if ( v5 >= 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_4004a5003414344b55690bcda1deceba_Traceguids);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10LL,
        &WPP_4004a5003414344b55690bcda1deceba_Traceguids,
        (unsigned int)v5);
    }
    if ( (_BYTE)v4 )
      return v6;
  }
  v8 = *(_WORD *)(a2 + 2);
  if ( v8 != -1 )
    *(_WORD *)(a2 + 2) = 100 * v8;
  return (unsigned __int8)OlmValidateTcpInterfaceParameters(a2) == 0 ? 0xC000000D : 0;
}
