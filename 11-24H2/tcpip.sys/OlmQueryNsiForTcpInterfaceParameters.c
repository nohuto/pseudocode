/*
 * XREFs of OlmQueryNsiForTcpInterfaceParameters
 * Callers:
 *     OlmNotifyAddInterface
 * Callees:
 *     OlmValidateTcpInterfaceParameters
 *     WPP_SF_
 *     WPP_SF_d
 */

__int64 __fastcall OlmQueryNsiForTcpInterfaceParameters(__int64 a1, _WORD *a2)
{
  unsigned int v4; // esi
  int v5; // eax
  unsigned int v6; // ebx
  __int16 v8; // ax
  __int64 v9; // [rsp+20h] [rbp-48h]
  __int64 v10; // [rsp+30h] [rbp-38h]
  __int64 v11; // [rsp+40h] [rbp-28h]
  __int64 v12; // [rsp+50h] [rbp-18h]
  __int64 v13; // [rsp+78h] [rbp+10h] BYREF

  if ( !a2 )
  {
    return 3221225485LL;
  }
  LODWORD(v12) = 0;
  LODWORD(v11) = 0;
  LODWORD(v10) = 6;
  v13 = a1;
  LODWORD(v9) = 8;
  v4 = (unsigned int)NsiGetAllParameters(
                       0LL,
                       qword_140233268,
                       1LL,
                       (__int64)&v13,
                       v9,
                       (__int64)a2,
                       v10,
                       0LL,
                       v11,
                       0LL,
                       v12) >> 31;
  v5 = NetioRegSyncInterface(a1, (__int64)&TlInterfaceRegKeyMapping, 2LL, (__int64)a2);
  v6 = v5;
  if ( v5 >= 0 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 5u
      && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_4004a5003414344b55690bcda1deceba_Traceguids);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 3u
      && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_4004a5003414344b55690bcda1deceba_Traceguids, v5);
    }
    if ( (_BYTE)v4 )
    {
      return v6;
    }
  }
  v8 = a2[1];
  if ( v8 != -1 )
  {
    a2[1] = 100 * v8;
  }
  return !OlmValidateTcpInterfaceParameters(a2) ? 0xC000000D : 0;
}
