/*
 * XREFs of ?ndisMIndicateReceiveNblsWithThrottling@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisIndicateAllNetBufferLists@@YAXPEAU_NDIS_NBL_RCV_TRACKER@@PEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?ndisIndicateSortedNetBufferLists@@YAXPEAU_NDIS_NBL_RCV_TRACKER@@@Z
 *     ?ndisIndicateXlatedPacketsToNdis5Protocols@@YAXPEAU_NDIS_NBL_RCV_TRACKER@@@Z
 *     ?ndisMIndicateNetBufferListsToOpen@@YAXPEAU_NDIS_OPEN_BLOCK@@PEAU_NET_BUFFER_LIST@@KKK@Z
 *     ?ndisQueuePeriodicReceivesTimer@@YAXXZ
 *     ?ndisReturnNetBufferListsInternal@@YAXPEAXPEAU_NET_BUFFER_LIST@@KPEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?ndisSortNetBufferLists@@YAXPEAU_NDIS_NBL_RCV_TRACKER@@@Z
 *     ndisMPeriodicReceivesResources
 *     ndisQueuePeriodicReceivesWorkItem
 *     PktMonClientNblDropNdis
 *     WPP_RECORDER_SF_
 */

void __fastcall ndisMIndicateReceiveNblsWithThrottling(
        char *a1,
        struct _NET_BUFFER_LIST *Alignment,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5)
{
  unsigned int v5; // r15d
  int v6; // eax
  __int64 v7; // rbx
  unsigned int v8; // ebp
  unsigned int v11; // ecx
  struct _NET_BUFFER_LIST *v12; // rdx
  unsigned int v13; // ebx
  struct _NET_BUFFER_LIST *v14; // r12
  __int64 v15; // rax
  char *Pool2; // rdi
  __int64 v17; // r8
  struct _NET_BUFFER_LIST *v18; // rbx
  unsigned int v19; // r12d
  struct _NET_BUFFER_LIST *v20; // r14
  KIRQL v21; // r12
  KSPIN_LOCK *v22; // rcx
  char v23; // di
  char v24; // bp
  _DWORD *v25; // r8
  unsigned int v26; // r9d
  unsigned __int64 v27; // rcx
  struct _NET_BUFFER_LIST **v28; // rcx
  _QWORD *v29; // rax
  struct _NET_BUFFER_LIST *v30; // rax
  KSPIN_LOCK *v31; // rcx
  struct _NDIS_RCV_TRACKER_ARRAY *v32; // r9
  __int64 v33; // r8
  __int64 v34; // rdx
  __int64 v35; // rdx
  struct _NET_BUFFER_LIST *v36; // rcx
  struct _NDIS_OPEN_BLOCK *v37; // r14
  _QWORD *v38; // rax
  struct _NDIS_OPEN_BLOCK *v39; // r14
  unsigned int v40; // r12d
  unsigned int v41; // ebp
  unsigned int v42; // ebx
  __int64 v43; // rcx
  struct _NET_BUFFER_LIST *v44; // rdx
  struct _NDIS_OPEN_BLOCK *v45; // rdx
  struct _NET_BUFFER_LIST *v46; // rcx
  unsigned int v47; // [rsp+34h] [rbp-64h]
  unsigned int v48; // [rsp+38h] [rbp-60h]
  struct _NET_BUFFER_LIST *v49; // [rsp+40h] [rbp-58h]
  _QWORD *v50; // [rsp+48h] [rbp-50h]
  struct _NET_BUFFER_LIST *v51; // [rsp+50h] [rbp-48h]
  struct _NDIS_OPEN_BLOCK *FilterNextOpen; // [rsp+58h] [rbp-40h]
  char v53; // [rsp+A0h] [rbp+8h]

