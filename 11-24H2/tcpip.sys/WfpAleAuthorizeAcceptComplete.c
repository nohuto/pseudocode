/*
 * XREFs of WfpAleAuthorizeAcceptComplete
 * Callers:
 *     InetInspectAcceptComplete
 * Callees:
 *     __security_check_cookie
 *     AleAcquireEndpointLockEx
 *     AleReleaseEndpointLock
 *     InitializeEndpointContextFromParentContext
 *     WfpAleInitializeAleEpoch
 *     WfpAlepFlowEstablishedNotification
 *     WfpReportStatus
 *     WfpTlShimInspectTcpConfirmReachability
 */

__int64 __fastcall WfpAleAuthorizeAcceptComplete(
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
  unsigned int *v11; // rsi
  bool v12; // zf
  __int16 v13; // dx
  __int64 v14; // rcx
  unsigned __int16 v15; // r15
  int IsLayerEmpty; // eax
  char v17; // r14
  __int64 v18; // rax
  int v19; // esi
  __int64 v20; // rcx
  unsigned int **v22; // rax
  unsigned __int16 *v23; // r12
  int v24; // edx
  int v25; // eax
  __int64 v26; // rax
  _QWORD *v27; // rax
  int v28; // eax
  __int64 v29; // rax
  __int64 v30; // rax
  char v31; // [rsp+C0h] [rbp-80h]
  __int16 v33; // [rsp+C6h] [rbp-7Ah]
  __int128 v34; // [rsp+C8h] [rbp-78h] BYREF
  __int128 v35; // [rsp+D8h] [rbp-68h] BYREF
  _BYTE *v36; // [rsp+E8h] [rbp-58h]
  unsigned int *v37; // [rsp+F0h] [rbp-50h]
  __int64 v38; // [rsp+F8h] [rbp-48h]
  _BYTE *v39; // [rsp+100h] [rbp-40h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+108h] [rbp-38h] BYREF
  _OWORD v41[2]; // [rsp+120h] [rbp-20h] BYREF
  __int64 v42; // [rsp+140h] [rbp+0h]

  v39 = a7;
  v11 = a4;
  v38 = a8;
  v36 = a9;
  *(_QWORD *)((char *)&v35 + 4) = 0LL;
  *(_QWORD *)((char *)&v34 + 4) = 0LL;
  *a9 = 0;
  v12 = *(_DWORD *)(SpinLock + 40) == 6;
  v13 = *(_WORD *)(SpinLock + 60);
  v33 = v13;
  v31 = *(_BYTE *)(a2 + 24);
  v37 = a4;
  *(_QWORD *)&v35 = 0LL;
  *(_QWORD *)&v34 = 0LL;
  memset(v41, 0, sizeof(v41));
  v42 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v12 && (*(_DWORD *)(SpinLock + 48) & 0x10) == 0 )
  {
    v14 = *(_QWORD *)(*(_QWORD *)(SpinLock + 352) + 32LL);
    _InterlockedOr((volatile signed __int32 *)(SpinLock + 48), 4u);
    _InterlockedIncrement((volatile signed __int32 *)(v14 + 36));
    if ( (*(_DWORD *)(SpinLock + 52) & 0x20000) != 0 )
    {
      WfpTlShimInspectTcpConfirmReachability(SpinLock);
    }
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
        || (v18 = InitializeEndpointContextFromParentContext(SpinLock), v19 = v18, !v18) )
      {
        v20 = 44LL;
LABEL_11:
        WfpAleInitializeAleEpoch(v20, SpinLock + 360);
        _InterlockedOr((volatile signed __int32 *)(SpinLock + 48), 0x20u);
        _InterlockedIncrement(*(volatile signed __int32 **)(SpinLock + 288));
        return 0LL;
      }
      goto LABEL_26;
    }
    v22 = *(unsigned int ***)(a2 + 16);
    v23 = (unsigned __int16 *)&unk_1401E37B0;
    v24 = 3;
    LODWORD(v35) = 3;
    DWORD2(v35) = _byteswap_ulong(**v22);
    DWORD2(v34) = _byteswap_ulong(*v11);
LABEL_19:
    v28 = *(_DWORD *)(SpinLock + 48);
    LODWORD(v34) = v24;
    if ( (v28 & 0x200) == 0 )
    {
      v29 = InitializeEndpointContextFromParentContext(SpinLock);
      v19 = v29;
      if ( v29 )
      {
        goto LABEL_26;
      }
      v11 = v37;
    }
    v30 = WfpAlepFlowEstablishedNotification(
            SpinLock,
            v15,
            v23,
            6,
            v33,
            a2,
            &v35,
            a3,
            v31,
            *(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL),
            (__int64)v11,
            &v34,
            a5,
            1,
            0LL,
            0LL,
            1,
            a6,
            0LL,
            v17,
            v36,
            v39,
            v38,
            v41);
    v19 = v30;
    if ( !v30 )
    {
      *(_DWORD *)(SpinLock + 44) = a6;
      AleAcquireEndpointLockEx((PKSPIN_LOCK)SpinLock, &LockHandle, (__int64)"WfpAleAuthorizeAcceptComplete");
      _InterlockedOr((volatile signed __int32 *)(SpinLock + 48), 0x20u);
      if ( *v36 )
      {
        _InterlockedOr((volatile signed __int32 *)(SpinLock + 52), 0x100u);
      }
      AleReleaseEndpointLock(SpinLock, &LockHandle);
      _InterlockedAdd(*(volatile signed __int32 **)(SpinLock + 288), 1u);
    }
    goto LABEL_26;
  }
  v15 = 54;
  *(_QWORD *)(SpinLock + 288) = &dword_14022C4A0;
  v25 = KfdIsLayerEmpty(54LL);
  v17 = v25;
  if ( !v25 || !(unsigned int)KfdIsLayerEmpty(22LL) )
  {
    v27 = *(_QWORD **)(a2 + 16);
    v23 = (unsigned __int16 *)&unk_1401E3804;
    v24 = 11;
    LODWORD(v35) = 11;
    *((_QWORD *)&v35 + 1) = *v27;
    *((_QWORD *)&v34 + 1) = v11;
    goto LABEL_19;
  }
  *(_DWORD *)(SpinLock + 44) = a6;
  if ( (*(_DWORD *)(SpinLock + 48) & 0x200) != 0
    || (v26 = InitializeEndpointContextFromParentContext(SpinLock), v19 = v26, !v26) )
  {
    v20 = 46LL;
    goto LABEL_11;
  }
LABEL_26:
  if ( v19 < 0 )
  {
    WfpReportStatus(v19, "WfpAleAuthorizeAcceptComplete", 4539LL);
  }
  return (unsigned int)v19;
}
