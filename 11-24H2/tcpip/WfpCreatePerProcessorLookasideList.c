/*
 * XREFs of WfpCreatePerProcessorLookasideList @ 0x14015BB98
 * Callers:
 *     InetStartInspectionModule @ 0x14015AB4C (InetStartInspectionModule.c)
 *     WfpAleInitializeEndpoints @ 0x14015FB28 (WfpAleInitializeEndpoints.c)
 *     WfpAleInitializePeerManagement @ 0x140161A48 (WfpAleInitializePeerManagement.c)
 *     WfpAleInitializeRemoteEndpointTracking @ 0x140163BA0 (WfpAleInitializeRemoteEndpointTracking.c)
 *     WfpAleInitializeAuthorizationEngine @ 0x140164808 (WfpAleInitializeAuthorizationEngine.c)
 *     WfpAleInitializeSecurityTracking @ 0x140169420 (WfpAleInitializeSecurityTracking.c)
 *     WfpAleInitializePeerTable @ 0x140169F24 (WfpAleInitializePeerTable.c)
 *     WfpAleInitializeProcessTable @ 0x14016AFE8 (WfpAleInitializeProcessTable.c)
 *     WfpAleInitializeCredentialTable @ 0x14016B224 (WfpAleInitializeCredentialTable.c)
 *     IPSecInitializePacketContextModule @ 0x14026B474 (IPSecInitializePacketContextModule.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     PplCreateLookasideList @ 0x140146088 (PplCreateLookasideList.c)
 */

__int64 __fastcall WfpCreatePerProcessorLookasideList(
        int a1,
        int a2,
        __int64 a3,
        SIZE_T a4,
        ULONG a5,
        __int16 a6,
        __int64 *a7)
{
  __int64 LookasideList; // rax
  __int64 v8; // rax
  __int64 v9; // rbx

  LookasideList = PplCreateLookasideList(a1, a2, a3, (POOL_TYPE)512, a3, a4, a5, a6, a5);
  *a7 = LookasideList;
  if ( LookasideList )
    return 0LL;
  v8 = WfpReportSysErrorAsNtStatus((__int64)a7, (int)"WfpCreatePerProcessorLookasideList", -1073741801);
  v9 = v8;
  if ( v8 )
    WfpReportError(v8, (int)"WfpCreatePerProcessorLookasideList");
  return v9;
}
