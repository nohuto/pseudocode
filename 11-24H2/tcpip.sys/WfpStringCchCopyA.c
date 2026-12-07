/*
 * XREFs of WfpStringCchCopyA
 * Callers:
 *     AleAcquireEndpointLockEx
 *     AleEdgeIFsIsProfileCrossing
 *     WfpAleDeleteRemoteEndpointLru
 *     WfpAleGetRefedUdpCachedRemoteEndpoint
 *     WfpAleOobAcquireStreamEndpoint
 *     WfpAlepFreeRemoteEndpointsForEndpointContext
 *     WfpAleRequestEndpointDeleteNotification
 * Callees:
 *     WfpReportError
 *     WfpReportSysErrorAsHResult
 */

__int64 __fastcall WfpStringCchCopyA(__int64 a1, unsigned __int64 a2, _BYTE *a3)
{
  __int64 v3; // rbx
  unsigned __int64 v4; // r9
  char v5; // al
  _BYTE *v6; // rax
  int v7; // r8d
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
    {
      WfpReportError(v8, "WfpStringCchCopyA");
    }
    return v3;
  }
  v4 = 2147483646 - a2;
  a1 -= (__int64)a3;
  do
  {
    if ( !(v4 + a2) )
    {
      break;
    }
    v5 = a3[a1];
    if ( !v5 )
    {
      break;
    }
    *a3++ = v5;
    --a2;
  }
  while ( a2 );
  v6 = a3 - 1;
  if ( a2 )
  {
    v6 = a3;
  }
  *v6 = 0;
  v7 = a2 == 0 ? 0x8007007A : 0;
  if ( !a2 )
  {
    goto LABEL_9;
  }
  return v3;
}
