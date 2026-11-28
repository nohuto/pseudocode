/*
 * XREFs of WfpAleAuthorizeConnectComplete @ 0x14006374C
 * Callers:
 *     InetInspectConnectComplete @ 0x140062890 (InetInspectConnectComplete.c)
 *     TcpCreateAndConnectTcbComplete @ 0x140062B10 (TcpCreateAndConnectTcbComplete.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     InitializeEndpointContextFromParentContext @ 0x14004D124 (InitializeEndpointContextFromParentContext.c)
 *     AleAcquireEndpointLockEx @ 0x14005A000 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14005A180 (AleReleaseEndpointLock.c)
 *     WfpReportStatus @ 0x1400701A0 (WfpReportStatus.c)
 *     WfpAlepFlowEstablishedNotification @ 0x140070F9C (WfpAlepFlowEstablishedNotification.c)
 *     WfpAleInitializeAleEpoch @ 0x1400FAB14 (WfpAleInitializeAleEpoch.c)
 *     WfpTlShimInspectTcpConfirmReachability @ 0x1401110A8 (WfpTlShimInspectTcpConfirmReachability.c)
 *     AleFindOriginalRedirectRecordInList @ 0x140120E80 (AleFindOriginalRedirectRecordInList.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall WfpAleAuthorizeConnectComplete(
        __int64 SpinLock,
        __int64 a2,
        __int16 a3,
        unsigned int *a4,
        __int16 a5,
        int a6,
        __int64 a7,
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
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  KSPIN_LOCK *v27; // rsi
  __int64 OriginalRedirectRecordInList; // r14
  struct _KEVENT *v29; // rcx
  char v30; // [rsp+C0h] [rbp-80h]
  __int16 v32; // [rsp+C6h] [rbp-7Ah]
  unsigned __int16 v33; // [rsp+C8h] [rbp-78h]
  _DWORD v34[2]; // [rsp+D0h] [rbp-70h] BYREF
  unsigned int *v35; // [rsp+D8h] [rbp-68h]
  _DWORD v36[2]; // [rsp+E0h] [rbp-60h] BYREF
  __int64 v37; // [rsp+E8h] [rbp-58h]
  void *v38; // [rsp+F0h] [rbp-50h]
  __int64 v39; // [rsp+F8h] [rbp-48h]
  __int64 v40; // [rsp+100h] [rbp-40h]
  _BYTE *v41; // [rsp+108h] [rbp-38h]
  unsigned int *v42; // [rsp+110h] [rbp-30h]
  struct _KLOCK_QUEUE_HANDLE v43; // [rsp+118h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+130h] [rbp-10h] BYREF
  _OWORD v45[2]; // [rsp+148h] [rbp+8h] BYREF
  __int64 v46; // [rsp+168h] [rbp+28h]

  v40 = a7;
  v39 = a8;
  v36[1] = 0;
  v34[1] = 0;
  *a9 = 0;
  v41 = a9;
  v11 = *(_WORD *)(SpinLock + 60);
  v46 = 0LL;
  v12 = *(_BYTE *)(a2 + 24);
  v42 = a4;
  v32 = v11;
  v30 = v12;
  memset(v45, 0, sizeof(v45));
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v11 == 2 )
  {
    v13 = 20;
    v33 = 52;
    *(_QWORD *)(SpinLock + 288) = &dword_14022C480;
    v14 = *(unsigned int ***)(a2 + 16);
    v38 = &unk_1401E37B0;
    v36[0] = 3;
    v15 = 48;
    LODWORD(v37) = _byteswap_ulong(**v14);
    LODWORD(v35) = _byteswap_ulong(*a4);
    v34[0] = 3;
  }
  else
  {
    v33 = 54;
    v13 = 22;
    v15 = 50;
    *(_QWORD *)(SpinLock + 288) = &dword_14022C4A4;
    v36[0] = 11;
    v38 = &unk_1401E3804;
    v37 = **(_QWORD **)(a2 + 16);
    v34[0] = 11;
    v35 = a4;
  }
  if ( (*(_DWORD *)(SpinLock + 52) & 0x10000) != 0
    && ((*(_DWORD *)(SpinLock + 52) & 0x2000) == 0 || (*(_DWORD *)(SpinLock + 48) & 0x1000000) == 0) )
  {
    if ( !*(_QWORD *)(SpinLock + 448) )
    {
      LODWORD(v45[0]) = 4097;
      v22 = WfpReportSysErrorAsNtStatus(0LL, (int)"WfpAleAuthorizeConnectComplete", -1073741790);
      goto LABEL_17;
    }
    v25 = ((__int64 (*)(void))AleFindOriginalRedirectRecordInList)();
    v26 = KfdAleAcquireEndpointContextFromFlow(*(_QWORD *)(v25 + 504));
    v27 = (KSPIN_LOCK *)v26;
    if ( v26 )
    {
      OriginalRedirectRecordInList = AleFindOriginalRedirectRecordInList(*(_QWORD *)(v26 + 448));
      if ( OriginalRedirectRecordInList )
      {
        memset(&v43, 0, sizeof(v43));
        AleAcquireEndpointLockEx(v27, &v43, (__int64)"WfpAleAuthorizeConnectComplete");
        *(_QWORD *)(OriginalRedirectRecordInList + 520) = *(_QWORD *)(SpinLock + 96);
        v29 = *(struct _KEVENT **)(OriginalRedirectRecordInList + 536);
        if ( v29 )
          KeSetEvent(v29, 0, 0);
        AleReleaseEndpointLock((__int64)v27, &v43);
      }
      KfdAleReleaseFlowHandleForFlow(v27);
    }
  }
  if ( *(_DWORD *)(SpinLock + 40) == 6 && (*(_DWORD *)(SpinLock + 48) & 0x10) == 0 )
  {
    v16 = *(_QWORD *)(*(_QWORD *)(SpinLock + 352) + 32LL);
    _InterlockedOr((volatile signed __int32 *)(SpinLock + 48), 4u);
    _InterlockedIncrement((volatile signed __int32 *)(v16 + 36));
    if ( (*(_DWORD *)(SpinLock + 52) & 0x20000) != 0 )
      WfpTlShimInspectTcpConfirmReachability(SpinLock);
  }
  IsLayerEmpty = KfdIsLayerEmpty(v33);
  v18 = IsLayerEmpty;
  if ( IsLayerEmpty && (unsigned int)KfdIsLayerEmpty(v13) )
  {
    *(_DWORD *)(SpinLock + 44) = a6;
    if ( (*(_DWORD *)(SpinLock + 48) & 0x200) != 0
      || (v24 = InitializeEndpointContextFromParentContext(SpinLock), v22 = v24, !v24) )
    {
      WfpAleInitializeAleEpoch(v15, SpinLock + 360);
      _InterlockedOr((volatile signed __int32 *)(SpinLock + 48), 0x20u);
      _InterlockedIncrement(*(volatile signed __int32 **)(SpinLock + 288));
      return 0LL;
    }
  }
  else if ( (*(_DWORD *)(SpinLock + 48) & 0x200) != 0
         || (v23 = InitializeEndpointContextFromParentContext(SpinLock), v22 = v23, !v23) )
  {
    WfpAleInitializeAleEpoch(v15, SpinLock + 360);
    v20 = v41;
    v21 = WfpAlepFlowEstablishedNotification(
            SpinLock,
            v33,
            (_DWORD)v38,
            6,
            v32,
            a2,
            (__int64)v36,
            a3,
            v30,
            *(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL),
            (__int64)v42,
            (__int64)v34,
            a5,
            1,
            0LL,
            0LL,
            0,
            a6,
            0LL,
            v18,
            (__int64)v41,
            v40,
            v39,
            (__int64)v45);
    v22 = v21;
    if ( !v21 )
    {
      *(_DWORD *)(SpinLock + 44) = a6;
      AleAcquireEndpointLockEx((PKSPIN_LOCK)SpinLock, &LockHandle, (__int64)"WfpAleAuthorizeConnectComplete");
      _InterlockedOr((volatile signed __int32 *)(SpinLock + 48), 0x20u);
      if ( *v20 )
        _InterlockedOr((volatile signed __int32 *)(SpinLock + 52), 0x100u);
      AleReleaseEndpointLock(SpinLock, &LockHandle);
      _InterlockedIncrement(*(volatile signed __int32 **)(SpinLock + 288));
    }
  }
LABEL_17:
  if ( v22 < 0 )
    WfpReportStatus((unsigned int)v22, "WfpAleAuthorizeConnectComplete", 4343LL);
  return (unsigned int)v22;
}
