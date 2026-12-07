/*
 * XREFs of ?ndisMSendNBLToMiniportInternal@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKE@Z
 * Callers:
 *     ?ndisMSendNBLToMiniport@@YAXPEAXPEAU_NET_BUFFER_LIST@@KK@Z
 *     ?ndisReplaySendNbls@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_BUFFER_LIST@@E@Z
 *     ?ndisWdfAcquirePowerReferenceHelper@@YAXPEAU_NDIS_MINIPORT_BLOCK@@EE@Z
 *     ?ndisWdfSelectiveSuspendResumeOperations@@YAXPEAU_NDIS_MINIPORT_BLOCK@@EE@Z
 *     NdisSendNetBufferLists
 * Callees:
 *     ?ndisMLoopbackNetBufferLists@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_BUFFER_LIST@@KKPEAPEAU2@@Z
 *     ?ndisNblTrackerTransferOwnershipInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@1W4_NDIS_NBL_TRACKER_OWNERSHIP_EVENT@@K@Z
 *     ?ndisSetBusyAsync@@YAEPEAU_NDIS_MINIPORT_BLOCK@@KW4_NDIS_SS_BUSY_REASON@@PEAXK@Z
 *     _guard_dispatch_icall
 *     ndisMSetTimestampOnNblChainTx
 */

void __fastcall ndisMSendNBLToMiniportInternal(
        _QWORD *a1,
        struct _NET_BUFFER_LIST *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned __int8 a5)
{
  __int64 v5; // r13
  int v6; // r14d
  struct _NET_BUFFER_LIST *v8; // rdi
  unsigned int Number; // ebp
  void (__fastcall *v11)(_QWORD, struct _NET_BUFFER_LIST *, _QWORD, _QWORD); // r12
  __int64 v12; // rax
  unsigned int v13; // r15d
  bool v14; // zf
  __int64 v15; // rdx
  int v16; // eax
  KIRQL v17; // r15
  __int64 v18; // rcx
  unsigned __int64 v19; // rax
  LARGE_INTEGER *v20; // r15
  LARGE_INTEGER PerformanceCounter; // rax
  int v22; // edx
  _SLIST_HEADER *Alignment; // rax
  __int128 v24; // [rsp+40h] [rbp-68h] BYREF
  __int128 v25; // [rsp+50h] [rbp-58h]
  __int64 v26; // [rsp+60h] [rbp-48h]
  __int64 v27; // [rsp+B0h] [rbp+8h]
  struct _NET_BUFFER_LIST *v28; // [rsp+B8h] [rbp+10h] BYREF
  unsigned int v29; // [rsp+C0h] [rbp+18h]

