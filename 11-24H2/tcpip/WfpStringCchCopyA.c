/*
 * XREFs of WfpStringCchCopyA @ 0x1400C190C
 * Callers:
 *     WfpAleRequestEndpointDeleteNotification @ 0x14003EE30 (WfpAleRequestEndpointDeleteNotification.c)
 *     WfpAlepFreeRemoteEndpointsForEndpointContext @ 0x140040890 (WfpAlepFreeRemoteEndpointsForEndpointContext.c)
 *     WfpAleDeleteRemoteEndpointLru @ 0x140041F90 (WfpAleDeleteRemoteEndpointLru.c)
 *     AleEdgeIFsIsProfileCrossing @ 0x140057040 (AleEdgeIFsIsProfileCrossing.c)
 *     AleAcquireEndpointLockEx @ 0x14005A000 (AleAcquireEndpointLockEx.c)
 *     WfpAleOobAcquireStreamEndpoint @ 0x1400C15A0 (WfpAleOobAcquireStreamEndpoint.c)
 *     WfpAleGetRefedUdpCachedRemoteEndpoint @ 0x1400C1730 (WfpAleGetRefedUdpCachedRemoteEndpoint.c)
 * Callees:
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpReportSysErrorAsHResult @ 0x1400C19AC (WfpReportSysErrorAsHResult.c)
 */

__int64 __fastcall WfpStringCchCopyA(__int64 a1, unsigned __int64 a2, _BYTE *a3)
{
  __int64 v3; // rbx
  unsigned __int64 v4; // r9
  char v5; // al
  _BYTE *v6; // rax
  __int64 v7; // r8
  __int64 v8; // rax

  v3 = 0LL;
  if ( a2 > 0x7FFFFFFF )
  {
    *a3 = 0;
    v7 = a2 > 0x7FFFFFFF ? 0x80070057 : 0;
LABEL_9:
    v8 = WfpReportSysErrorAsHResult(a1, "StringCchCopyA", v7);
    v3 = v8;
    if ( v8 )
      WfpReportError(v8, (int)"WfpStringCchCopyA");
    return v3;
  }
  v4 = 2147483646 - a2;
  a1 -= (__int64)a3;
  do
  {
    if ( !(v4 + a2) )
      break;
    v5 = a3[a1];
    if ( !v5 )
      break;
    *a3++ = v5;
    --a2;
  }
  while ( a2 );
  v6 = a3 - 1;
  if ( a2 )
    v6 = a3;
  *v6 = 0;
  v7 = a2 == 0 ? 0x8007007A : 0;
  if ( !a2 )
    goto LABEL_9;
  return v3;
}
