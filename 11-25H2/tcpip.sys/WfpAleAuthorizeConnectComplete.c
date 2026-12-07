/*
 * XREFs of WfpAleAuthorizeConnectComplete
 * Callers:
 *     InetInspectConnectComplete
 *     TcpCreateAndConnectTcbComplete
 * Callees:
 *     __security_check_cookie
 *     AleAcquireEndpointLockEx
 *     AleFindOriginalRedirectRecordInList
 *     AleReleaseEndpointLock
 *     InitializeEndpointContextFromParentContext
 *     WfpAleInitializeAleEpoch
 *     WfpAlepFlowEstablishedNotification
 *     WfpReportStatus
 *     WfpReportSysErrorAsNtStatus
 *     WfpTlShimInspectTcpConfirmReachability
 */

__int64 __fastcall WfpAleAuthorizeConnectComplete(
        __int64 SpinLock,
        __int64 a2,
        unsigned __int16 a3,
        unsigned int *a4,
        unsigned __int16 a5,
        int a6,
        _BYTE *a7,
        __int64 a8,
        _BYTE *a9)
{
  __int16 v11; // ax
  char v12; // cl
  unsigned __int16 v13; // r12
  unsigned int **v14; // rax
  unsigned __int16 v15; // r15
  __int64 v16; // rcx
  int IsLayerEmpty; // eax
  char v18; // r14
  _BYTE *v20; // r15
  __int64 v21; // rax
  int v22; // esi
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 OriginalRedirectRecordInList; // rax
  __int64 v27; // rax
  KSPIN_LOCK *v28; // rsi
  __int64 v29; // r14
  _KEVENT *v30; // rcx
  char v31; // [rsp+C0h] [rbp-80h]
  __int16 v33; // [rsp+C6h] [rbp-7Ah]
  unsigned __int16 v34; // [rsp+C8h] [rbp-78h]
  __int128 v35; // [rsp+D0h] [rbp-70h] BYREF
  __int128 v36; // [rsp+E0h] [rbp-60h] BYREF
  unsigned __int16 *v37; // [rsp+F0h] [rbp-50h]
  __int64 v38; // [rsp+F8h] [rbp-48h]
  _BYTE *v39; // [rsp+100h] [rbp-40h]
  _BYTE *v40; // [rsp+108h] [rbp-38h]
  unsigned int *v41; // [rsp+110h] [rbp-30h]
  _KLOCK_QUEUE_HANDLE v42; // [rsp+118h] [rbp-28h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+130h] [rbp-10h] BYREF
  _OWORD v44[2]; // [rsp+148h] [rbp+8h] BYREF
  __int64 v45; // [rsp+168h] [rbp+28h]

  v39 = a7;
  v38 = a8;
  DWORD1(v36) = 0;
  DWORD1(v35) = 0;
  *a9 = 0;
  v40 = a9;
  v11 = *(_WORD *)(SpinLock + 60);
  v45 = 0LL;
  v12 = *(_BYTE *)(a2 + 24);
  v41 = a4;
  v33 = v11;
  v31 = v12;
  memset(v44, 0, sizeof(v44));
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v11 == 2 )
  {
    v13 = 20;
    v34 = 52;
    *(_QWORD *)(SpinLock + 288) = &dword_14022C470;
    v14 = *(unsigned int ***)(a2 + 16);
    v37 = (unsigned __int16 *)&unk_1401E3750;
    LODWORD(v36) = 3;
    v15 = 48;
    DWORD2(v36) = _byteswap_ulong(**v14);
    DWORD2(v35) = _byteswap_ulong(*a4);
    LODWORD(v35) = 3;
  }
  else
  {
    v34 = 54;
    v13 = 22;
    v15 = 50;
    *(_QWORD *)(SpinLock + 288) = &dword_14022C494;
    LODWORD(v36) = 11;
    v37 = (unsigned __int16 *)&unk_1401E37A4;
    *((_QWORD *)&v36 + 1) = **(_QWORD **)(a2 + 16);
    LODWORD(v35) = 11;
    *((_QWORD *)&v35 + 1) = a4;
  }
  if ( (*(_DWORD *)(SpinLock + 52) & 0x10000) != 0
    && ((*(_DWORD *)(SpinLock + 52) & 0x2000) == 0 || (*(_DWORD *)(SpinLock + 48) & 0x1000000) == 0) )
  {
    v23 = *(_QWORD *)(SpinLock + 448);
    if ( !v23 )
    {
      LODWORD(v44[0]) = 4097;
      v22 = WfpReportSysErrorAsNtStatus(0LL, "WfpAleAuthorizeConnectComplete", -1073741790);
      goto LABEL_17;
    }
    OriginalRedirectRecordInList = AleFindOriginalRedirectRecordInList(v23);
    v27 = KfdAleAcquireEndpointContextFromFlow(*(_QWORD *)(OriginalRedirectRecordInList + 504));
    v28 = (KSPIN_LOCK *)v27;
    if ( v27 )
    {
      v29 = AleFindOriginalRedirectRecordInList(*(_QWORD *)(v27 + 448));
      if ( v29 )
      {
        memset(&v42, 0, sizeof(v42));
        AleAcquireEndpointLockEx(v28, &v42, (__int64)"WfpAleAuthorizeConnectComplete");
        *(_QWORD *)(v29 + 520) = *(_QWORD *)(SpinLock + 96);
        v30 = *(_KEVENT **)(v29 + 536);
        if ( v30 )
        {
          KeSetEvent(v30, 0, 0);
        }
        AleReleaseEndpointLock((__int64)v28, &v42);
      }
      KfdAleReleaseFlowHandleForFlow((__int64)v28);
    }
  }
  if ( *(_DWORD *)(SpinLock + 40) == 6 && (*(_DWORD *)(SpinLock + 48) & 0x10) == 0 )
  {
    v16 = *(_QWORD *)(*(_QWORD *)(SpinLock + 352) + 32LL);
    _InterlockedOr((volatile signed __int32 *)(SpinLock + 48), 4u);
    _InterlockedIncrement((volatile signed __int32 *)(v16 + 36));
    if ( (*(_DWORD *)(SpinLock + 52) & 0x20000) != 0 )
    {
      WfpTlShimInspectTcpConfirmReachability(SpinLock);
    }
  }
  IsLayerEmpty = KfdIsLayerEmpty(v34);
  v18 = IsLayerEmpty;
  if ( IsLayerEmpty && (unsigned int)KfdIsLayerEmpty(v13) )
  {
    *(_DWORD *)(SpinLock + 44) = a6;
    if ( (*(_DWORD *)(SpinLock + 48) & 0x200) != 0
      || (v25 = InitializeEndpointContextFromParentContext(SpinLock), v22 = v25, !v25) )
    {
      WfpAleInitializeAleEpoch(v15, SpinLock + 360);
      _InterlockedOr((volatile signed __int32 *)(SpinLock + 48), 0x20u);
      _InterlockedIncrement(*(volatile signed __int32 **)(SpinLock + 288));
      return 0LL;
    }
  }
  else if ( (*(_DWORD *)(SpinLock + 48) & 0x200) != 0
         || (v24 = InitializeEndpointContextFromParentContext(SpinLock), v22 = v24, !v24) )
  {
    WfpAleInitializeAleEpoch(v15, SpinLock + 360);
    v20 = v40;
    v21 = WfpAlepFlowEstablishedNotification(
            SpinLock,
            v34,
            v37,
            6,
            v33,
            a2,
            &v36,
            a3,
            v31,
            *(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL),
            (__int64)v41,
            &v35,
            a5,
            1,
            0LL,
            0LL,
            0,
            a6,
            0LL,
            v18,
            v40,
            v39,
            v38,
            v44);
    v22 = v21;
    if ( !v21 )
    {
      *(_DWORD *)(SpinLock + 44) = a6;
      AleAcquireEndpointLockEx((PKSPIN_LOCK)SpinLock, &LockHandle, (__int64)"WfpAleAuthorizeConnectComplete");
      _InterlockedOr((volatile signed __int32 *)(SpinLock + 48), 0x20u);
      if ( *v20 )
      {
        _InterlockedOr((volatile signed __int32 *)(SpinLock + 52), 0x100u);
      }
      AleReleaseEndpointLock(SpinLock, &LockHandle);
      _InterlockedIncrement(*(volatile signed __int32 **)(SpinLock + 288));
    }
  }
LABEL_17:
  if ( v22 < 0 )
  {
    WfpReportStatus(v22, "WfpAleAuthorizeConnectComplete", 4343LL);
  }
  return (unsigned int)v22;
}
