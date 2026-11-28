/*
 * XREFs of IPSecCopySecurityRealmIdToAleIPsecContext @ 0x14018A79C
 * Callers:
 *     IPSecAleConnectCalloutClassify @ 0x140264D80 (IPSecAleConnectCalloutClassify.c)
 *     IPSecInboundAcceptAuthorizeCalloutClassify @ 0x140267A90 (IPSecInboundAcceptAuthorizeCalloutClassify.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     AleAcquireEndpointLockEx @ 0x14005A000 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14005A180 (AleReleaseEndpointLock.c)
 *     WfpNamedPoolFree @ 0x1400E6320 (WfpNamedPoolFree.c)
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 *     IPSecSetRequireSecurityOnEndpoint @ 0x14018ABD4 (IPSecSetRequireSecurityOnEndpoint.c)
 *     WfpGetMD5HashBytes @ 0x140190854 (WfpGetMD5HashBytes.c)
 */

__int64 __fastcall IPSecCopySecurityRealmIdToAleIPsecContext(__int64 a1, __int64 a2)
{
  _BYTE *v2; // rax
  _DWORD *v4; // r8
  __int64 MD5HashBytes; // rbx
  __int64 v7[2]; // [rsp+30h] [rbp-40h] BYREF
  int v8; // [rsp+40h] [rbp-30h]
  int v9; // [rsp+44h] [rbp-2Ch]
  PVOID v10; // [rsp+48h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-20h] BYREF

  v2 = *(_BYTE **)(a1 + 8);
  v4 = (_DWORD *)a1;
  *(_OWORD *)v7 = 0LL;
  if ( v2 && *(_DWORD *)a1 > 8u )
  {
    if ( (*v2 & 8) != 0 )
    {
      IPSecSetRequireSecurityOnEndpoint(a2);
      _InterlockedOr((volatile signed __int32 *)(a2 + 200), 0x1000000u);
    }
    MD5HashBytes = WfpGetMD5HashBytes(*v4 - 8, (__int64)&v7[1]);
    if ( !MD5HashBytes )
    {
      v9 = 0;
      memset(&LockHandle, 0, sizeof(LockHandle));
      AleAcquireEndpointLockEx((PKSPIN_LOCK)a2, &LockHandle, (__int64)"WfpAleSetSecurityRealmIdOnEndpoint");
      v8 = *(_DWORD *)(a2 + 264);
      v10 = *(PVOID *)(a2 + 272);
      *(_DWORD *)(a2 + 264) = v7[0];
      *(_QWORD *)(a2 + 272) = v7[1];
      AleReleaseEndpointLock(a2, &LockHandle);
      _InterlockedOr((volatile signed __int32 *)(a2 + 200), 0x4000u);
      WfpNamedPoolFree(0x52537049u, &v10);
      v7[1] = 0LL;
    }
  }
  else
  {
    MD5HashBytes = WfpReportSysErrorAsNtStatus(a1, (int)"IPSecCopySecurityRealmIdToAleIPsecContext", -1073741811);
  }
  WfpNamedPoolFree(0x52537049u, (PVOID *)&v7[1]);
  if ( MD5HashBytes )
    WfpReportErrorIPSec(MD5HashBytes, "IPSecCopySecurityRealmIdToAleIPsecContext", 989LL);
  return MD5HashBytes;
}
