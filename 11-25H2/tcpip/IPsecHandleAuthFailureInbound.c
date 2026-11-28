/*
 * XREFs of IPsecHandleAuthFailureInbound @ 0x14027F7EC
 * Callers:
 *     IpSecEspDecryptInbound @ 0x14005C750 (IpSecEspDecryptInbound.c)
 *     IpSecEspAuthCompleteInbound @ 0x14005D510 (IpSecEspAuthCompleteInbound.c)
 *     IpSecAhCompleteInbound @ 0x140269B3C (IpSecAhCompleteInbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x140274C60 (IpSecEspDecryptCompleteInbound.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpPoolAllocNonPaged @ 0x14005C5A0 (WfpPoolAllocNonPaged.c)
 *     WfpGetTickCount @ 0x1400CA9C0 (WfpGetTickCount.c)
 *     IPSecGetCurrentSecurityInfo @ 0x140105A90 (IPSecGetCurrentSecurityInfo.c)
 *     WfpReportErrorIPSec @ 0x1401205BC (WfpReportErrorIPSec.c)
 *     IPSecAuditEvent @ 0x14012F0EC (IPSecAuditEvent.c)
 */

__int64 __fastcall IPsecHandleAuthFailureInbound(__int64 a1)
{
  unsigned int v1; // edx
  __int64 v2; // rsi
  __int64 CurrentSecurityInfo; // rax
  __int64 v4; // r8
  __int64 v5; // rdi
  __int64 v6; // rbx
  unsigned __int64 TickCount; // rax
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // rcx
  unsigned __int64 *v10; // rax
  int v12; // [rsp+30h] [rbp-38h] BYREF
  __int128 v13; // [rsp+34h] [rbp-34h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-20h] BYREF

  v1 = *(_DWORD *)(a1 + 24);
  v2 = *(_QWORD *)(a1 + 8);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v13 = 0LL;
  CurrentSecurityInfo = IPSecGetCurrentSecurityInfo(v2, v1);
  v12 = *(_DWORD *)(v4 + 336);
  if ( v12 == 4 )
    LODWORD(v13) = *(_DWORD *)(v4 + 340);
  else
    v13 = *(_OWORD *)(v4 + 340);
  IPSecAuditEvent(&v12, *(_DWORD *)(CurrentSecurityInfo + 4), 0x1360u);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 496), &LockHandle);
  v5 = v2 + 936;
  if ( *(_QWORD *)(v2 + 936) || (v6 = WfpPoolAllocNonPaged(24LL, 0x70687449u, (__int64 *)(v2 + 936))) == 0 )
  {
    TickCount = WfpGetTickCount();
    v8 = TickCount;
    v9 = (TickCount - *(_QWORD *)(*(_QWORD *)v5 + 8LL)) / 0x3E8;
    if ( (unsigned int)v9 > 2 )
      *(_DWORD *)(*(_QWORD *)v5 + 16LL) = 0;
    ++*(_DWORD *)(*(_QWORD *)v5 + 16LL);
    *(_QWORD *)(*(_QWORD *)v5 + 8LL) = TickCount;
    v10 = *(unsigned __int64 **)v5;
    if ( *(_DWORD *)(*(_QWORD *)v5 + 16LL) > 0x64u )
    {
      *(_DWORD *)(v2 + 504) |= 0x80000000;
      *v10 = v8;
      *(_DWORD *)(*(_QWORD *)v5 + 16LL) = 0;
    }
    v6 = WfpReportSysErrorAsNtStatus(v9, (int)"IPsecHandleAuthFailureInbound", -1070202874);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v6 )
    WfpReportErrorIPSec(v6, "IPsecHandleAuthFailureInbound", 3411LL);
  return v6;
}
