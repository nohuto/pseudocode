/*
 * XREFs of ?ndisNsiSetAllNetworkInfo@@YAJPEAU_NM_REQUEST_SET_ALL_PARAMETERS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?COMPARTMENTBLOCK_DECREMENT_REF@@YAXPEAU_NDIS_IF_COMPARTMENT_BLOCK@@@Z
 *     ?ndisGetNsiClientInfo@@YAXPEAU_NDIS_NSI_CLIENT_INFO@@@Z
 *     ?ndisIfFindCompartmentBlock@@YAPEAU_NDIS_IF_COMPARTMENT_BLOCK@@I@Z
 *     ?ndisIfFindNetworkBlock@@YAPEAU_NDIS_IF_NETWORK_BLOCK@@PEBU_GUID@@@Z
 *     ?ndisIsCompartmentAccessibleByClient@@YAEPEBU_NDIS_IF_COMPARTMENT_BLOCK@@PEBU_NDIS_NSI_CLIENT_INFO@@E@Z
 *     ?ndisWaitForKernelObject@@YAXPEAX@Z
 *     ?NETWORKBLOCK_DECREMENT_REF@@YAXPEAU_NDIS_IF_NETWORK_BLOCK@@@Z
 *     __security_check_cookie
 *     memset
 *     ndisIfCreateNetworkBlock
 *     ndisIfReleaseSiteId
 *     ndisNsiChangeNetworkInfo
 *     ndisNsiNotifyClientNetworkChange
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

__int64 __fastcall ndisNsiSetAllNetworkInfo(struct _NM_REQUEST_SET_ALL_PARAMETERS *a1)
{
  char v2; // r15
  unsigned int v3; // edi
  unsigned __int8 v4; // bl
  int v5; // r13d
  _OWORD *v6; // rax
  char *v7; // rcx
  __int64 v8; // rdx
  __int128 v9; // xmm1
  const struct _GUID *v10; // r12
  struct _NDIS_IF_NETWORK_BLOCK *NetworkBlock; // rax
  __int64 v12; // rsi
  const struct _NDIS_IF_COMPARTMENT_BLOCK *CompartmentBlock; // rax
  __int64 v14; // rcx
  int v15; // r10d
  int v16; // r10d
  int v17; // r10d
  char v18; // al
  KIRQL v19; // bl
  unsigned int v20; // eax
  unsigned int v21; // ebx
  unsigned int v22; // eax
  int v23; // eax
  bool v24; // sf
  unsigned int v25; // eax
  int v26; // eax
  __int64 v27; // r8
  _QWORD *v28; // rdx
  struct _NDIS_IF_COMPARTMENT_BLOCK *v29; // r9
  __int64 v30; // rcx
  _QWORD *v31; // rax
  __int128 *v32; // r8
  KIRQL NewIrql[8]; // [rsp+48h] [rbp-C0h] BYREF
  struct _NDIS_IF_NETWORK_BLOCK *v35; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v36; // [rsp+58h] [rbp-B0h] BYREF
  _KEVENT Event; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v38; // [rsp+80h] [rbp-88h]
  char v39[528]; // [rsp+88h] [rbp-80h] BYREF
  __int128 v40; // [rsp+298h] [rbp+190h] BYREF
  __int64 v41; // [rsp+2A8h] [rbp+1A0h]

  v2 = 0;
  v38 = 0LL;
  v3 = 0;
  memset(&Event, 0, sizeof(Event));
  v4 = 0;
  v41 = 0LL;
  v5 = 0;
  *(_DWORD *)&NewIrql[4] = 0;
  v36 = 0LL;
  v40 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0x14u,
      (LPGUID)&WPP_8c7d05b852ee33ce6c4fa26611c41e92_Traceguids,
      a1);
  }
  ndisGetNsiClientInfo((struct _NDIS_NSI_CLIENT_INFO *)&v40);
  KeEnterCriticalRegion();
  NewIrql[1] = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
  memset(v39, 0, sizeof(v39));
  if ( *((_DWORD *)a1 + 6) != 16 || *((_DWORD *)a1 + 10) != 528 )
  {
    v3 = -1073741811;
    goto LABEL_57;
  }
  v6 = (_OWORD *)*((_QWORD *)a1 + 4);
  v7 = v39;
  v8 = 4LL;
  do
  {
    *(_OWORD *)v7 = *v6;
    *((_OWORD *)v7 + 1) = v6[1];
    *((_OWORD *)v7 + 2) = v6[2];
    *((_OWORD *)v7 + 3) = v6[3];
    *((_OWORD *)v7 + 4) = v6[4];
    *((_OWORD *)v7 + 5) = v6[5];
    *((_OWORD *)v7 + 6) = v6[6];
    v7 += 128;
    v9 = v6[7];
    v6 += 8;
    *((_OWORD *)v7 - 1) = v9;
    --v8;
  }
  while ( v8 );
  *(_OWORD *)v7 = *v6;
  if ( v39[0] != -84 || v39[1] != 1 || *(_WORD *)&v39[2] != 528 )
  {
    *(_DWORD *)v39 = 34603436;
  }
  v10 = (const struct _GUID *)*((_QWORD *)a1 + 2);
  NetworkBlock = ndisIfFindNetworkBlock(v10);
  v35 = NetworkBlock;
  v12 = (__int64)NetworkBlock;
  if ( NetworkBlock
    && !ndisIsCompartmentAccessibleByClient(
          *((const struct _NDIS_IF_COMPARTMENT_BLOCK **)NetworkBlock + 6),
          (const struct _NDIS_NSI_CLIENT_INFO *)&v40,
          1) )
  {
    goto LABEL_14;
  }
  if ( *((_DWORD *)a1 + 12) != 3 )
  {
    CompartmentBlock = ndisIfFindCompartmentBlock(*(unsigned int *)&v39[4]);
    if ( !CompartmentBlock
      || !ndisIsCompartmentAccessibleByClient(CompartmentBlock, (const struct _NDIS_NSI_CLIENT_INFO *)&v40, 1) )
    {
LABEL_14:
      v3 = -1073741072;
      goto LABEL_57;
    }
    if ( !v15 )
    {
      if ( v12 )
      {
        v25 = ndisNsiChangeNetworkInfo(v12, (__int64)v39, *((_DWORD *)a1 + 10), 0, (int *)&NewIrql[4]);
        v5 = *(_DWORD *)&NewIrql[4];
        v3 = v25;
        if ( *(_DWORD *)&NewIrql[4] )
        {
          v2 = 1;
        }
      }
      else
      {
        v3 = -1073741072;
      }
      goto LABEL_23;
    }
    v16 = v15 - 1;
    if ( !v16 )
    {
      if ( !v12 )
      {
        v23 = ndisIfCreateNetworkBlock(v14, (__int64)v10, (__int64)v39, &v35);
        v12 = (__int64)v35;
        v3 = v23;
        v24 = v23 < 0;
        v18 = 0;
        if ( !v24 )
        {
          v4 = 1;
        }
        goto LABEL_24;
      }
      v3 = -1073741270;
      goto LABEL_23;
    }
    v17 = v16 - 1;
    if ( !v17 )
    {
      if ( !v12 )
      {
        v20 = ndisIfCreateNetworkBlock(v14, (__int64)v10, (__int64)v39, &v35);
        v12 = (__int64)v35;
        v3 = v20;
        v21 = v20 >> 31;
        v18 = 0;
        v4 = v21 ^ 1;
        goto LABEL_24;
      }
      v22 = ndisNsiChangeNetworkInfo(v12, (__int64)v39, *((_DWORD *)a1 + 10), 0, (int *)&NewIrql[4]);
      v5 = *(_DWORD *)&NewIrql[4];
      v3 = v22;
      if ( *(_DWORD *)&NewIrql[4] )
      {
        v2 = 1;
      }
      goto LABEL_23;
    }
    if ( v17 != 1 )
    {
      v3 = -1073741811;
LABEL_23:
      v18 = 0;
      goto LABEL_24;
    }
  }
  if ( v12 )
  {
    if ( *(_QWORD *)(v12 + 56) == v12 + 56 )
    {
      v26 = *(_DWORD *)(v12 + 72);
      if ( (v26 & 1) == 0 )
      {
        *(_DWORD *)(v12 + 72) = v26 | 1;
        v27 = *(_QWORD *)(v12 + 16);
        if ( *(_QWORD *)(v27 + 8) != v12 + 16 )
        {
          goto LABEL_61;
        }
        v28 = *(_QWORD **)(v12 + 24);
        if ( *v28 != v12 + 16
          || (--dword_140122594,
              *v28 = v27,
              *(_QWORD *)(v27 + 8) = v28,
              ndisIfReleaseSiteId(*(_DWORD *)(v12 + 88)),
              COMPARTMENTBLOCK_DECREMENT_REF(v29),
              v30 = *(_QWORD *)v12,
              *(_QWORD *)(*(_QWORD *)v12 + 8LL) != v12)
          || (v31 = *(_QWORD **)(v12 + 8), *v31 != v12) )
        {
LABEL_61:
          __fastfail(3u);
        }
        *v31 = v30;
        *(_QWORD *)(v30 + 8) = v31;
        v18 = 1;
        goto LABEL_24;
      }
    }
    v3 = -1073741811;
  }
  else
  {
    v3 = -1073741072;
  }
  v18 = 0;
LABEL_24:
  if ( v18 )
  {
    KeInitializeEvent((PRKEVENT)&Event.Header.WaitListHead, NotificationEvent, 0);
    *(_QWORD *)(v12 + 608) = &Event.Header.WaitListHead;
    KeReleaseSpinLock(&ndisIfListLock, NewIrql[1]);
    ndisNsiNotifyClientNetworkChange(v12, 2, 0LL);
    v19 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
    NETWORKBLOCK_DECREMENT_REF((struct _NDIS_IF_NETWORK_BLOCK *)v12);
    KeReleaseSpinLock(&ndisIfListLock, v19);
    ndisWaitForKernelObject(&Event.Header.WaitListHead);
    *(_QWORD *)(v12 + 608) = 0LL;
    ExFreePoolWithTag((PVOID)v12, 0);
    goto LABEL_58;
  }
  if ( v4 || v2 )
  {
    ++*(_DWORD *)(v12 + 76);
    if ( v2 )
    {
      *((_QWORD *)&v36 + 1) = *((_QWORD *)a1 + 4);
      DWORD1(v36) = 0;
      Event.Header.LockNV = v5;
      Event.Header.SignalState = 0;
    }
    KeReleaseSpinLock(&ndisIfListLock, NewIrql[1]);
    v32 = &v36;
    if ( v2 != 1 )
    {
      v32 = 0LL;
    }
    ndisNsiNotifyClientNetworkChange(v12, v4, (__int64)v32);
    NewIrql[1] = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
    NETWORKBLOCK_DECREMENT_REF((struct _NDIS_IF_NETWORK_BLOCK *)v12);
  }
LABEL_57:
  KeReleaseSpinLock(&ndisIfListLock, NewIrql[1]);
LABEL_58:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0x15u,
      (LPGUID)&WPP_8c7d05b852ee33ce6c4fa26611c41e92_Traceguids,
      a1,
      v3);
  }
  KeLeaveCriticalRegion();
  return v3;
}
