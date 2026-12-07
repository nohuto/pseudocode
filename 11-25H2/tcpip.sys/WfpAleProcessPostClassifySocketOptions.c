/*
 * XREFs of WfpAleProcessPostClassifySocketOptions
 * Callers:
 *     WfpAleInsertRemoteEndpoint
 *     WfpAlepAuthorizeConnect
 *     WfpAlepAuthorizeOrClassifyListen
 *     WfpAlepAuthorizeOrClassifyPort
 * Callees:
 *     AleAcquireEndpointLockEx
 *     AleReleaseEndpointLock
 *     IPSecSetRequireSecurityOnEndpoint
 *     WfpAleAllocateSecureSocketPolicy
 *     WfpAleDereferenceSecureSocketPolicy
 *     WfpReportError
 */

__int64 __fastcall WfpAleProcessPostClassifySocketOptions(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  int v3; // r12d
  int v4; // ebp
  bool v5; // zf
  int v8; // r15d
  BOOL v9; // eax
  __int64 v11; // rax
  _OWORD *v12; // r14
  volatile signed __int32 *v13; // rcx
  int v14; // eax
  int v15; // ecx
  __int64 v16; // rax
  int v17; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  _OWORD *v19; // [rsp+78h] [rbp+10h] BYREF

  v2 = 0LL;
  v19 = 0LL;
  v3 = 0;
  v4 = 0;
  v5 = *(_DWORD *)(a2 + 408) == 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v8 = 1;
  v9 = !v5;
  if ( *(_DWORD *)(a2 + 440) )
  {
    v9 = 1;
  }
  if ( !*(_DWORD *)(a2 + 456) && !v9 && !*(_QWORD *)(a1 + 160) )
  {
    if ( (*(_DWORD *)(a1 + 200) & 0x2000) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 200), 0x1000u);
    }
    return v2;
  }
  AleAcquireEndpointLockEx((PKSPIN_LOCK)a1, &LockHandle, (__int64)"WfpAleProcessPostClassifySocketOptions");
  if ( (*(_DWORD *)(a1 + 48) & 0x10) == 0 && (*(_DWORD *)(a1 + 48) & 0x20) == 0 )
  {
    if ( *(_QWORD *)(a1 + 160) && *(_DWORD *)(a1 + 40) == 6 && (*(_DWORD *)(a1 + 48) & 0x10) == 0 )
    {
LABEL_23:
      if ( *(_DWORD *)(a2 + 440) )
      {
        v4 = 1;
        *(_OWORD *)(*(_QWORD *)(a1 + 160) + 44LL) = *(_OWORD *)*(_QWORD *)(a2 + 448);
      }
      if ( *(_DWORD *)(a2 + 456) )
      {
        v4 = 1;
        *(_OWORD *)(*(_QWORD *)(a1 + 160) + 60LL) = *(_OWORD *)*(_QWORD *)(a2 + 464);
      }
      v14 = *(_DWORD *)(a2 + 408);
      if ( v14 || v4 )
      {
        v15 = *(_DWORD *)(a2 + 416);
        if ( v4 )
        {
          v15 = v14 != 0 ? v15 : 0;
        }
        v3 = 1;
        if ( v8 )
        {
          if ( v15 == 1 )
          {
            *(_DWORD *)(*(_QWORD *)(a1 + 160) + 128LL) = 1;
          }
          else if ( !v15 )
          {
            v16 = *(_QWORD *)(a1 + 160);
            if ( *(_DWORD *)(v16 + 128) != 1 )
            {
              *(_DWORD *)(v16 + 128) = 0;
            }
          }
        }
        else
        {
          *(_DWORD *)(*(_QWORD *)(a1 + 160) + 128LL) = v15;
        }
      }
      *(_DWORD *)(*(_QWORD *)(a1 + 160) + 8LL) = 2;
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 160) + 128LL) & 2) != 0 )
      {
        v17 = *(_DWORD *)(a1 + 200);
        if ( (v17 & 4) == 0 || (v17 & 0x2000) == 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(a1 + 200), 0x1000u);
        }
      }
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 160) + 128LL) & 2) == 0 )
      {
        IPSecSetRequireSecurityOnEndpoint(a1);
      }
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 160) + 128LL) & 1) != 0 )
      {
        IPSecSetRequireSecurityOnEndpoint(a1);
        _InterlockedOr((volatile signed __int32 *)(a1 + 200), 0x1000000u);
      }
      if ( v3 )
      {
        _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x4000u);
      }
      goto LABEL_8;
    }
    v2 = WfpAleAllocateSecureSocketPolicy(&v19);
    if ( !v2 )
    {
      v11 = *(_QWORD *)(a1 + 160);
      v12 = v19;
      if ( v11 )
      {
        *v19 = *(_OWORD *)v11;
        v12[1] = *(_OWORD *)(v11 + 16);
        v12[2] = *(_OWORD *)(v11 + 32);
        v12[3] = *(_OWORD *)(v11 + 48);
        v12[4] = *(_OWORD *)(v11 + 64);
        v12[5] = *(_OWORD *)(v11 + 80);
        v12[6] = *(_OWORD *)(v11 + 96);
        v12[7] = *(_OWORD *)(v11 + 112);
        *((_QWORD *)v12 + 16) = *(_QWORD *)(v11 + 128);
        v13 = *(volatile signed __int32 **)(*(_QWORD *)(a1 + 160) + 112LL);
        if ( v13 )
        {
          _InterlockedIncrement(v13);
          v12 = v19;
        }
        WfpAleDereferenceSecureSocketPolicy(*(void **)(a1 + 160));
        v12[6] = 0LL;
        *(_OWORD *)((char *)v12 + 12) = 0LL;
        *(_OWORD *)((char *)v12 + 28) = 0LL;
      }
      else
      {
        v8 = 0;
      }
      *(_DWORD *)v12 = 0;
      _InterlockedIncrement((volatile signed __int32 *)v12);
      *(_QWORD *)(a1 + 160) = v19;
      goto LABEL_23;
    }
  }
LABEL_8:
  AleReleaseEndpointLock(a1, &LockHandle);
  if ( v2 )
  {
    WfpReportError(v2, "WfpAleProcessPostClassifySocketOptions");
  }
  return v2;
}