  v29 = a3;
  v28 = a2;
  v5 = 0LL;
  LOBYTE(v6) = 0;
  v27 = a1[470];
  v8 = a2;
  Number = -1;
  if ( *((_DWORD *)a1 + 12) || *((_DWORD *)a1 + 20) )
  {
    v5 = a1[5];
    v6 = *((_DWORD *)a1 + 20);
    if ( !v5 )
    {
      v5 = a1[5];
      v8 = v28;
    }
  }
  v11 = *(void (__fastcall **)(_QWORD, struct _NET_BUFFER_LIST *, _QWORD, _QWORD))(a1[470] + 184LL);
  if ( !*((_DWORD *)a1 + 459) )
  {
    if ( *((_BYTE *)a1 + 91) && (*((_WORD *)a1 + 910) > 1u || *((_BYTE *)a1 + 1999))
      || (a4 & 2) != 0
      || (v8 = v28, (a1[15] & 0x4000) != 0) )
    {
      ndisMLoopbackNetBufferLists((struct _NDIS_MINIPORT_BLOCK *)a1, v8, a3, a4, &v28);
      v8 = v28;
      if ( !v28 )
      {
        return;
      }
      a3 = v29;
    }
  }
  if ( a5 || !a1[556] )
  {
    goto LABEL_6;
  }
  v22 = 0;
  Alignment = (_SLIST_HEADER *)v8;
  if ( v8 )
  {
    do
    {
      Alignment = (_SLIST_HEADER *)Alignment->Alignment;
      ++v22;
    }
    while ( Alignment );
  }
  if ( ndisSetBusyAsync((__int64)a1, v22, 0x34u, (__int64)v8, a3) )
  {
LABEL_6:
    if ( *(_DWORD *)ndisNblTrackerMode )
    {
      ndisNblTrackerTransferOwnershipInternal(v8, 0LL, a1[510], 0x92u, a4 & 1);
    }
    if ( byte_140133A10 )
    {
      v12 = a1[738];
      if ( v12 )
      {
        if ( (*(_DWORD *)(v12 + 56) & 1) != 0 )
        {
          v13 = *((_DWORD *)a1 + 1478);
          v14 = (v8->NblFlags & 0x8000) == 0;
          v24 = 0LL;
          LODWORD(v26) = 0;
          v25 = 0LL;
          if ( v14 )
          {
            if ( ExAcquireRundownProtectionCacheAware(RunRefCacheAware) )
            {
              v15 = a1[737];
              LOWORD(v24) = 40;
              *((_QWORD *)&v24 + 1) = v8;
              LODWORD(v25) = 1;
              *(_QWORD *)((char *)&v25 + 4) = v13 | 0x200000000LL;
              v26 = 0LL;
              (*(void (__fastcall **)(_QWORD, __int64, __int128 *, _QWORD))(*((_QWORD *)&xmmword_140133A30 + 1) + 40LL))(
                xmmword_140133A30,
                v15,
                &v24,
                0LL);
              ExReleaseRundownProtectionCacheAware(RunRefCacheAware);
            }
          }
        }
      }
    }
    v16 = *((_DWORD *)a1 + 670);
    if ( (v16 & 2) != 0 )
    {
      v20 = (LARGE_INTEGER *)v8;
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
      if ( v8 )
      {
        do
        {
          v20[44] = PerformanceCounter;
          v20 = (LARGE_INTEGER *)v20->QuadPart;
        }
        while ( v20 );
      }
    }
    else if ( (v16 & 4) != 0 )
    {
      ndisMSetTimestampOnNblChainTx((LARGE_INTEGER *)v8, 1);
    }
    if ( (v6 & 0x80u) == 0 )
    {
      v17 = 2;
    }
    else
    {
      if ( (a4 & 1) != 0 )
      {
        v17 = 2;
      }
      else
      {
        v17 = KfRaiseIrql(2u);
      }
      Number = KeGetPcr()->Prcb.Number;
      v8 = v28;
      *(_QWORD *)(ndisPcwOffsetToPerCpuData + v5 + ndisPcwPerCpuDataStride * Number + 360) = __rdtsc();
    }
    if ( ndisVerifierNdisDispatch && (*(_BYTE *)(v27 + 26) & 2) != 0 )
    {
      (*((void (__fastcall **)(_QWORD, struct _NET_BUFFER_LIST *, _QWORD, _QWORD, _QWORD *, _QWORD, void (__fastcall *)(_QWORD, struct _NET_BUFFER_LIST *, _QWORD, _QWORD)))ndisVerifierNdisDispatch
       + 8))(
        a1[3],
        v8,
        v29,
        a4,
        a1,
        a1[621],
        v11);
    }
    else
    {
      v11(a1[3], v8, v29, a4);
    }
    if ( (v6 & 0x80u) != 0 )
    {
      if ( Number == -1 )
      {
        Number = KeGetPcr()->Prcb.Number;
      }
      v18 = v5 + ndisPcwPerCpuDataStride * Number + ndisPcwOffsetToPerCpuData;
      v19 = __rdtsc();
      *(_QWORD *)(v18 + 160) += (((unsigned __int64)HIDWORD(v19) << 32) | (unsigned int)v19) - *(_QWORD *)(v18 + 360);
      *(_QWORD *)(v18 + 360) = 0LL;
      if ( v17 != 2 )
      {
        KeLowerIrql(v17);
      }
    }
  }
}
