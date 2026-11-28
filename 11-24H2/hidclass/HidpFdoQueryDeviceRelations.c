/*
 * XREFs of HidpFdoQueryDeviceRelations @ 0x180022900
 * Callers:
 *     HidpFdoPnp @ 0x18003D678 (HidpFdoPnp.c)
 * Callees:
 *     HidpStartAllPingPongs @ 0x1800032A8 (HidpStartAllPingPongs.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqqc @ 0x180004050 (WPP_RECORDER_AND_TRACE_SF_qdqqc.c)
 *     WPP_RECORDER_AND_TRACE_SF_q @ 0x18000B768 (WPP_RECORDER_AND_TRACE_SF_q.c)
 *     HidpFdoUpdatePdosInStableState @ 0x18000D194 (HidpFdoUpdatePdosInStableState.c)
 *     HidpWppDumpFdo @ 0x18001031C (HidpWppDumpFdo.c)
 *     CancelAllPingPongIrps @ 0x180013E4C (CancelAllPingPongIrps.c)
 *     WPP_RECORDER_AND_TRACE_SF_qqcL @ 0x18001711C (WPP_RECORDER_AND_TRACE_SF_qqcL.c)
 *     WPP_RECORDER_AND_TRACE_SF_qqcd @ 0x1800175C4 (WPP_RECORDER_AND_TRACE_SF_qqcd.c)
 *     AllCollectionPDOsRemoved @ 0x18001D7E4 (AllCollectionPDOsRemoved.c)
 *     HidpCollectionFreeUnreadReports @ 0x18001DC24 (HidpCollectionFreeUnreadReports.c)
 *     WPP_RECORDER_AND_TRACE_SF_qqc @ 0x180021644 (WPP_RECORDER_AND_TRACE_SF_qqc.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqqcq @ 0x18002448C (WPP_RECORDER_AND_TRACE_SF_qdqqcq.c)
 *     HidpPdoRecreateCollectionPdo @ 0x18003BAA0 (HidpPdoRecreateCollectionPdo.c)
 *     HidpFdoCreateCollectionPdos @ 0x18003F038 (HidpFdoCreateCollectionPdos.c)
 *     CopyDeviceRelations @ 0x180040158 (CopyDeviceRelations.c)
 */

