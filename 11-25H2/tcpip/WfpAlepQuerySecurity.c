/*
 * XREFs of WfpAlepQuerySecurity @ 0x140129118
 * Callers:
 *     WfpAleProcessSocketOption @ 0x14011DCD8 (WfpAleProcessSocketOption.c)
 * Callees:
 *     IN6_IS_ADDR_V4MAPPED @ 0x1400235A0 (IN6_IS_ADDR_V4MAPPED.c)
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpAleDereferenceEndpoint @ 0x14003F940 (WfpAleDereferenceEndpoint.c)
 *     AleAcquireEndpointLockEx @ 0x14005A080 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14005A200 (AleReleaseEndpointLock.c)
 *     WfpAleFindRemoteEndpoint @ 0x14006D87C (WfpAleFindRemoteEndpoint.c)
 *     WfpAleQueryTokenById @ 0x1400CAC80 (WfpAleQueryTokenById.c)
 *     WfpAleQueryPeerTokenInformation @ 0x14016952C (WfpAleQueryPeerTokenInformation.c)
 */

__int64 __fastcall WfpAlepQuerySecurity(KSPIN_LOCK *SpinLock, __int64 a2, __int64 a3)
{
  bool v3; // zf
  PKSPIN_LOCK v6; // rbx
  __int64 RemoteEndpoint; // rdi
  char v8; // r13
  __int16 v9; // ax
  __int16 v10; // r8
  __int16 v11; // r8
  __int16 v12; // dx
  __int64 v13; // r9
  ACCESS_MASK *v14; // r15
  int v15; // r8d
  __int64 v16; // rax
  __int64 v17; // rax
  KSPIN_LOCK v18; // rax
  int v19; // edx
  _DWORD *v20; // rcx
  _DWORD *v21; // rax
  __int64 v23; // [rsp+70h] [rbp-9h] BYREF
  HANDLE v24; // [rsp+78h] [rbp-1h] BYREF
  HANDLE v25; // [rsp+80h] [rbp+7h] BYREF
  __int64 v26; // [rsp+88h] [rbp+Fh] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp+17h] BYREF
  __int64 v28; // [rsp+E0h] [rbp+67h] BYREF
  __int64 v29; // [rsp+F8h] [rbp+7Fh] BYREF

  v3 = *((_DWORD *)SpinLock + 10) == 6;
  v28 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v6 = SpinLock;
  v26 = 0LL;
  RemoteEndpoint = 0LL;
  v8 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !v3 || (SpinLock[6] & 0x10) != 0 )
  {
    if ( *(_WORD *)(a2 + 8) == 2 )
    {
      v9 = 2;
      SpinLock = (KSPIN_LOCK *)(a2 + 12);
    }
    else if ( IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(a2 + 16)) )
    {
      v9 = v10;
      SpinLock = (KSPIN_LOCK *)(a2 + 28);
    }
    else
    {
      v9 = 23;
    }
    v11 = *(_WORD *)(a2 + 10);
    v12 = *((_WORD *)v6 + 31);
    v13 = v6[59];
    if ( !v13 || !v12 )
    {
      v15 = -1073741811;
      goto LABEL_55;
    }
    RemoteEndpoint = WfpAleFindRemoteEndpoint(
                       (__int64)v6,
                       v9,
                       *((_DWORD *)v6 + 10),
                       v13,
                       v12,
                       (__int64)SpinLock,
                       v11,
                       0,
                       (__int64)&v26,
                       0,
                       0,
                       0,
                       &v28);
    if ( RemoteEndpoint )
      goto LABEL_56;
    if ( !v28 )
    {
      RemoteEndpoint = WfpReportSysErrorAsNtStatus((__int64)SpinLock, (int)"WfpAlepQuerySecurity", -1073741275);
      goto LABEL_58;
    }
    v6 = (PKSPIN_LOCK)v28;
    if ( *(_DWORD *)(a2 + 136) )
      _InterlockedOr((volatile signed __int32 *)(v28 + 280), 1u);
  }
  if ( !a2 || (v14 = (ACCESS_MASK *)(a2 + 136), !*(_DWORD *)(a2 + 136)) )
  {
LABEL_29:
    v18 = v6[20];
    if ( v18 )
      *(_DWORD *)a3 = *(_DWORD *)(v18 + 8);
    v19 = *((_DWORD *)v6 + 50);
    v20 = (_DWORD *)(a3 + 4);
    if ( (v19 & 1) != 0 )
      *v20 |= 1u;
    v21 = (_DWORD *)(a3 + 4);
    if ( (v19 & 0x2000000) == 0 )
    {
      if ( (v19 & 0x20) == 0 )
      {
LABEL_37:
        if ( (v19 & 0x400) != 0 )
          *v20 |= 4u;
        *(_QWORD *)(a3 + 8) = v24;
        *(_QWORD *)(a3 + 16) = v25;
        *(_DWORD *)(a3 + 40) = *((_DWORD *)v6 + 71);
        if ( v8 )
        {
          if ( (v6[6] & 0x100000) != 0 )
            _InterlockedOr((volatile signed __int32 *)v6 + 50, 8u);
          _InterlockedOr((volatile signed __int32 *)v6 + 70, 1u);
          if ( (v6[6] & 0x40000000) != 0 )
            _InterlockedAnd((volatile signed __int32 *)v6 + 12, 0xBFFFFFFF);
        }
        AleAcquireEndpointLockEx(v6, &LockHandle, (__int64)"WfpAlepQuerySecurity");
        if ( a2 && *(_DWORD *)a2 == 2 )
        {
          if ( (*(_DWORD *)(a2 + 144) & 1) != 0 )
          {
            *(_QWORD *)(a3 + 24) = v6[27];
            _InterlockedOr((volatile signed __int32 *)v6 + 70, 2u);
          }
          if ( (*(_DWORD *)(a2 + 144) & 2) != 0 )
          {
            *(_QWORD *)(a3 + 32) = v6[28];
            _InterlockedOr((volatile signed __int32 *)v6 + 70, 4u);
          }
          if ( (*(_DWORD *)(a2 + 140) & 1) != 0 )
            _InterlockedOr((volatile signed __int32 *)v6 + 50, 0x200u);
          *(_OWORD *)(a3 + 44) = *(_OWORD *)(v6 + 29);
        }
        AleReleaseEndpointLock((__int64)v6, &LockHandle);
        goto LABEL_56;
      }
      v21 = (_DWORD *)(a3 + 4);
    }
    *v20 |= 2u;
    v20 = v21;
    goto LABEL_37;
  }
  v23 = 0LL;
  v29 = 0LL;
  if ( !v6[31] )
  {
    v15 = -1073741275;
LABEL_55:
    RemoteEndpoint = WfpReportSysErrorAsNtStatus((__int64)SpinLock, (int)"WfpAlepQuerySecurity", v15);
    goto LABEL_56;
  }
  WfpAleQueryPeerTokenInformation(v6, &v23, &v29);
  if ( v29 )
  {
    v16 = WfpAleQueryTokenById((__int64 *)(v29 + 12), *v14, TokenImpersonation, &v24);
    RemoteEndpoint = v16;
    if ( v16 )
    {
      if ( (_DWORD)v16 != -1073741275 )
        goto LABEL_56;
      v14 = (ACCESS_MASK *)(a2 + 136);
    }
    RemoteEndpoint = 0LL;
  }
  if ( !v23 )
  {
LABEL_28:
    v8 = 1;
    goto LABEL_29;
  }
  v17 = WfpAleQueryTokenById((__int64 *)(v23 + 12), *v14, TokenImpersonation, &v25);
  RemoteEndpoint = v17;
  if ( !v17 || (_DWORD)v17 == -1073741275 )
  {
    RemoteEndpoint = 0LL;
    goto LABEL_28;
  }
LABEL_56:
  if ( v28 )
    WfpAleDereferenceEndpoint(v28, 4);
LABEL_58:
  if ( RemoteEndpoint )
    WfpReportError(RemoteEndpoint, (int)"WfpAlepQuerySecurity");
  return RemoteEndpoint;
}
