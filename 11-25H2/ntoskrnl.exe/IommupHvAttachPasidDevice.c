/*
 * XREFs of IommupHvAttachPasidDevice
 * Callers:
 *     IommupDeviceEnableSvm
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

__int64 __fastcall IommupHvAttachPasidDevice(__int64 a1)
{
  int v1; // edi
  __int64 *v3; // rax
  signed __int8 v4; // cf
  __int64 *v5; // r14
  __int64 *v6; // rax
  __int64 *v7; // rdi
  __int64 v9; // [rsp+20h] [rbp-50h] BYREF
  __int128 v10; // [rsp+28h] [rbp-48h] BYREF
  __int128 v11; // [rsp+38h] [rbp-38h]
  __int64 v12; // [rsp+48h] [rbp-28h]
  __int64 v13; // [rsp+50h] [rbp-20h] BYREF
  int v14; // [rsp+58h] [rbp-18h]

  v1 = 0;
  v13 = 0LL;
  v14 = 0;
  LODWORD(v12) = 0;
  v10 = 0LL;
  v9 = (unsigned int)IommupHvPasidInitialDomainId | 0x100000000LL;
  v11 = 0LL;
  if ( !*(_BYTE *)(a1 + 273) || IommupHvPasidSpaceCreated )
  {
    goto LABEL_36;
  }
  v3 = KeAbPreAcquire((__int64)&IommupHvGlobalPushLock, 0LL, 0LL);
  v4 = _interlockedbittestandset64((volatile signed __int32 *)&IommupHvGlobalPushLock, 0LL);
  v5 = v3;
  if ( v4 )
  {
    ExfAcquirePushLockExclusiveEx(&IommupHvGlobalPushLock, (char *)v3, (__int64)&IommupHvGlobalPushLock);
  }
  if ( v5 )
  {
    *((_BYTE *)v5 + 10) = 1;
  }
  if ( !IommupHvPasidSpaceCreated )
  {
    v1 = guard_dispatch_icall_no_overrides(0LL, (unsigned int)IommupHvMaximumAsids);
    if ( v1 >= 0 )
    {
      IommupHvPasidSpaceCreated = 1;
    }
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&IommupHvGlobalPushLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&IommupHvGlobalPushLock);
  }
  KeAbPostRelease((ULONG_PTR)&IommupHvGlobalPushLock);
  if ( v1 >= 0 )
  {
LABEL_36:
    if ( IommupHvPasidInitialDomainCreated )
    {
      goto LABEL_37;
    }
    v6 = KeAbPreAcquire((__int64)&IommupHvGlobalPushLock, 0LL, 0LL);
    v4 = _interlockedbittestandset64((volatile signed __int32 *)&IommupHvGlobalPushLock, 0LL);
    v7 = v6;
    if ( v4 )
    {
      ExfAcquirePushLockExclusiveEx(&IommupHvGlobalPushLock, (char *)v6, (__int64)&IommupHvGlobalPushLock);
    }
    if ( v7 )
    {
      *((_BYTE *)v7 + 10) = 1;
    }
    v14 = 0;
    v13 = v9;
    v1 = guard_dispatch_icall_no_overrides((__int64)&v13);
    if ( v1 >= 0 )
    {
      v12 = 0LL;
      v10 = 0LL;
      LODWORD(v10) = 1;
      v11 = 0LL;
      LOWORD(v11) = 257;
      v1 = guard_dispatch_icall_no_overrides((__int64)&v9, &v10);
      if ( v1 >= 0 )
      {
        IommupHvPasidInitialDomainCreated = 1;
      }
      else
      {
        guard_dispatch_icall_no_overrides((__int64)&v9);
      }
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&IommupHvGlobalPushLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&IommupHvGlobalPushLock);
    }
    KeAbPostRelease((ULONG_PTR)&IommupHvGlobalPushLock);
    if ( v1 >= 0 )
    {
LABEL_37:
      v1 = guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 32), &v9);
      if ( v1 >= 0 )
      {
        v1 = guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 32), &v9);
        if ( v1 < 0 )
        {
LABEL_32:
          guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 32));
          return (unsigned int)v1;
        }
        if ( *(_BYTE *)(a1 + 273) )
        {
          v1 = guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 32), 42LL, (*(_DWORD *)(a1 + 384) >> 3) & 0x1F);
          if ( v1 < 0 )
          {
LABEL_31:
            guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 32));
            goto LABEL_32;
          }
          v1 = guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 32), 0LL);
          if ( v1 < 0 )
          {
            guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 32), 33LL);
            goto LABEL_31;
          }
        }
      }
    }
  }
  return (unsigned int)v1;
}
