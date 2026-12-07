/*
 * XREFs of WfpCreatePerProcessorLookasideList
 * Callers:
 *     InetStartInspectionModule
 *     IPSecInitializePacketContextModule
 *     WfpAleInitializeAuthorizationEngine
 *     WfpAleInitializeCredentialTable
 *     WfpAleInitializeEndpoints
 *     WfpAleInitializePeerManagement
 *     WfpAleInitializePeerTable
 *     WfpAleInitializeProcessTable
 *     WfpAleInitializeRemoteEndpointTracking
 *     WfpAleInitializeSecurityTracking
 * Callees:
 *     PplCreateLookasideList
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall WfpCreatePerProcessorLookasideList(
        ALLOCATE_FUNCTION_EX *a1,
        FREE_FUNCTION_EX *a2,
        __int64 a3,
        SIZE_T a4,
        ULONG a5,
        USHORT a6,
        _QWORD *a7)
{
  _DWORD *LookasideList; // rax
  __int64 v8; // rax
  __int64 v9; // rbx

  LookasideList = PplCreateLookasideList(a1, a2, a3, NonPagedPoolNx, a3, a4, a5, a6, a5);
  *a7 = LookasideList;
  if ( LookasideList )
  {
    return 0LL;
  }
  v8 = WfpReportSysErrorAsNtStatus((__int64)a7, "WfpCreatePerProcessorLookasideList", -1073741801);
  v9 = v8;
  if ( v8 )
  {
    WfpReportError(v8, "WfpCreatePerProcessorLookasideList");
  }
  return v9;
}
