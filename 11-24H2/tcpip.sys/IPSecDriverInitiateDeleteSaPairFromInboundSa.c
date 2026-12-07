/*
 * XREFs of IPSecDriverInitiateDeleteSaPairFromInboundSa
 * Callers:
 *     IPSecSaHardLifetimeLimitHit
 * Callees:
 *     IPSecDeleteSaPair
 *     IPSecDeRefSa
 *     IPSecRefOffloadParams
 *     IPSecUpcallNotifySaExpiration
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPSecDriverInitiateDeleteSaPairFromInboundSa(volatile signed __int32 *a1)
{
  unsigned __int32 v2; // edx
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rdi
  volatile signed __int32 *v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = a1;
  IPSecRefOffloadParams((__int64)a1, a1);
  v4 = *(_QWORD *)(v3 + 8);
  if ( v4 )
  {
    *(_OWORD *)(v3 + 440) = *(_OWORD *)(v4 + 408);
    *(_OWORD *)(v3 + 456) = *(_OWORD *)(v4 + 424);
  }
  else
  {
    *(_OWORD *)(v3 + 440) = 0LL;
    *(_OWORD *)(v3 + 456) = 0LL;
  }
  v6 = IPSecDeleteSaPair(v3, v2);
  if ( !v6 )
  {
    IPSecUpcallNotifySaExpiration(a1);
  }
  IPSecDeRefSa(v5, &v8);
  if ( v6 )
  {
    WfpReportErrorIPSec(v6, "IPSecDriverInitiateDeleteSaPairFromInboundSa", 1421LL);
  }
  return v6;
}