__int64 __fastcall HidpFdoQueryDeviceRelations(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // r15d
  _QWORD *v4; // rsi
  unsigned int v5; // r12d
  char v6; // di
  __int64 v7; // r13
  signed __int32 v8; // ebx
  char v9; // bp
  PVOID v10; // rcx
  __int64 v11; // rax
  __int64 v12; // r14
  unsigned int *v13; // rcx
  __int64 v14; // rdi
  __int64 v15; // rbx
  int v16; // edx
  int v17; // r8d
  __int64 v18; // r10
  int v19; // edx
  int v20; // r8d
  __int64 Pool2; // rbx
  PVOID v22; // rcx
  PVOID v23; // rcx
  __int64 v24; // r14
  KIRQL v25; // bl
  char v26; // dl
  __int64 v27; // rbx
  _DWORD *v28; // roff
  char v29; // dl
  char v30; // dl
  int v32; // [rsp+20h] [rbp-98h]
  __int64 v33; // [rsp+28h] [rbp-90h]
  int v34; // [rsp+30h] [rbp-88h]
  int v35; // [rsp+38h] [rbp-80h]
  __int64 v36; // [rsp+50h] [rbp-68h]
  __int64 v37; // [rsp+58h] [rbp-60h]
  int v38; // [rsp+60h] [rbp-58h]
  __int64 v39; // [rsp+70h] [rbp-48h]
  char v40; // [rsp+C0h] [rbp+8h]
  int CollectionPdos; // [rsp+D0h] [rbp+18h]
  __int64 v42; // [rsp+D8h] [rbp+20h] BYREF

  v3 = 0;
  v4 = (_QWORD *)(a1 + 32);
  v5 = 0;
  CollectionPdos = 0;
  v6 = 0;
  v7 = a2;
  v8 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 616), 0, 0);
  v9 = 1;
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
    || (LOBYTE(a2) = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 4u) )
  {
    LOBYTE(a2) = 0;
  }
  LOBYTE(a3) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( (_BYTE)a2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_AND_TRACE_SF_qqcL(
      (__int64)WPP_GLOBAL_Control->AttachedDevice,
      a2,
      a3,
      *(_QWORD *)(a1 + 704),
      v32,
      v33,
      v34,
      v35);
  if ( !v8 )
  {
    *((_BYTE *)v4 + 588) = 0;
    CancelAllPingPongIrps((__int64)v4);
    Pool2 = ExAllocatePool2(256LL, 16LL, 1130654024LL);
    if ( Pool2 )
    {
      v22 = (PVOID)v4[34];
      if ( v22 && v22 != MmBadPointer )
        ExFreePoolWithTag(v22, 0);
      v4[34] = MmBadPointer;
      *(_DWORD *)Pool2 = 0;
      *(_QWORD *)(Pool2 + 8) = 0LL;
      *(_QWORD *)(v7 + 56) = Pool2;
    }
    v23 = (PVOID)v4[19];
    if ( v23 && v23 != MmBadPointer && *((_DWORD *)v4 + 42) )
    {
      do
      {
        v24 = v4[19] + 424LL * v3;
        if ( *(_DWORD *)(v24 + 12) == 2 )
        {
          v25 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v24 + 40));
          HidpCollectionFreeUnreadReports((__int64)v4, v24);
          KeReleaseSpinLock((PKSPIN_LOCK)(v24 + 40), v25);
        }
        ++v3;
      }
      while ( v3 < *((_DWORD *)v4 + 42) );
    }
    if ( !_InterlockedCompareExchange((volatile signed __int32 *)v4 + 571, 0, 0) )
      HidpWppDumpFdo((__int64)v4);
    if ( !*((_BYTE *)v4 + 2289) )
      HidpFdoUpdatePdosInStableState((__int64)v4, 1);
    *((_BYTE *)v4 + 2289) = 0;
    goto LABEL_77;
  }
  v10 = (PVOID)v4[34];
  if ( v10 && v10 != MmBadPointer )
  {
    v6 = 1;
    v40 = 1;
    goto LABEL_12;
  }
  v40 = 0;
  CollectionPdos = HidpFdoCreateCollectionPdos(v4, a2, a3);
  v5 = CollectionPdos;
  if ( CollectionPdos >= 0 )
  {
LABEL_12:
    *((_BYTE *)v4 + 588) = 1;
    HidpStartAllPingPongs((__int64)v4, 2);
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v4 + 248));
    v11 = CopyDeviceRelations(v4[34]);
    v39 = v11;
    v12 = v11;
    if ( v11 )
    {
      v13 = (unsigned int *)v4[34];
      if ( *v13 )
      {
        v14 = v11;
        do
        {
          v15 = *(_QWORD *)(*(_QWORD *)&v13[2 * v3 + 2] + 64LL);
          if ( *(_BYTE *)(v15 + 104) )
          {
            v42 = 0LL;
            if ( (int)HidpPdoRecreateCollectionPdo(v15 + 32, &v42) < 0 )
            {
              *(_BYTE *)(v15 + 104) = 0;
              if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                || (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) == 0
                || (v26 = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 3u) )
              {
                v26 = 0;
              }
              if ( v26 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LOBYTE(v38) = 7;
                HIDWORD(v37) = HIDWORD(v7);
                v36 = *(_QWORD *)(v15 + 80);
                WPP_RECORDER_AND_TRACE_SF_qdqqc(
                  (__int64)WPP_GLOBAL_Control->AttachedDevice,
                  v26,
                  WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                  v4[84],
                  3u,
                  v33,
                  0x23u,
                  (__int64)&WPP_cdd5026b79c63dfe3848cc6ee6b30910_Traceguids);
              }
            }
            else
            {
              v18 = v42;
              *(_BYTE *)(v15 + 105) = 1;
              *(_QWORD *)(v14 + 8LL * v3 + 8) = *(_QWORD *)(v18 + 48);
              if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                || (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) == 0
                || (LOBYTE(v16) = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 4u) )
              {
                LOBYTE(v16) = 0;
              }
              if ( (_BYTE)v16 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LOBYTE(v17) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
                WPP_RECORDER_AND_TRACE_SF_qdqqcq(
                  WPP_GLOBAL_Control->AttachedDevice,
                  v16,
                  v17,
                  v4[84],
                  v32,
                  v33,
                  v34,
                  v35,
                  *(_QWORD *)(*(_QWORD *)(v15 + 96) + 32LL),
                  *(_DWORD *)(v15 + 40),
                  *(_QWORD *)(v15 + 80),
                  v7,
                  v38,
                  *(_QWORD *)(v18 + 48));
              }
            }
          }
          v27 = v3;
          ObfReferenceObject(*(PVOID *)(v4[34] + 8LL * v3++ + 8));
          v28 = (_DWORD *)(*(_QWORD *)(v4[34] + 8 * v27 + 8) + 48LL);
          *v28 &= ~0x80u;
          v13 = (unsigned int *)v4[34];
        }
        while ( v3 < *v13 );
        v5 = CollectionPdos;
        v6 = v40;
        v12 = v39;
      }
    }
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v4 + 248));
    if ( v12 )
    {
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) == 0
        || (v29 = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 4u) )
      {
        v29 = 0;
      }
      if ( v29 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v37) = *(_DWORD *)v4[34];
        LOBYTE(v36) = 7;
        WPP_RECORDER_AND_TRACE_SF_qqcd(
          (__int64)WPP_GLOBAL_Control->AttachedDevice,
          v29,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          v4[84],
          4u,
          4u,
          0x24u,
          (__int64)&WPP_cdd5026b79c63dfe3848cc6ee6b30910_Traceguids,
          *v4,
          v7,
          v36,
          v37);
      }
    }
    *((_BYTE *)v4 + 2289) = 1;
    if ( v6 && AllCollectionPDOsRemoved((__int64)v4) )
    {
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) == 0
        || (v30 = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 4u) )
      {
        v30 = 0;
      }
      if ( v30 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_AND_TRACE_SF_qqc(
          (__int64)WPP_GLOBAL_Control->AttachedDevice,
          v30,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          v4[84],
          4u,
          v33,
          0x25u,
          (__int64)&WPP_cdd5026b79c63dfe3848cc6ee6b30910_Traceguids);
      HidpFdoUpdatePdosInStableState((__int64)v4, 1);
    }
    *(_QWORD *)(v7 + 56) = v12;
LABEL_77:
    if ( !*(_QWORD *)(v7 + 56) )
      return (unsigned int)-1073741670;
    return v5;
  }
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
    || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
  {
    v9 = 0;
  }
  if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v19) = v9;
    LOBYTE(v20) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->AttachedDevice,
      v19,
      v20,
      v4[84],
      2,
      2,
      33,
      (__int64)&WPP_cdd5026b79c63dfe3848cc6ee6b30910_Traceguids,
      *v4);
  }
  return v5;
}
