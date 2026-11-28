/*
 * XREFs of WfpAleAuthorizeAcceptComplete @ 0x140062360
 * Callers:
 *     InetInspectAcceptComplete @ 0x140062100 (InetInspectAcceptComplete.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x14004D124 (InitializeEndpointContextFromParentContext.c)
 *     AleAcquireEndpointLockEx @ 0x14005A000 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14005A180 (AleReleaseEndpointLock.c)
 *     WfpReportStatus @ 0x1400701A0 (WfpReportStatus.c)
 *     WfpAlepFlowEstablishedNotification @ 0x140070F9C (WfpAlepFlowEstablishedNotification.c)
 *     WfpAleInitializeAleEpoch @ 0x1400FAB14 (WfpAleInitializeAleEpoch.c)
 *     WfpTlShimInspectTcpConfirmReachability @ 0x1401110A8 (WfpTlShimInspectTcpConfirmReachability.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall WfpAleAuthorizeAcceptComplete(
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
  unsigned int *v11; // rsi
  bool v12; // zf
  __int16 v13; // dx
  __int64 v14; // rcx
  unsigned __int16 v15; // r15
  int IsLayerEmpty; // eax
  char v17; // r14
  __int64 v18; // rcx
  unsigned int **v20; // rax
  void *v21; // r12
  int v22; // edx
  int v23; // eax
  _QWORD *v24; // rax
  int v25; // eax
  __int64 v26; // rax
  __int64 v27; // rax
  char v28; // [rsp+C0h] [rbp-80h]
  __int16 v30; // [rsp+C6h] [rbp-7Ah]
  __int128 v31; // [rsp+C8h] [rbp-78h] BYREF
  __int128 v32; // [rsp+D8h] [rbp-68h] BYREF
  _BYTE *v33; // [rsp+E8h] [rbp-58h]
  unsigned int *v34; // [rsp+F0h] [rbp-50h]
  __int64 v35; // [rsp+F8h] [rbp-48h]
  __int64 v36; // [rsp+100h] [rbp-40h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+108h] [rbp-38h] BYREF
  _OWORD v38[2]; // [rsp+120h] [rbp-20h] BYREF
  __int64 v39; // [rsp+140h] [rbp+0h]

  v36 = a7;
  v11 = a4;
  v35 = a8;
  v33 = a9;
  *(_QWORD *)((char *)&v32 + 4) = 0LL;
  *(_QWORD *)((char *)&v31 + 4) = 0LL;
  *a9 = 0;
  v12 = *(_DWORD *)(SpinLock + 40) == 6;
  v13 = *(_WORD *)(SpinLock + 60);
  v30 = v13;
  v28 = *(_BYTE *)(a2 + 24);
  v34 = a4;
  *(_QWORD *)&v32 = 0LL;
  *(_QWORD *)&v31 = 0LL;
  memset(v38, 0, sizeof(v38));
  v39 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v12 && (*(_DWORD *)(SpinLock + 48) & 0x10) == 0 )
  {
    v14 = *(_QWORD *)(*(_QWORD *)(SpinLock + 352) + 32LL);
    _InterlockedOr((volatile signed __int32 *)(SpinLock + 48), 4u);
    _InterlockedIncrement((volatile signed __int32 *)(v14 + 36));
    if ( (*(_DWORD *)(SpinLock + 52) & 0x20000) != 0 )
      WfpTlShimInspectTcpConfirmReachability(SpinLock);
  }
  if ( v13 == 2 )
  {
    v15 = 52;
    *(_QWORD *)(SpinLock + 288) = &dword_14022C47C;
    IsLayerEmpty = KfdIsLayerEmpty(52LL);
    v17 = IsLayerEmpty;
    if ( IsLayerEmpty && (unsigned int)KfdIsLayerEmpty(20LL) )
    {
      *(_DWORD *)(SpinLock + 44) = a6;
      if ( (*(_DWORD *)(SpinLock + 48) & 0x200) != 0
        || (v11 = (unsigned int *)InitializeEndpointContextFromParentContext(SpinLock)) == 0LL )
      {
        v18 = 44LL;
LABEL_11:
        WfpAleInitializeAleEpoch(v18, SpinLock + 360);
        _InterlockedOr((volatile signed __int32 *)(SpinLock + 48), 0x20u);
        _InterlockedIncrement(*(volatile signed __int32 **)(SpinLock + 288));
        return 0LL;
      }
      goto LABEL_26;
    }
    v20 = *(unsigned int ***)(a2 + 16);
    v21 = &unk_1401E37B0;
    v22 = 3;
    LODWORD(v32) = 3;
    DWORD2(v32) = _byteswap_ulong(**v20);
    DWORD2(v31) = _byteswap_ulong(*v11);
LABEL_19:
    v25 = *(_DWORD *)(SpinLock + 48);
    LODWORD(v31) = v22;
    if ( (v25 & 0x200) == 0 )
    {
      v26 = InitializeEndpointContextFromParentContext(SpinLock);
      LODWORD(v11) = v26;
      if ( v26 )
        goto LABEL_26;
      v11 = v34;
    }
    v27 = WfpAlepFlowEstablishedNotification(
            SpinLock,
            v15,
            (_DWORD)v21,
            6,
            v30,
            a2,
            (__int64)&v32,
            a3,
            v28,
            *(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL),
            (__int64)v11,
            (__int64)&v31,
            a5,
            1,
            0LL,
            0LL,
            1,
            a6,
            0LL,
            v17,
            (__int64)v33,
            v36,
            v35,
            (__int64)v38);
    LODWORD(v11) = v27;
    if ( !v27 )
    {
      *(_DWORD *)(SpinLock + 44) = a6;
      AleAcquireEndpointLockEx((PKSPIN_LOCK)SpinLock, &LockHandle, (__int64)"WfpAleAuthorizeAcceptComplete");
      _InterlockedOr((volatile signed __int32 *)(SpinLock + 48), 0x20u);
      if ( *v33 )
        _InterlockedOr((volatile signed __int32 *)(SpinLock + 52), 0x100u);
      AleReleaseEndpointLock(SpinLock, &LockHandle);
      _InterlockedAdd(*(volatile signed __int32 **)(SpinLock + 288), 1u);
    }
    goto LABEL_26;
  }
  v15 = 54;
  *(_QWORD *)(SpinLock + 288) = &dword_14022C4A0;
  v23 = KfdIsLayerEmpty(54LL);
  v17 = v23;
  if ( !v23 || !(unsigned int)KfdIsLayerEmpty(22LL) )
  {
    v24 = *(_QWORD **)(a2 + 16);
    v21 = &unk_1401E3804;
    v22 = 11;
    LODWORD(v32) = 11;
    *((_QWORD *)&v32 + 1) = *v24;
    *((_QWORD *)&v31 + 1) = v11;
    goto LABEL_19;
  }
  *(_DWORD *)(SpinLock + 44) = a6;
  if ( (*(_DWORD *)(SpinLock + 48) & 0x200) != 0
    || (v11 = (unsigned int *)InitializeEndpointContextFromParentContext(SpinLock)) == 0LL )
  {
    v18 = 46LL;
    goto LABEL_11;
  }
LABEL_26:
  if ( (int)v11 < 0 )
    WfpReportStatus((unsigned int)v11, "WfpAleAuthorizeAcceptComplete", 4539LL);
  return (unsigned int)v11;
}
