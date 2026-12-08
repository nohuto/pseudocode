/*
 * XREFs of ?ndisFilterIndicateReceiveNetBufferLists@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisIndicateAllNetBufferLists@@YAXPEAU_NDIS_NBL_RCV_TRACKER@@PEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?ndisIndicateSortedNetBufferLists@@YAXPEAU_NDIS_NBL_RCV_TRACKER@@@Z
 *     ?ndisIndicateXlatedPacketsToNdis5Protocols@@YAXPEAU_NDIS_NBL_RCV_TRACKER@@@Z
 *     ?ndisMIndicateNetBufferListsToOpen@@YAXPEAU_NDIS_OPEN_BLOCK@@PEAU_NET_BUFFER_LIST@@KKK@Z
 *     ?ndisNblTrackerTransferOwnershipInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@1W4_NDIS_NBL_TRACKER_OWNERSHIP_EVENT@@K@Z
 *     ?ndisQueueStackExpansionFallbackNbls@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAU_NET_BUFFER_LIST@@E@Z
 *     ?ndisReturnNetBufferListsInternal@@YAXPEAXPEAU_NET_BUFFER_LIST@@KPEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?NdisSetStatusInNblChain@@YAXPEAU_NET_BUFFER_LIST@@H@Z
 *     ?ndisSortNetBufferLists@@YAXPEAU_NDIS_NBL_RCV_TRACKER@@@Z
 *     _guard_dispatch_icall
 *     PktMonClientNblDrop
 *     PktMonClientNblDropNdis
 *     PktMonClientNblLogNdis
 *     WPP_RECORDER_SF_
 */