  v5 = a5;
  v6 = a3;
  v7 = a4;
  v8 = a5 & 1;
  if ( (a5 & 1) != 0 )
  {
LABEL_24:
    v20 = 0LL;
    if ( (a5 & 2) != 0 )
    {
      v23 = ndisMPeriodicReceivesResources((__int64)a1, (__int64)Alignment, v6, v7, a5);
LABEL_39:
      if ( v23 )
      {
        ndisQueuePeriodicReceivesWorkItem((__int64)a1, a5 & 1);
        ndisQueuePeriodicReceivesTimer();
      }
      if ( v20 )
      {
        ndisReturnNetBufferListsInternal(a1, v20, v8, 0LL);
      }
      return;
    }
    v21 = 0;
    v22 = (KSPIN_LOCK *)(a1 + 3176);
    v23 = 0;
    if ( (a5 & 1) != 0 )
    {
      v24 = 1;
      KeAcquireSpinLockAtDpcLevel(v22);
    }
    else
    {
      v24 = 0;
      v21 = KeAcquireSpinLockRaiseToDpc(v22);
    }
    *((_QWORD *)a1 + 398) = KeGetCurrentThread();
    v25 = a1 + 3192;
    v26 = v7 + *((_DWORD *)a1 + 798);
    v27 = (unsigned __int64)(v7 + *((int *)a1 + 798)) >> 32;
    if ( *((_DWORD *)a1 + 792) == 1 )
    {
      if ( !(_DWORD)v27 )
      {
        if ( v26 < 0x3E8 )
        {
          *((_DWORD *)a1 + 810) += v7;
          v28 = (struct _NET_BUFFER_LIST **)(a1 + 3208);
          v29 = (_QWORD *)*((_QWORD *)a1 + 401);
          v23 = 1;
          if ( v29 )
          {
            *v29 = Alignment;
          }
          else
          {
            *((_QWORD *)a1 + 400) = Alignment;
          }
          v30 = Alignment;
          if ( Alignment )
          {
            do
            {
              v30 = Alignment;
              LODWORD(Alignment->ProtocolReserved[0]) = a3;
              Alignment = (struct _NET_BUFFER_LIST *)Alignment->Link.Alignment;
            }
            while ( Alignment );
            v28 = (struct _NET_BUFFER_LIST **)(a1 + 3208);
            v25 = a1 + 3192;
          }
          *((_DWORD *)a1 + 807) += v7;
          *v25 += v7;
          *v28 = v30;
          goto LABEL_36;
        }
        goto LABEL_92;
      }
    }
    else if ( !(_DWORD)v27 )
    {
LABEL_92:
      v23 = v26 >= 0x3E8;
    }
    v20 = Alignment;
LABEL_36:
    *((_QWORD *)a1 + 398) = 0LL;
    v31 = (KSPIN_LOCK *)(a1 + 3176);
    if ( v24 )
    {
      KeReleaseSpinLockFromDpcLevel(v31);
    }
    else
    {
      KeReleaseSpinLock(v31, v21);
    }
    v8 = a5 & 1;
    goto LABEL_39;
  }
  if ( KeGetCurrentIrql() )
  {
    v6 = a3;
    goto LABEL_24;
  }
  if ( byte_1401204C1 )
  {
    if ( dword_1401204CC )
    {
      v11 = dword_1401204C4;
    }
    else
    {
      v11 = ndisPeriodicReceivesNblCounts[*(unsigned int *)((KeGetPcr()->Prcb.Number << 12) + *((_QWORD *)a1 + 412))];
      if ( dword_1401204C4 < v11 )
      {
        v11 = dword_1401204C4;
      }
    }
  }
  else
  {
    v11 = -1;
  }
  v47 = v11;
  v12 = 0LL;
  v49 = 0LL;
  while ( Alignment )
  {
    v51 = Alignment;
    v13 = 0;
    if ( v11 )
    {
      do
      {
        if ( !Alignment )
        {
          break;
        }
        ++v13;
        v12 = Alignment;
        Alignment = (struct _NET_BUFFER_LIST *)Alignment->Link.Alignment;
      }
      while ( v13 < v11 );
      v49 = v12;
    }
    v12->Link.Alignment = 0LL;
    v14 = 0LL;
    v48 = 0;
    v53 = 0;
    if ( KeGetCurrentIrql() == 2
      && ndisPerProcRcvTrackers
      && (LODWORD(v15) = KeGetPcr()->Prcb.Number,
          v32 = ndisPerProcRcvTrackers,
          v33 = 2096 * v15,
          v48 = v15,
          v34 = *((unsigned int *)ndisPerProcRcvTrackers + 524 * v15),
          (unsigned int)v34 < 3) )
    {
      v53 = 1;
      *(_DWORD *)((char *)ndisPerProcRcvTrackers + v33) = v34 + 1;
      Pool2 = (char *)v32 + 696 * v34 + v33 + 8;
    }
    else
    {
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 0x2B8uLL, '  DN');
      if ( !Pool2 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            4u,
            0xBu,
            (LPGUID)&WPP_f4de16de262a370e16e06d291696dc3d_Traceguids);
        }
        v18 = v51;
        goto LABEL_17;
      }
    }
    v35 = *((_QWORD *)a1 + 50);
    v50 = (_QWORD *)v35;
    v36 = v51;
    Pool2[692] = 0;
    if ( (a5 & 2) == 0 )
    {
      do
      {
        v14 = v36;
        v36->Flags = v36->Flags & 0xFFFFFFF0 | 4;
        v36 = (struct _NET_BUFFER_LIST *)v36->Link.Alignment;
      }
      while ( v36 );
    }
    v37 = *(struct _NDIS_OPEN_BLOCK **)(v35 + 328);
    if ( v37 && v37->ProtocolHandle->MajorNdisVersion >= 6u )
    {
      ndisMIndicateNetBufferListsToOpen(v37, v51, a3, v13, v5);
      *((_QWORD *)Pool2 + 8) = 0LL;
      *((_DWORD *)Pool2 + 20) = 0;
    }
    else
    {
      *((_QWORD *)Pool2 + 4) = v14;
      *((_DWORD *)Pool2 + 10) = a3;
      *((_QWORD *)Pool2 + 3) = v51;
      *((_QWORD *)Pool2 + 1) = v35;
      *((_DWORD *)Pool2 + 4) = v5;
      *(_QWORD *)Pool2 = a1;
      *((_DWORD *)Pool2 + 11) = v13;
      ndisSortNetBufferLists((struct _NDIS_NBL_RCV_TRACKER *)Pool2);
      if ( *((_QWORD *)Pool2 + 8) || *((_DWORD *)Pool2 + 172) )
      {
        v38 = v50;
        if ( !*v50 || a3 )
        {
          Pool2[692] = 1;
        }
        else
        {
          ndisIndicateXlatedPacketsToNdis5Protocols((struct _NDIS_NBL_RCV_TRACKER *)Pool2);
          v38 = v50;
        }
        if ( !v37 )
        {
          v39 = (struct _NDIS_OPEN_BLOCK *)v38[1];
          if ( v39 )
          {
            v40 = *((_DWORD *)Pool2 + 172);
            v41 = *((_DWORD *)Pool2 + 4) | 2;
            do
            {
              v42 = 0;
              FilterNextOpen = v39->FilterNextOpen;
              do
              {
                v43 = v42++;
                v44 = *(struct _NET_BUFFER_LIST **)&Pool2[40 * v43 + 64];
                if ( v44 )
                {
                  ndisMIndicateNetBufferListsToOpen(
                    v39,
                    v44,
                    *((_DWORD *)Pool2 + 10),
                    *(_DWORD *)&Pool2[40 * v43 + 80],
                    v41);
                }
              }
              while ( v42 <= v40 );
              v39 = FilterNextOpen;
            }
            while ( FilterNextOpen );
            v8 = a5 & 1;
            v5 = a5;
            v38 = v50;
          }
          v45 = (struct _NDIS_OPEN_BLOCK *)v38[2];
          if ( v45 )
          {
            if ( (a5 & 2) != 0 )
            {
              ndisIndicateAllNetBufferLists((struct _NDIS_NBL_RCV_TRACKER *)Pool2, v45);
            }
            else
            {
              ndisIndicateSortedNetBufferLists((struct _NDIS_NBL_RCV_TRACKER *)Pool2);
            }
          }
        }
      }
    }
    if ( !Pool2[692] )
    {
      goto LABEL_18;
    }
    v18 = (struct _NET_BUFFER_LIST *)*((_QWORD *)Pool2 + 8);
