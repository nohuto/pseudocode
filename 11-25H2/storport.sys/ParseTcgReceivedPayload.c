/*
 * XREFs of ParseTcgReceivedPayload
 * Callers:
 *     TcglibpCallMethod
 * Callees:
 *     ParseTcgPayloadStatus
 *     ParseToken
 *     PeekTokenInfo
 *     WPP_SF_
 */

__int64 __fastcall ParseTcgReceivedPayload(__int64 a1)
{
  __int64 result; // rax
  char v3; // [rsp+30h] [rbp+8h] BYREF
  int v4; // [rsp+38h] [rbp+10h] BYREF

  result = ParseToken(a1 + 56, (__int64 *)(a1 + 72));
  if ( (int)result >= 0 )
  {
    v4 = 0;
    v3 = 0;
    if ( (int)PeekTokenInfo(a1 + 56, &v3, &v4) < 0 || v3 == -7 )
    {
      ++*(_DWORD *)(a1 + 68);
      return ParseTcgPayloadStatus(a1);
    }
    else
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0x10u, (__int64)&WPP_d27db7d0d3983550ea60457830c64ea4_Traceguids);
      }
      return 3221225861LL;
    }
  }
  return result;
}