void __fastcall ndisFilterIndicateReceiveNetBufferLists(
        _QWORD *a1,
        struct _NET_BUFFER_LIST *a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5)
{
  __int64 v5; // rax
  unsigned int v6; // r13d
  unsigned int v9; // ebx
  unsigned int v10; // r14d
  __int64 v12; // r12
  __int64 v13; // r12
  void (__fastcall *v14)(volatile signed __int32 *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int); // r11
  volatile signed __int32 *v15; // r10
  void (__fastcall *v16)(volatile signed __int32 *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int); // rax
  struct _NDIS_RCV_TRACKER_ARRAY *v17; // r9
  __int64 v18; // r8
  __int64 v19; // rdx
  char *Pool2; // r12
  __int64 v21; // rcx
  struct _NET_BUFFER_LIST *v22; // rdx
  struct _NET_BUFFER_LIST *v23; // r8
  struct _NDIS_OPEN_BLOCK *v24; // r11
  __int64 v25; // r9
  struct _NET_BUFFER_LIST **v26; // rax
  struct _NDIS_OPEN_BLOCK *v27; // rdx
  struct _NDIS_OPEN_BLOCK *v28; // rdx
  struct _NET_BUFFER_LIST *v29; // r13
  unsigned int v30; // esi
  unsigned __int64 v31; // rcx
  void (__fastcall *v32)(volatile signed __int32 *, struct _NET_BUFFER_LIST *, _QWORD, _QWORD, unsigned int); // rax
  unsigned __int64 v33; // r14
  __int64 v34; // rcx
  unsigned __int64 v35; // rdx
  unsigned __int64 v36; // r8
  struct _NET_BUFFER_LIST **v37; // r15
  unsigned __int64 Alignment; // rcx
  char *v39; // rbx
  void (__fastcall *v40)(volatile signed __int32 *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int); // r14
  struct _NET_BUFFER_LIST *v41; // rdi
  __int64 v42; // rdx
  __int64 v43; // rsi
  struct _NET_BUFFER_LIST *v44; // rdi
  char *v45; // rbx
  int v46; // ecx
  unsigned int v47; // edx
  struct _NET_BUFFER_LIST *v48; // r15
  struct _NET_BUFFER_LIST *v49; // rdi
  unsigned int v50; // ecx
  unsigned int v51; // edx
  struct _NET_BUFFER_LIST *v52; // rsi
  unsigned int v53; // r15d
  __int64 v54; // r9
  struct _NET_BUFFER_LIST *v55; // rax
  unsigned int v56; // edx
  struct _NET_BUFFER_LIST **p_Next; // rcx
  char *v58; // rcx
  __int64 v59; // rax
  bool v60; // zf
  __int64 v61; // rdx
  __int64 v62; // rax
  unsigned int v63; // ebx
  __int64 v64; // rdx
  int ChildRefCount; // ecx
  unsigned int NdisReserved2; // edx
  struct _NET_BUFFER_LIST *Scratch; // rsi
  __int64 v68; // rax
  int v69; // ecx
  __int64 v70; // r8
  __int64 v71; // r8
  __int64 v72; // rcx
  __int64 v73; // rax
  __int64 v74; // r8
  __int64 v75; // r8
  struct _NET_BUFFER_LIST *i; // rax
  int Context; // [rsp+20h] [rbp-E0h]
  char *v78; // [rsp+40h] [rbp-C0h]
  unsigned int v79; // [rsp+40h] [rbp-C0h]
  _QWORD *v80; // [rsp+48h] [rbp-B8h]
  unsigned int v81; // [rsp+48h] [rbp-B8h]
  unsigned int v82; // [rsp+48h] [rbp-B8h]
  struct _NDIS_OPEN_BLOCK *v83; // [rsp+50h] [rbp-B0h]
  unsigned int v84; // [rsp+50h] [rbp-B0h]
  unsigned __int64 LowLimit; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 HighLimit; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v87; // [rsp+68h] [rbp-98h] BYREF
  __int128 v88; // [rsp+78h] [rbp-88h]
  __int64 v89; // [rsp+88h] [rbp-78h]
  __int128 v90; // [rsp+90h] [rbp-70h] BYREF
  __int128 v91; // [rsp+A0h] [rbp-60h]
  __int64 v92; // [rsp+B0h] [rbp-50h]
  __int64 v93; // [rsp+B8h] [rbp-48h]
  _QWORD Parameter[4]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v95; // [rsp+E0h] [rbp-20h]
  unsigned int v96; // [rsp+E4h] [rbp-1Ch]
  unsigned int v97; // [rsp+E8h] [rbp-18h]
  int v98; // [rsp+ECh] [rbp-14h]
  _QWORD v99[10]; // [rsp+F0h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+148h] [rbp+48h] BYREF
  void (__fastcall *v101)(volatile signed __int32 *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int); // [rsp+150h] [rbp+50h]
  unsigned int v102; // [rsp+150h] [rbp+50h]
  int v103; // [rsp+150h] [rbp+50h]
  unsigned int v104; // [rsp+150h] [rbp+50h]
  int v105; // [rsp+150h] [rbp+50h]
  unsigned int v106; // [rsp+160h] [rbp+60h]
  char v108; // [rsp+170h] [rbp+70h]
  unsigned int v109; // [rsp+170h] [rbp+70h]
  unsigned int v110; // [rsp+170h] [rbp+70h]
  unsigned int v111; // [rsp+170h] [rbp+70h]