LABEL_17:
    if ( v18 )
    {
      if ( byte_140122870 && (*((_DWORD *)a1 + 1468) & 2) != 0 )
      {
        PktMonClientNblDropNdis((__int64)(a1 + 5816), (__int64)v18, v17, 1LL, -1073676270, -536866809);
      }
      v19 = a5 & 2;
      if ( (a5 & 2) == 0 )
      {
        ndisReturnNetBufferListsInternal(a1, v18, v8, 0LL);
      }
      goto LABEL_19;
    }
LABEL_18:
    v19 = a5 & 2;
LABEL_19:
    if ( v53 )
    {
      --*((_DWORD *)ndisPerProcRcvTrackers + 524 * v48);
    }
    else if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    v12 = v49;
    if ( v19 )
    {
      if ( v49->Link.Alignment )
      {
        v12 = v51;
        v49 = v51;
        v46 = (struct _NET_BUFFER_LIST *)v51->Link.Alignment;
        if ( v51->Link.Alignment )
        {
          do
          {
            v12 = v46;
            v49 = v46;
            v46 = (struct _NET_BUFFER_LIST *)v46->Link.Alignment;
          }
          while ( v46 );
        }
      }
      v12->Link.Alignment = (unsigned __int64)Alignment;
    }
    v11 = v47;
  }
}
