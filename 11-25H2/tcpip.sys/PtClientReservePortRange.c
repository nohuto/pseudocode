/*
 * XREFs of PtClientReservePortRange
 * Callers:
 *     AcquirePortReservationWithFlags
 *     InetAcquireSpecificPortUnderLock
 *     InetAcquireWildcardPortUnderLock
 *     SelectPortFromRange
 * Callees:
 *     FseProcessPortReserveRequest
 *     PtLocalClientReservePortRange
 *     WPP_SF_DDDD
 *     WPP_SF_DDDdid
 */

__int64 __fastcall PtClientReservePortRange(unsigned __int16 *a1, __int64 *a2, unsigned __int16 *a3)
{
  unsigned int v6; // eax
  unsigned int v7; // ebp
  __int64 v9; // rdx
  __int64 v10; // [rsp+20h] [rbp-38h]
  __int64 v11; // [rsp+28h] [rbp-30h]
  __int64 v12; // [rsp+30h] [rbp-28h]
  __int64 v13; // [rsp+40h] [rbp-18h]

  if ( !a2 || !a3 )
  {
    return 3221225485LL;
  }
  *a2 = 0LL;
  *a3 = 0;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF_DDDD(
      WPP_GLOBAL_Control->Logger,
      0x12u,
      (__int64)&WPP_1a51be5053e631442a8616f24b579529_Traceguids,
      *((_DWORD *)a1 + 1),
      *a1,
      a1[1],
      *((_DWORD *)a1 + 2));
  }
  if ( g_PortTrackerMode == 3 )
  {
    v6 = PtLocalClientReservePortRange((__int64)a1, a2, a3);
  }
  else
  {
    if ( !g_PortTrackerMode || g_PortTrackerMode != 1 && g_PortTrackerMode != 2 && g_PortTrackerMode != 4 )
    {
      v7 = -1073741661;
      goto LABEL_9;
    }
    v9 = *(_QWORD *)(*((_QWORD *)gPtClientGlobals + 14) + 104LL);
    if ( *(_BYTE *)(v9 + 64) )
    {
      v7 = -1073741431;
      goto LABEL_9;
    }
    v6 = FseProcessPortReserveRequest(a1, v9, a2, a3);
  }
  v7 = v6;
LABEL_9:
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
  {
    LODWORD(v13) = *a3;
    LODWORD(v12) = v7;
    LODWORD(v11) = a1[1];
    LODWORD(v10) = *a1;
    WPP_SF_DDDdid(WPP_GLOBAL_Control->Logger, a1[1], *a1, *((unsigned int *)a1 + 1), v10, v11, v12, *a2, v13);
  }
  return v7;
}
