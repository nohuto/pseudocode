/*
 * XREFs of WfpAleProcessPostClassifySocketOptions @ 0x14006EC90
 * Callers:
 *     WfpAleInsertRemoteEndpoint @ 0x14006C750 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1400708A4 (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAlepAuthorizeConnect @ 0x1400FA05C (WfpAlepAuthorizeConnect.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x140119110 (WfpAlepAuthorizeOrClassifyListen.c)
 * Callees:
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     AleAcquireEndpointLockEx @ 0x14005A080 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14005A200 (AleReleaseEndpointLock.c)
 *     WfpAleDereferenceSecureSocketPolicy @ 0x140128A5C (WfpAleDereferenceSecureSocketPolicy.c)
 *     WfpAleAllocateSecureSocketPolicy @ 0x1401294A8 (WfpAleAllocateSecureSocketPolicy.c)
 *     IPSecSetRequireSecurityOnEndpoint @ 0x14018A9C4 (IPSecSetRequireSecurityOnEndpoint.c)
 */

__int64 __fastcall WfpAleProcessPostClassifySocketOptions(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  int v3; // r12d
  int v4; // ebp
  bool v5; // zf
  int v8; // r15d
  BOOL v9; // eax
  __int64 v11; // r8
  __int64 v12; // rax
  _OWORD *v13; // r14
  volatile signed __int32 *v14; // rcx
  int v15; // eax
  int v16; // ecx
  __int64 v17; // rax
  int v18; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  _OWORD *v20; // [rsp+78h] [rbp+10h] BYREF

  v2 = 0LL;
  v20 = 0LL;
  v3 = 0;
  v4 = 0;
  v5 = *(_DWORD *)(a2 + 408) == 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v8 = 1;
  v9 = !v5;
  if ( *(_DWORD *)(a2 + 440) )
    v9 = 1;
  if ( !*(_DWORD *)(a2 + 456) && !v9 && !*(_QWORD *)(a1 + 160) )
  {
    if ( (*(_DWORD *)(a1 + 200) & 0x2000) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 200), 0x1000u);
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
      v15 = *(_DWORD *)(a2 + 408);
      if ( v15 || v4 )
      {
        v16 = *(_DWORD *)(a2 + 416);
        if ( v4 )
          v16 = v15 != 0 ? v16 : 0;
        v3 = 1;
        if ( v8 )
        {
          if ( v16 == 1 )
          {
            *(_DWORD *)(*(_QWORD *)(a1 + 160) + 128LL) = 1;
          }
          else if ( !v16 )
          {
            v17 = *(_QWORD *)(a1 + 160);
            if ( *(_DWORD *)(v17 + 128) != 1 )
              *(_DWORD *)(v17 + 128) = 0;
          }
        }
        else
        {
          *(_DWORD *)(*(_QWORD *)(a1 + 160) + 128LL) = v16;
        }
      }
      *(_DWORD *)(*(_QWORD *)(a1 + 160) + 8LL) = 2;
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 160) + 128LL) & 2) != 0 )
      {
        v18 = *(_DWORD *)(a1 + 200);
        if ( (v18 & 4) == 0 || (v18 & 0x2000) == 0 )
          _InterlockedOr((volatile signed __int32 *)(a1 + 200), 0x1000u);
      }
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 160) + 128LL) & 2) == 0 )
        IPSecSetRequireSecurityOnEndpoint(a1);
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 160) + 128LL) & 1) != 0 )
      {
        IPSecSetRequireSecurityOnEndpoint(a1);
        _InterlockedOr((volatile signed __int32 *)(a1 + 200), 0x1000000u);
      }
      if ( v3 )
        _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x4000u);
      goto LABEL_8;
    }
    v2 = WfpAleAllocateSecureSocketPolicy(&v20);
    if ( !v2 )
    {
      v12 = *(_QWORD *)(a1 + 160);
      v13 = v20;
      if ( v12 )
      {
        *v20 = *(_OWORD *)v12;
        v13[1] = *(_OWORD *)(v12 + 16);
        v13[2] = *(_OWORD *)(v12 + 32);
        v13[3] = *(_OWORD *)(v12 + 48);
        v13[4] = *(_OWORD *)(v12 + 64);
        v13[5] = *(_OWORD *)(v12 + 80);
        v13[6] = *(_OWORD *)(v12 + 96);
        v13[7] = *(_OWORD *)(v12 + 112);
        *((_QWORD *)v13 + 16) = *(_QWORD *)(v12 + 128);
        v14 = *(volatile signed __int32 **)(*(_QWORD *)(a1 + 160) + 112LL);
        if ( v14 )
        {
          _InterlockedIncrement(v14);
          v13 = v20;
        }
        WfpAleDereferenceSecureSocketPolicy(*(_QWORD *)(a1 + 160), 128LL, v11);
        v13[6] = 0LL;
        *(_OWORD *)((char *)v13 + 12) = 0LL;
        *(_OWORD *)((char *)v13 + 28) = 0LL;
      }
      else
      {
        v8 = 0;
      }
      *(_DWORD *)v13 = 0;
      _InterlockedIncrement((volatile signed __int32 *)v13);
      *(_QWORD *)(a1 + 160) = v20;
      goto LABEL_23;
    }
  }
LABEL_8:
  AleReleaseEndpointLock(a1, &LockHandle);
  if ( v2 )
    WfpReportError(v2, (int)"WfpAleProcessPostClassifySocketOptions");
  return v2;
}
