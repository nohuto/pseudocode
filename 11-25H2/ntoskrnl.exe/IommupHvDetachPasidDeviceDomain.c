/*
 * XREFs of IommupHvDetachPasidDeviceDomain
 * Callers:
 *     IommupDomainAttachPasidDevice
 *     IommupDomainDetachPasidDevice
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

void __fastcall IommupHvDetachPasidDeviceDomain(__int64 a1, int a2)
{
  __int64 v2; // rdi
  __int64 v3; // rcx
  __int64 *v4; // rax
  __int64 *v5; // rsi
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = 0LL;
  v2 = *(_QWORD *)(a1 + 24);
  if ( a2 )
  {
    if ( *(_DWORD *)(v2 + 8) != 1 )
    {
      v4 = KeAbPreAcquire(v2 + 104, 0LL, 0LL);
      v5 = v4;
      if ( _interlockedbittestandset64((volatile signed __int32 *)(v2 + 104), 0LL) )
      {
        ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v2 + 104), (char *)v4, v2 + 104);
      }
      if ( v5 )
      {
        *((_BYTE *)v5 + 10) = 1;
      }
      if ( (*(_DWORD *)(v2 + 92))-- == 1 )
      {
        LODWORD(v7) = *(_DWORD *)(v2 + 48);
        BYTE4(v7) = 1;
        guard_dispatch_icall_no_overrides((__int64)&v7);
      }
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v2 + 104), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)(v2 + 104));
      }
      KeAbPostRelease(v2 + 104);
    }
  }
  else
  {
    v3 = *(_QWORD *)(a1 + 32);
    LODWORD(v7) = IommupHvPasidInitialDomainId;
    BYTE4(v7) = 1;
    guard_dispatch_icall_no_overrides(v3, &v7);
  }
}
