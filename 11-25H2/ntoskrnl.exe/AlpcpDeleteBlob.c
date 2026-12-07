/*
 * XREFs of AlpcpDeleteBlob
 * Callers:
 *     AlpcpCaptureSecurityAttribute
 *     AlpcpCaptureSecurityAttributeInternal
 *     AlpcpDeleteView
 *     AlpcpFlushResourcesPort
 *     AlpcpMapLegacyPortView
 *     NtAlpcCreatePortSection
 *     NtAlpcCreateSecurityContext
 *     NtAlpcDeletePortSection
 *     NtAlpcDeleteResourceReserve
 *     NtAlpcDeleteSecurityContext
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     AlpcSectionDeleteProcedure
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

char __fastcall AlpcpDeleteBlob(_QWORD *a1)
{
  unsigned __int64 *v1; // rbx
  __int64 *v3; // rax
  __int64 *v4; // rsi
  char v5; // al

  v1 = a1 - 2;
  v3 = KeAbPreAcquire((__int64)(a1 - 2), 0LL, 0LL);
  v4 = v3;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v1, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v1, (char *)v3, (__int64)v1);
  }
  if ( v4 )
  {
    *((_BYTE *)v4 + 10) = 1;
  }
  v5 = *((_BYTE *)a1 - 32);
  if ( (v5 & 8) != 0 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v1, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v1);
    }
    KeAbPostRelease((ULONG_PTR)v1);
    return 0;
  }
  else
  {
    *((_BYTE *)a1 - 32) = v5 | 8;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v1, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v1);
    }
    KeAbPostRelease((ULONG_PTR)v1);
    if ( *(char (__fastcall **)(_QWORD *))(AlpcpRegisteredTypes[*((unsigned __int8 *)a1 - 31)] + 32) == AlpcSectionDeleteProcedure )
    {
      AlpcSectionDeleteProcedure(a1);
    }
    else
    {
      guard_dispatch_icall_no_overrides((__int64)a1);
    }
    return 1;
  }
}
