/*
 * XREFs of IPSecCopySecurityRealmIdToAleIPsecContext
 * Callers:
 *     IPSecAleConnectCalloutClassify
 *     IPSecInboundAcceptAuthorizeCalloutClassify
 * Callees:
 *     AleAcquireEndpointLockEx
 *     AleReleaseEndpointLock
 *     IPSecSetRequireSecurityOnEndpoint
 *     WfpGetMD5HashBytes
 *     WfpNamedPoolFree
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPSecCopySecurityRealmIdToAleIPsecContext(__int64 a1, __int64 a2)
{
  _BYTE *v2; // rax
  __int64 v4; // r8
  __int64 MD5HashBytes; // rbx
  __int64 v7[2]; // [rsp+30h] [rbp-40h] BYREF
  int v8; // [rsp+40h] [rbp-30h]
  int v9; // [rsp+44h] [rbp-2Ch]
  PVOID v10; // [rsp+48h] [rbp-28h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-20h] BYREF

  v2 = *(_BYTE **)(a1 + 8);
  v4 = a1;
  *(_OWORD *)v7 = 0LL;
  if ( v2 && *(_DWORD *)a1 > 8u )
  {
    if ( (*v2 & 8) != 0 )
    {
      IPSecSetRequireSecurityOnEndpoint(a2);
      _InterlockedOr((volatile signed __int32 *)(a2 + 200), 0x1000000u);
    }
    MD5HashBytes = WfpGetMD5HashBytes(
                     *(_DWORD *)v4 - 8,
                     (UCHAR *)(*(_QWORD *)(v4 + 8) + 8LL),
                     (void *)qword_140229810,
                     v7,
                     (UCHAR **)&v7[1]);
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
      WfpNamedPoolFree('RSpI', &v10);
      v7[1] = 0LL;
      LODWORD(v7[0]) = 0;
    }
  }
  else
  {
    MD5HashBytes = WfpReportSysErrorAsNtStatus(a1, "IPSecCopySecurityRealmIdToAleIPsecContext", -1073741811);
  }
  WfpNamedPoolFree('RSpI', (PVOID *)&v7[1]);
  if ( MD5HashBytes )
  {
    WfpReportErrorIPSec(MD5HashBytes, "IPSecCopySecurityRealmIdToAleIPsecContext", 989LL);
  }
  return MD5HashBytes;
}
