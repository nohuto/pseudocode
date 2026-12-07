/*
 * XREFs of ParseTcgPayloadStatus
 * Callers:
 *     ParseTcgReceivedPayload
 * Callees:
 *     ParseToken
 *     TcglibpMapStatus
 *     WPP_SF_d
 *     WPP_SF_Dd
 */

__int64 __fastcall ParseTcgPayloadStatus(__int64 a1)
{
  int v2; // ebx
  __int64 v3; // r8
  __int64 v4; // rax
  int v5; // r9d
  WPP_TRACE_CONTROL_BLOCK *v6; // rcx
  unsigned __int16 v7; // dx
  __int64 *v8; // r14
  unsigned int v9; // ebp
  int v10; // r9d
  int v11; // eax
  unsigned __int8 v12; // dl
  int v13; // eax
  __int64 v14; // r8

  v2 = ParseToken(a1 + 56, (__int64 *)(a1 + 80));
  if ( v2 >= 0 )
  {
    v4 = *(_QWORD *)(a1 + 80);
    v5 = *(_DWORD *)(v4 + 8);
    if ( v5 != 5 )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || WPP_GLOBAL_Control->Level < 2u )
      {
        return (unsigned int)-1073741435;
      }
      v7 = 17;
LABEL_6:
      WPP_SF_d(v6->Logger, v7, (__int64)&WPP_d27db7d0d3983550ea60457830c64ea4_Traceguids, v5);
      return (unsigned int)-1073741435;
    }
    v5 = *(_DWORD *)(v4 + 12);
    if ( v5 != 3 )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || WPP_GLOBAL_Control->Level < 2u )
      {
        return (unsigned int)-1073741435;
      }
      v7 = 18;
      goto LABEL_6;
    }
    v8 = *(__int64 **)(v4 + 16);
    v9 = 0;
    while ( v9 < 3 )
    {
      if ( v8 )
      {
        v10 = *((_DWORD *)v8 + 2);
        if ( v10 == 8 )
        {
          if ( !v9 )
          {
            v11 = *((unsigned __int8 *)v8 + 16);
            *(_BYTE *)(a1 + 88) = v11;
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 4u )
            {
              WPP_SF_d(
                WPP_GLOBAL_Control->Logger,
                0x14u,
                (__int64)&WPP_d27db7d0d3983550ea60457830c64ea4_Traceguids,
                v11);
            }
          }
        }
        else
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
          {
            WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x13u, (__int64)&WPP_d27db7d0d3983550ea60457830c64ea4_Traceguids, v10);
          }
          v2 = -1073741435;
        }
        v8 = (__int64 *)*v8;
        ++v9;
        if ( v2 >= 0 )
        {
          continue;
        }
      }
      if ( v2 < 0 )
      {
        return (unsigned int)v2;
      }
      break;
    }
    v12 = *(_BYTE *)(a1 + 88);
    if ( v12 )
    {
      v13 = TcglibpMapStatus((int **)a1, v12, v3);
      v2 = v13;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
      {
        WPP_SF_Dd(WPP_GLOBAL_Control->Logger, 0x15u, v14, *(unsigned __int8 *)(a1 + 88), v13);
      }
    }
  }
  return (unsigned int)v2;
}