  v106 = a3;
  LODWORD(v5) = KeGetPcr()->Prcb.Number;
  v6 = 0;
  v9 = a5 & 2;
  v10 = a5 & 1;
  v12 = a1[53] + 96 * v5;
  if ( *(_DWORD *)ndisNblTrackerMode )
  {
    ndisNblTrackerTransferOwnershipInternal(a2, a1[81], a1[64], ((a5 & 2) != 0) + 130, a5 & 1);
  }
  if ( (a5 & 2) != 0 || (a5 & 1) == 0 && KeGetCurrentIrql() != 2 || !*(_BYTE *)(v12 + 64) )
  {
    v13 = a1[65];
    v14 = (void (__fastcall *)(volatile signed __int32 *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int))a1[62];
    v15 = (volatile signed __int32 *)a1[63];
    v101 = v14;
    v78 = (char *)v15;
    if ( *(_BYTE *)v13 != 17 )
    {
      if ( (a5 & 2) == 0 && ((a5 & 1) != 0 || KeGetCurrentIrql() == 2) )
      {
        LODWORD(a3) = KeGetPcr()->Prcb.Number;
        v37 = (struct _NET_BUFFER_LIST **)v99;
        Alignment = a2->Link.Alignment;
        v81 = a3;
        v99[2] = 0LL;
        v99[0] = a2;
        v99[1] = a2;
        a2->Scratch = 0LL;
        a2->ChildRefCount = a5;
        a2->Status = v106;
        if ( Alignment )
        {
          *(_QWORD *)(Alignment + 112) = a4;
        }
        v39 = v78;
        v40 = v101;
        while ( *(_BYTE *)v13 == 5 )
        {
          v41 = *v37;
          if ( !*v37 )
          {
            break;
          }
          v42 = v13;
          v43 = 96LL * (unsigned int)a3 + *(_QWORD *)(v13 + 424) + 48LL;
          v93 = v43;
          if ( *(_BYTE *)(v43 + 16) )
          {
            *v37 = 0LL;
            do
            {
              ChildRefCount = v41->ChildRefCount;
              NdisReserved2 = v41->NdisReserved2;
              Scratch = (struct _NET_BUFFER_LIST *)v41->Scratch;
              v105 = ChildRefCount;
              v82 = NdisReserved2;
              if ( v41->Link.Alignment )
              {
                v111 = *(_DWORD *)(v41->Link.Alignment + 112);
              }
              else
              {
                v111 = 1;
              }
              v41->ChildRefCount = 0;
              if ( byte_140133A10 )
              {
                if ( *(_BYTE *)v13 == 5 )
                {
                  v73 = *(_QWORD *)(v13 + 872);
                  if ( v73 )
                  {
                    if ( (*(_DWORD *)(v73 + 56) & 1) != 0 )
                    {
                      PktMonClientNblLogNdis(v13 + 848, v41, a3, 1);
                      ChildRefCount = v105;
                      NdisReserved2 = v82;
                    }
                  }
                }
              }
              if ( ndisVerifierNdisDispatch && *(_BYTE *)v13 == 5 && (v75 = *(_QWORD *)(v13 + 776)) != 0 )
              {
                (*((void (__fastcall **)(char *, struct _NET_BUFFER_LIST *, _QWORD, _QWORD, int, __int64, void (__fastcall *)(volatile signed __int32 *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int)))ndisVerifierNdisDispatch
                 + 14))(
                  v39,
                  v41,
                  NdisReserved2,
                  v111,
                  ChildRefCount,
                  v75,
                  v40);
              }
              else
              {
                v40((volatile signed __int32 *)v39, v41, NdisReserved2, v111, ChildRefCount);
              }
              v41 = Scratch;
            }
            while ( Scratch );
            break;
          }
          *(_BYTE *)(v43 + 16) = 1;
          v44 = *v37;
          *v37 = 0LL;
          if ( v44 )
          {
            v45 = v78;
            do
            {
              v46 = v44->ChildRefCount;
              v47 = v44->NdisReserved2;
              v48 = (struct _NET_BUFFER_LIST *)v44->Scratch;
              v103 = v46;
              v84 = v47;
              if ( v44->Link.Alignment )
              {
                v109 = *(_DWORD *)(v44->Link.Alignment + 112);
              }
              else
              {
                v109 = 1;
              }
              v44->ChildRefCount = 0;
              if ( byte_140133A10 )
              {
                if ( *(_BYTE *)v13 == 5 )
                {
                  v59 = *(_QWORD *)(v13 + 872);
                  if ( v59 )
                  {
                    if ( (*(_DWORD *)(v59 + 56) & 1) != 0 )
                    {
                      v79 = *(_DWORD *)(v13 + 880);
                      v60 = (v44->NblFlags & 0x8000) == 0;
                      v87 = 0LL;
                      LODWORD(v89) = 0;
                      v88 = 0LL;
                      if ( v60 )
                      {
                        if ( ExAcquireRundownProtectionCacheAware(RunRefCacheAware) )
                        {
                          v61 = *(_QWORD *)(v13 + 864);
                          *(_QWORD *)((char *)&v88 + 4) = v79 | 0x100000000LL;
                          LOWORD(v87) = 40;
                          *((_QWORD *)&v87 + 1) = v44;
                          LODWORD(v88) = 1;
                          v89 = 0LL;
                          (*(void (__fastcall **)(_QWORD, __int64, __int128 *, _QWORD))(*((_QWORD *)&xmmword_140133A30
                                                                                        + 1)
                                                                                      + 40LL))(
                            xmmword_140133A30,
                            v61,
                            &v87,
                            0LL);
                          ExReleaseRundownProtectionCacheAware(RunRefCacheAware);
                        }
                        v47 = v84;
                        v46 = v103;
                      }
                    }
                  }
                }
              }
              if ( ndisVerifierNdisDispatch && *(_BYTE *)v13 == 5 && (v71 = *(_QWORD *)(v13 + 776)) != 0 )
              {
                (*((void (__fastcall **)(char *, struct _NET_BUFFER_LIST *, _QWORD, _QWORD, int, __int64, void (__fastcall *)(volatile signed __int32 *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int)))ndisVerifierNdisDispatch
                 + 14))(
                  v45,
                  v44,
                  v47,
                  v109,
                  v46,
                  v71,
                  v40);
              }
              else
              {
                v40((volatile signed __int32 *)v45, v44, v47, v109, v46);
              }
              v44 = v48;
            }
            while ( v48 );
            v43 = v93;
            v42 = v13;
            a3 = v81;
          }
          *(_BYTE *)(v43 + 16) = 0;
          v37 = (struct _NET_BUFFER_LIST **)v43;
          v39 = *(char **)(v42 + 504);
          v13 = *(_QWORD *)(v13 + 520);
          v40 = *(void (__fastcall **)(volatile signed __int32 *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int))(v42 + 496);
          v78 = v39;
        }
        v49 = *v37;
        if ( *v37 )
        {
          *v37 = 0LL;
          do
          {
            v50 = v49->ChildRefCount;
            v51 = v49->NdisReserved2;
            v52 = (struct _NET_BUFFER_LIST *)v49->Scratch;
            v110 = v50;
            v104 = v51;
            if ( v49->Link.Alignment )
            {
              v53 = *(_DWORD *)(v49->Link.Alignment + 112);
            }
            else
            {
              v53 = 1;
            }
            v49->ChildRefCount = 0;
            if ( byte_140133A10 )
            {
              if ( *(_BYTE *)v13 == 5 )
              {
                v68 = *(_QWORD *)(v13 + 872);
                if ( v68 )
                {
                  if ( (*(_DWORD *)(v68 + 56) & 1) != 0 )
                  {
                    PktMonClientNblLogNdis(v13 + 848, v49, a3, 1);
                    v50 = v110;
                    v51 = v104;
                  }
                }
              }
            }
            if ( ndisVerifierNdisDispatch && *(_BYTE *)v13 == 5 && (v74 = *(_QWORD *)(v13 + 776)) != 0 )
            {
              (*((void (__fastcall **)(char *, struct _NET_BUFFER_LIST *, _QWORD, _QWORD, unsigned int, __int64, void (__fastcall *)(volatile signed __int32 *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int)))ndisVerifierNdisDispatch
               + 14))(
                v39,
                v49,
                v51,
                v53,
                v50,
                v74,
                v40);
            }
            else
            {
              v40((volatile signed __int32 *)v39, v49, v51, v53, v50);
            }
            v49 = v52;
          }
          while ( v52 );
        }
        return;
      }
      v33 = (unsigned int)Size;
      v34 = KeGetPcr()->Prcb.Number << 12;
      v35 = *(_QWORD *)(v34 + qword_140133260);
      LowLimit = v35;
      v36 = *(_QWORD *)(v34 + qword_140133258);
      HighLimit = v36;
      if ( v35 > (unsigned __int64)&retaddr || (unsigned __int64)&retaddr >= v36 )
      {
        IoGetStackLimits(&LowLimit, &HighLimit);
        v35 = LowLimit;
      }
      if ( (unsigned __int64)&retaddr - v35 < v33 )
      {
        v69 = 24576;
        v95 = v106;
        v98 = 0;
        Parameter[0] = v13;
        Parameter[1] = v78;
        Parameter[2] = v101;
        Parameter[3] = a2;
        v96 = a4;
        v97 = a5;
        if ( (unsigned int)Size > 0x6000 )
        {
          v69 = Size;
        }
        if ( KeExpandKernelStackAndCalloutEx(
               (PEXPAND_STACK_CALLOUT)ndisDataPathExpandStackCallback<2,void (void *,_NET_BUFFER_LIST *,unsigned long,unsigned long,unsigned long)>,
               Parameter,
               v69,
               0,
               0LL) < 0 )
        {
          if ( byte_140133A10 && (*(_DWORD *)(v13 + 840) & 2) != 0 )
          {
            PktMonClientNblDropNdis(v13 + 784, (__int64)a2, v70, 1LL, -1073741670, -536866813);
          }
          NdisSetStatusInNblChain(a2, -1073741670);
          for ( i = a2; i; ++v6 )
          {
            i = (struct _NET_BUFFER_LIST *)i->Link.Alignment;
          }
          _InterlockedAdd((volatile signed __int32 *)(v13 + 292), v6);
          if ( (a5 & 2) == 0 )
          {
            ndisQueueStackExpansionFallbackNbls((struct _NDIS_FILTER_BLOCK *)v13, a2, 0);
            return;
          }
LABEL_100:
          if ( *(_DWORD *)ndisNblTrackerMode )
          {
            ndisNblTrackerTransferOwnershipInternal(a2, a1[64], a1[81], 0x8Cu, a5 & 1);
          }
          return;
        }
      }
      else
      {
        if ( byte_140133A10 )
        {
          if ( *(_BYTE *)v13 == 5 )
          {
            v62 = *(_QWORD *)(v13 + 872);
            if ( v62 )
            {
              if ( (*(_DWORD *)(v62 + 56) & 1) != 0 )
              {
                v63 = *(_DWORD *)(v13 + 880);
                v60 = (a2->NblFlags & 0x8000) == 0;
                v90 = 0LL;
                LODWORD(v92) = 0;
                v91 = 0LL;
                if ( v60 )
                {
                  if ( ExAcquireRundownProtectionCacheAware(RunRefCacheAware) )
                  {
                    v64 = *(_QWORD *)(v13 + 864);
                    LOWORD(v90) = 40;
                    *((_QWORD *)&v90 + 1) = a2;
                    LODWORD(v91) = 1;
                    *(_QWORD *)((char *)&v91 + 4) = v63 | 0x100000000LL;
                    v92 = 0LL;
                    (*(void (__fastcall **)(_QWORD, __int64, __int128 *, _QWORD))(*((_QWORD *)&xmmword_140133A30 + 1)
                                                                                + 40LL))(
                      xmmword_140133A30,
                      v64,
                      &v90,
                      0LL);
                    ExReleaseRundownProtectionCacheAware(RunRefCacheAware);
                  }
                }
              }
            }
          }
        }
        if ( ndisVerifierNdisDispatch && *(_BYTE *)v13 == 5 && (v72 = *(_QWORD *)(v13 + 776)) != 0 )
        {
          (*((void (__fastcall **)(char *, struct _NET_BUFFER_LIST *, _QWORD, _QWORD, unsigned int, __int64, void (__fastcall *)(volatile signed __int32 *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int)))ndisVerifierNdisDispatch
           + 14))(
            v78,
            a2,
            v106,
            a4,
            a5,
            v72,
            v101);
        }
        else
        {
          v101((volatile signed __int32 *)v78, a2, v106, a4, a5);
        }
      }
LABEL_36:
      if ( (a5 & 2) == 0 )
      {
        return;
      }
      goto LABEL_100;
    }
    v16 = ndisMTopReceiveNetBufferLists;
    if ( v14 != ndisMTopReceiveNetBufferLists )
    {
      v14(v15, a2, v106, a4, a5);
      goto LABEL_36;
    }
    if ( (a2->NblFlags & 0x8000) != 0 )
    {
      v32 = (void (__fastcall *)(volatile signed __int32 *, struct _NET_BUFFER_LIST *, _QWORD, _QWORD, unsigned int))*((_QWORD *)v15 + 268);
    }
    else
    {
      if ( *((_BYTE *)v15 + 2665) )
      {
        v102 = 0;
        v108 = 0;
        if ( !v10 )
        {
          if ( KeGetCurrentIrql() != 2 )
          {
            goto LABEL_52;
          }
          v15 = (volatile signed __int32 *)v78;
        }
        if ( ndisPerProcRcvTrackers )
        {
          LODWORD(v16) = KeGetPcr()->Prcb.Number;
          v17 = ndisPerProcRcvTrackers;
          v18 = 2096LL * (_QWORD)v16;
          v102 = (unsigned int)v16;
          v19 = *((unsigned int *)ndisPerProcRcvTrackers + 524 * (_QWORD)v16);
          if ( (unsigned int)v19 < 3 )
          {
            v108 = 1;
            *(_DWORD *)((char *)ndisPerProcRcvTrackers + v18) = v19 + 1;
            Pool2 = (char *)v17 + 696 * v19 + v18 + 8;
            goto LABEL_12;
          }
        }
LABEL_52:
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
          v29 = a2;
          goto LABEL_57;
        }
        v15 = (volatile signed __int32 *)v78;
LABEL_12:
        v21 = *((_QWORD *)v15 + 50);
        v22 = a2;
        v80 = (_QWORD *)v21;
        Pool2[692] = 0;
        if ( v9 )
        {
          v23 = 0LL;
        }
        else
        {
          do
          {
            v23 = v22;
            v22->Flags = v22->Flags & 0xFFFFFFF0 | 4;
            v22 = (struct _NET_BUFFER_LIST *)v22->Link.Alignment;
          }
          while ( v22 );
        }
        v24 = *(struct _NDIS_OPEN_BLOCK **)(v21 + 328);
        v83 = v24;
        if ( v24 && v24->ProtocolHandle->MajorNdisVersion >= 6u )
        {
          ndisMIndicateNetBufferListsToOpen(v24, a2, v106, a4, a5);
          v26 = (struct _NET_BUFFER_LIST **)(Pool2 + 64);
          *((_DWORD *)Pool2 + 20) = 0;
          *((_QWORD *)Pool2 + 8) = 0LL;
        }
        else
        {
          *((_QWORD *)Pool2 + 1) = v21;
          *((_QWORD *)Pool2 + 4) = v23;
          *((_DWORD *)Pool2 + 10) = v106;
          *((_QWORD *)Pool2 + 3) = a2;
          *((_DWORD *)Pool2 + 4) = a5;
          *(_QWORD *)Pool2 = v15;
          *((_DWORD *)Pool2 + 11) = a4;
          ndisSortNetBufferLists((struct _NDIS_NBL_RCV_TRACKER *)Pool2);
          if ( *((_QWORD *)Pool2 + 8) || (v26 = (struct _NET_BUFFER_LIST **)(Pool2 + 64), *((_DWORD *)Pool2 + 172)) )
          {
            if ( !*v80 || v106 )
            {
              Pool2[692] = 1;
            }
            else
            {
              ndisIndicateXlatedPacketsToNdis5Protocols((struct _NDIS_NBL_RCV_TRACKER *)Pool2);
            }
            v26 = (struct _NET_BUFFER_LIST **)(Pool2 + 64);
            if ( !v83 )
            {
              v27 = (struct _NDIS_OPEN_BLOCK *)v80[1];
              if ( v27 )
              {
                ndisIndicateAllNetBufferLists((struct _NDIS_NBL_RCV_TRACKER *)Pool2, v27);
              }
              v28 = (struct _NDIS_OPEN_BLOCK *)v80[2];
              if ( v28 )
              {
                if ( v9 )
                {
                  ndisIndicateAllNetBufferLists((struct _NDIS_NBL_RCV_TRACKER *)Pool2, v28);
                }
                else
                {
                  ndisIndicateSortedNetBufferLists((struct _NDIS_NBL_RCV_TRACKER *)Pool2);
                }
              }
              v26 = (struct _NET_BUFFER_LIST **)(Pool2 + 64);
            }
          }
        }
        if ( !Pool2[692] )
        {
          goto LABEL_58;
        }
        v29 = *v26;
LABEL_57:
        if ( v29 )
        {
          v58 = v78;
          if ( byte_140133A10 && (*((_DWORD *)v78 + 1468) & 2) != 0 )
          {
            PktMonClientNblDrop(
              (_PKTMON_COMPONENT_CONTEXT *)(v78 + 5816),
              v29,
              *((_DWORD *)v78 + 1467),
              v25,
              Context,
              1,
              204,
              -536866809);
            v58 = v78;
          }
          if ( !v9 )
          {
            ndisReturnNetBufferListsInternal(v58, v29, v10, 0LL);
          }
        }
LABEL_58:
        if ( v108 )
        {
          --*((_DWORD *)ndisPerProcRcvTrackers + 524 * v102);
        }
        else if ( Pool2 )
        {
          ExFreePoolWithTag(Pool2, 0);
        }
        goto LABEL_36;
      }
      v32 = (void (__fastcall *)(volatile signed __int32 *, struct _NET_BUFFER_LIST *, _QWORD, _QWORD, unsigned int))*((_QWORD *)v15 + 267);
    }
    v32(v15, a2, v106, a4, a5);
    goto LABEL_36;
  }
  v30 = a5 | 1;
  if ( !*(_QWORD *)(v12 + 48) )
  {
    *(_QWORD *)(v12 + 48) = a2;
    goto LABEL_32;
  }
  v54 = *(_QWORD *)(v12 + 56);
  if ( v106 != *(_DWORD *)(v54 + 140) || v30 != *(_DWORD *)(v54 + 132) || (a5 & 0xCB00) != 0 )
  {
    *(_QWORD *)(v54 + 112) = a2;
LABEL_32:
    *(_QWORD *)(v12 + 56) = a2;
    v31 = a2->Link.Alignment;
    a2->Scratch = 0LL;
    a2->ChildRefCount = v30;
    a2->Status = v106;
    if ( v31 )
    {
      *(_QWORD *)(v31 + 112) = a4;
    }
    return;
  }
  v55 = *(struct _NET_BUFFER_LIST **)v54;
  if ( *(_QWORD *)v54 )
  {
    v56 = LODWORD(v55->Scratch) + a4;
    do
    {
      p_Next = &v55->Next;
      v55 = (struct _NET_BUFFER_LIST *)v55->Link.Alignment;
    }
    while ( v55 );
  }
  else
  {
    v56 = a4 + 1;
    p_Next = *(struct _NET_BUFFER_LIST ***)(v12 + 56);
  }
  *p_Next = a2;
  if ( *(_QWORD *)v54 )
  {
    *(_QWORD *)(*(_QWORD *)v54 + 112LL) = v56;
  }
}
