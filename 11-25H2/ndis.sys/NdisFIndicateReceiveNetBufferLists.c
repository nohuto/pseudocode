/*
 * XREFs of NdisFIndicateReceiveNetBufferLists
 * Callers:
 *     ?IndicateReceiveNetBufferListsDummyHandler@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z
 * Callees:
 *     ?ndisIndicateAllNetBufferLists@@YAXPEAU_NDIS_NBL_RCV_TRACKER@@PEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?ndisIndicateSortedNetBufferLists@@YAXPEAU_NDIS_NBL_RCV_TRACKER@@@Z
 *     ?ndisIndicateXlatedPacketsToNdis5Protocols@@YAXPEAU_NDIS_NBL_RCV_TRACKER@@@Z
 *     ?ndisInvokeNextReceiveCompleteHandler@@YAXPEAU_NET_BUFFER_LIST@@KPEAU_NDIS_OBJECT_HEADER@@1PEAXP6AX20K@Z@Z
 *     ?ndisMarkNetBufferListCorrelationIdsAsUsed@@YAXPEAU_NET_BUFFER_LIST@@@Z
 *     ?ndisMIndicateNetBufferListsToOpen@@YAXPEAU_NDIS_OPEN_BLOCK@@PEAU_NET_BUFFER_LIST@@KKK@Z
 *     ?ndisNblTrackerTransferOwnershipInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@1W4_NDIS_NBL_TRACKER_OWNERSHIP_EVENT@@K@Z
 *     ?ndisNblVerifyRxIndication@@YAXPEBU_NET_BUFFER_LIST@@KKKPEBU_NDIS_OBJECT_HEADER@@W4_NDIS_MEDIUM@@@Z
 *     ?ndisQueueStackExpansionFallbackNbls@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAU_NET_BUFFER_LIST@@E@Z
 *     ?ndisReturnNetBufferListsInternal@@YAXPEAXPEAU_NET_BUFFER_LIST@@KPEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?NdisSetStatusInNblChain@@YAXPEAU_NET_BUFFER_LIST@@H@Z
 *     ?ndisSortNetBufferLists@@YAXPEAU_NDIS_NBL_RCV_TRACKER@@@Z
 *     _guard_dispatch_icall
 *     memset
 *     NblContextVerifierBugcheckContextCorruption
 *     NblContextVerifierBugcheckInternalError
 *     NdisAllocateNetBufferListContext
 *     NdisFreeNetBufferListContext
 *     ndisGenerateCorrelationIds
 *     PktMonClientNblDrop
 *     PktMonClientNblDropNdis
 *     PktMonClientNblLogNdis
 *     TrackNblContextVerifierFailure
 *     WPP_RECORDER_SF_
 */

// local variable allocation has failed, the output may be wrong!
void __stdcall NdisFIndicateReceiveNetBufferLists(
        NDIS_HANDLE NdisFilterHandle,
        PNET_BUFFER_LIST NetBufferLists,
        NDIS_PORT_NUMBER PortNumber,
        ULONG NumberOfNetBufferLists,
        ULONG ReceiveFlags)
{
  unsigned __int8 *v6; // rcx
  unsigned int v7; // r13d
  ULONG v8; // r14d
  NDIS_PORT_NUMBER v9; // r15d
  int v11; // eax
  void (__fastcall *v12)(NDIS_HANDLE, struct _NET_BUFFER_LIST *, __int64, unsigned int, unsigned int); // rax
  __int64 v13; // r15
  __int64 v14; // r15
  void (__fastcall *v15)(volatile signed __int32 *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int); // r10
  volatile signed __int32 *v16; // r11
  unsigned int Number; // r13d
  struct _NDIS_RCV_TRACKER_ARRAY *v18; // r9
  __int64 v19; // r8
  __int64 v20; // rdx
  char *Pool2; // r15
  _QWORD *v22; // r13
  PNET_BUFFER_LIST v23; // rcx
  PNET_BUFFER_LIST v24; // rdx
  struct _NDIS_OPEN_BLOCK *v25; // rcx
  __int64 v26; // r9
  struct _NET_BUFFER_LIST **v27; // rax
  struct _NET_BUFFER_LIST **v28; // rcx
  struct _NDIS_OPEN_BLOCK *v29; // rdx
  struct _NDIS_OPEN_BLOCK *v30; // rdx
  struct _NET_BUFFER_LIST *v31; // r13
  ULONG v32; // ebx
  unsigned __int64 v33; // rcx
  PNET_BUFFER_LIST v34; // rcx
  unsigned int v35; // edx
  void *v36; // rax
  PNET_BUFFER_LIST v37; // r15
  unsigned __int8 *v38; // rcx
  int v39; // eax
  int v40; // eax
  unsigned __int64 v41; // r12
  __int64 v42; // rcx
  unsigned __int64 v43; // rdx
  unsigned __int64 v44; // r8
  int v45; // eax
  _QWORD *v46; // r9
  __int64 v47; // rax
  struct _NET_BUFFER_LIST **v48; // rdi
  unsigned __int64 v49; // rcx
  void (__fastcall *v50)(volatile signed __int32 *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int); // r14
  char *j; // rsi
  struct _NET_BUFFER_LIST *v52; // rbx
  __int64 v53; // rdx
  __int64 v54; // rax
  struct _NET_BUFFER_LIST *v55; // rbx
  char *v56; // r12
  int v57; // ecx
  unsigned int v58; // edx
  struct _NET_BUFFER_LIST *v59; // rdi
  unsigned int v60; // esi
  struct _NET_BUFFER_LIST *v61; // rbx
  int v62; // ecx
  unsigned int v63; // edx
  struct _NET_BUFFER_LIST *v64; // rdi
  unsigned int v65; // r12d
  __int64 v66; // r9
  PNET_BUFFER_LIST v67; // rax
  ULONG v68; // edx
  PNET_BUFFER_LIST *p_Next; // rcx
  __int64 v70; // rax
  unsigned int v71; // r12d
  bool v72; // zf
  __int64 v73; // rdx
  unsigned __int8 *v74; // rdi
  PNET_BUFFER_LIST i; // rbx
  char *v76; // rcx
  struct _NET_BUFFER_LIST *v77; // r12
  __int64 v78; // r9
  PNET_BUFFER_LIST v79; // r14
  _NET_BUFFER_LIST *v80; // rax
  _SLIST_HEADER *Alignment; // rcx
  __int64 v82; // rax
  __int64 v83; // rdx
  __int64 v84; // rax
  unsigned int v85; // r14d
  __int64 v86; // rdx
  int ChildRefCount; // ecx
  unsigned int NdisReserved2; // edx
  struct _NET_BUFFER_LIST *Scratch; // r12
  __int64 v90; // rax
  int v91; // ecx
  __int64 v92; // r8
  __int64 v93; // r8
  __int64 v94; // rcx
  __int64 v95; // rax
  __int64 v96; // r8
  __int64 v97; // r8
  ULONG v98; // edx
  __int64 v99; // r8
  char v100; // dl
  unsigned int Flags; // eax
  unsigned int v102; // eax
  _NET_BUFFER_LIST_CONTEXT *v103; // r12
  PNET_BUFFER_LIST k; // rax
  int Context; // [rsp+20h] [rbp-E0h]
  char *v106; // [rsp+40h] [rbp-C0h]
  unsigned int v107; // [rsp+40h] [rbp-C0h]
  unsigned int v108; // [rsp+40h] [rbp-C0h]
  unsigned int v109; // [rsp+48h] [rbp-B8h]
  unsigned int v110; // [rsp+48h] [rbp-B8h]
  struct _NDIS_OPEN_BLOCK *v111; // [rsp+50h] [rbp-B0h]
  NDIS_PORT_NUMBER v112; // [rsp+50h] [rbp-B0h]
  unsigned int v113; // [rsp+50h] [rbp-B0h]
  int v114; // [rsp+50h] [rbp-B0h]
  struct _NET_BUFFER_LIST *v115; // [rsp+58h] [rbp-A8h] BYREF
  PNET_BUFFER_LIST v116; // [rsp+60h] [rbp-A0h]
  unsigned __int64 LowLimit; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int64 HighLimit; // [rsp+70h] [rbp-90h] BYREF
  __int128 v119; // [rsp+78h] [rbp-88h] BYREF
  __int128 v120; // [rsp+88h] [rbp-78h]
  __int64 v121; // [rsp+98h] [rbp-68h]
  __int128 v122; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v123; // [rsp+B0h] [rbp-50h]
  __int64 v124; // [rsp+C0h] [rbp-40h]
  __int128 v125; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v126; // [rsp+D8h] [rbp-28h]
  __int64 v127; // [rsp+E8h] [rbp-18h]
  __int64 v128; // [rsp+F0h] [rbp-10h]
  _QWORD Parameter[4]; // [rsp+F8h] [rbp-8h] BYREF
  NDIS_PORT_NUMBER v130; // [rsp+118h] [rbp+18h]
  ULONG v131; // [rsp+11Ch] [rbp+1Ch]
  ULONG v132; // [rsp+120h] [rbp+20h]
  int v133; // [rsp+124h] [rbp+24h]
  _QWORD v134[3]; // [rsp+128h] [rbp+28h] BYREF
  _QWORD v135[54]; // [rsp+140h] [rbp+40h] BYREF
  _UNKNOWN *retaddr; // [rsp+2F8h] [rbp+1F8h] BYREF
  void (__fastcall *v137)(volatile signed __int32 *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int); // [rsp+300h] [rbp+200h]
  char v138; // [rsp+300h] [rbp+200h]
  int v139; // [rsp+300h] [rbp+200h]
  int v140; // [rsp+300h] [rbp+200h]
  __int64 v141; // [rsp+300h] [rbp+200h]
  unsigned int v142; // [rsp+300h] [rbp+200h]
  char v143; // [rsp+300h] [rbp+200h]
  NDIS_PORT_NUMBER v144; // [rsp+310h] [rbp+210h]
  ULONG v145; // [rsp+318h] [rbp+218h]

  v145 = NumberOfNetBufferLists;
  v144 = PortNumber;
  v6 = (unsigned __int8 *)*((_QWORD *)NdisFilterHandle + 65);
  v7 = 0;
  v8 = NumberOfNetBufferLists;
  v9 = PortNumber;
  v11 = *v6;
  if ( (_BYTE)v11 != 17 && ndisNblContextVerifierMode && ndisNblContextVerifierMode != 3 && v6 )
  {
    if ( v11 == 5 )
    {
      LOBYTE(v45) = (*((_DWORD *)v6 + 14) & 0x400) != 0;
    }
    else
    {
      if ( v11 != 18 )
      {
        goto LABEL_2;
      }
      v45 = *((_DWORD *)v6 + 56) >> 31;
    }
    if ( (_BYTE)v45 )
    {
      v141 = *((_QWORD *)NdisFilterHandle + 65);
      v115 = 0LL;
      v116 = (PNET_BUFFER_LIST)&v115;
      v77 = 0LL;
      memset(&v135[1], 0, 0x178uLL);
      v79 = (PNET_BUFFER_LIST)v135;
      v80 = NetBufferLists;
      v135[0] = NetBufferLists;
      if ( NetBufferLists )
      {
        do
        {
          if ( NdisAllocateNetBufferListContext(NetBufferLists, 8u, 0, 'cvDN') )
          {
            TrackNblContextVerifierFailure((__int64)NetBufferLists, v141);
            v79->Link.Alignment = NetBufferLists->Link.Alignment;
            NetBufferLists->Link.Alignment = 0LL;
            v116->Link.Alignment = (unsigned __int64)NetBufferLists;
            v116 = NetBufferLists;
            NetBufferLists = (PNET_BUFFER_LIST)v79->Link.Alignment;
          }
          else
          {
            v79 = NetBufferLists;
            *(_QWORD *)&NetBufferLists->Context->ContextData[NetBufferLists->Context->Offset] = v141;
            NetBufferLists = (PNET_BUFFER_LIST)NetBufferLists->Link.Alignment;
          }
        }
        while ( NetBufferLists );
        v77 = v115;
        v80 = (_NET_BUFFER_LIST *)v135[0];
      }
      v145 = 0;
      Alignment = (_SLIST_HEADER *)v80;
      v8 = 0;
      if ( v80 )
      {
        do
        {
          Alignment = (_SLIST_HEADER *)Alignment->Alignment;
          ++v8;
        }
        while ( Alignment );
        v145 = v8;
      }
      v115 = 0LL;
      NetBufferLists = v80;
      v116 = (PNET_BUFFER_LIST)&v115;
      if ( v77 )
      {
        if ( byte_140133A10 && (*((_DWORD *)NdisFilterHandle + 210) & 2) != 0 )
        {
          PktMonClientNblDrop(
            (_PKTMON_COMPONENT_CONTEXT *)((char *)NdisFilterHandle + 784),
            v77,
            *((_DWORD *)NdisFilterHandle + 209),
            v78,
            Context,
            1,
            3,
            -536866800);
        }
        if ( (ReceiveFlags & 2) != 0 )
        {
LABEL_162:
          if ( !v135[0] )
          {
            return;
          }
          goto LABEL_2;
        }
        v98 = ReceiveFlags & 1;
        if ( *(_BYTE *)NdisFilterHandle == 5 )
        {
          v99 = *((_QWORD *)NdisFilterHandle + 65);
        }
        else
        {
          if ( *(_BYTE *)NdisFilterHandle != 17 )
          {
            goto LABEL_222;
          }
          v99 = *((_QWORD *)NdisFilterHandle + 314);
        }
        if ( v99 )
        {
          if ( *(_BYTE *)v99 == 5 )
          {
            ndisInvokeNextReceiveCompleteHandler(
              v77,
              v98,
              (struct _NDIS_FILTER_BLOCK *)v99,
              *(struct _NDIS_OBJECT_HEADER **)(v99 + 552),
              *(void **)(v99 + 536),
              *(void (**)(void *, struct _NET_BUFFER_LIST *, unsigned int))(v99 + 528));
            goto LABEL_162;
          }
          if ( *(_BYTE *)v99 == 17 )
          {
            ndisInvokeNextReceiveCompleteHandler(
              v77,
              v98,
              (struct _NDIS_FILTER_BLOCK *)v99,
              *(struct _NDIS_OBJECT_HEADER **)(v99 + 2544),
              *(void **)(v99 + 2528),
              *(void (**)(void *, struct _NET_BUFFER_LIST *, unsigned int))(v99 + 2640));
            goto LABEL_162;
          }
        }
LABEL_222:
        NblContextVerifierBugcheckInternalError((ULONG_PTR)NdisFilterHandle, (ULONG_PTR)v77);
      }
    }
  }
LABEL_2:
  if ( (*((_DWORD *)NdisFilterHandle + 14) & 0x200) != 0 )
  {
    ndisNblVerifyRxIndication(
      NetBufferLists,
      v9,
      v8,
      ReceiveFlags,
      (const struct _NDIS_OBJECT_HEADER *)NdisFilterHandle,
      *((enum _NDIS_MEDIUM *)NdisFilterHandle + 84));
    v37 = NetBufferLists;
    if ( NetBufferLists )
    {
      v100 = byte_1401330D0;
      do
      {
        v37->Scratch = MmBadPointer;
        Flags = v37->Flags;
        v37->ChildRefCount = -892679478;
        if ( v100 )
        {
          v100 = 0;
          v102 = Flags & 0xFFF0FFFF;
        }
        else
        {
          v100 = 1;
          v102 = Flags | 0xF0000;
        }
        byte_1401330D0 = v100;
        v37->Flags = v102;
        v103 = v37->Context;
        v143 = v100;
        if ( v103 )
        {
          do
          {
            memset(v103->ContextData, 202, v103->Offset);
            v103 = v103->Next;
          }
          while ( v103 );
          v100 = v143;
        }
        v37 = (PNET_BUFFER_LIST)v37->Link.Alignment;
      }
      while ( v37 );
    }
    v9 = v144;
  }
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    v34 = NetBufferLists;
    if ( (__int64)NetBufferLists->NetBufferListInfo[13] > 0 )
    {
      v46 = (_QWORD *)NetBufferLists->Link.Alignment;
      if ( NetBufferLists->Link.Alignment )
      {
        do
        {
          v47 = v46[31];
          if ( !v47 || v47 < 0 )
          {
            *(_QWORD *)&PortNumber = (unsigned int)ndisGenerateCorrelationIds(1u);
            v46[31] = *(_QWORD *)&PortNumber;
          }
          v46 = (_QWORD *)*v46;
        }
        while ( v46 );
      }
    }
    else
    {
      v35 = _InterlockedExchangeAdd(&dword_140122F28, v8);
      if ( v35 + v8 < v35 )
      {
        v35 = _InterlockedExchangeAdd(&dword_140122F28, v8);
      }
      do
      {
        if ( (__int64)v34->NetBufferListInfo[13] <= 0 )
        {
          v36 = (void *)v35++;
          v34->NetBufferListInfo[13] = v36;
        }
        v34 = (PNET_BUFFER_LIST)v34->Link.Alignment;
      }
      while ( v34 );
    }
  }
  if ( byte_140133A10 )
  {
    v70 = *((_QWORD *)NdisFilterHandle + 114);
    if ( v70 )
    {
      if ( (*(_DWORD *)(v70 + 56) & 1) != 0 )
      {
        v71 = *((_DWORD *)NdisFilterHandle + 230);
        v72 = (NetBufferLists->NblFlags & 0x8000) == 0;
        v119 = 0LL;
        LODWORD(v121) = 0;
        v120 = 0LL;
        if ( v72 )
        {
          if ( ExAcquireRundownProtectionCacheAware(RunRefCacheAware) )
          {
            v73 = *((_QWORD *)NdisFilterHandle + 113);
            LOWORD(v119) = 40;
            *((_QWORD *)&v119 + 1) = NetBufferLists;
            LODWORD(v120) = 1;
            *(_QWORD *)((char *)&v120 + 4) = v71 | 0x100000000LL;
            v121 = 0LL;
            (*(void (__fastcall **)(_QWORD, __int64, __int128 *, _QWORD))(*((_QWORD *)&xmmword_140133A30 + 1) + 40LL))(
              xmmword_140133A30,
              v73,
              &v119,
              0LL);
            ExReleaseRundownProtectionCacheAware(RunRefCacheAware);
          }
        }
      }
    }
  }
  v12 = (void (__fastcall *)(NDIS_HANDLE, struct _NET_BUFFER_LIST *, __int64, unsigned int, unsigned int))*((_QWORD *)NdisFilterHandle + 79);
  if ( (char *)v12 != (char *)ndisFilterIndicateReceiveNetBufferLists )
  {
    v12(NdisFilterHandle, NetBufferLists, v9, v8, ReceiveFlags);
LABEL_42:
    if ( (ReceiveFlags & 2) == 0 )
    {
      return;
    }
LABEL_57:
    if ( Microsoft_Windows_Networking_CorrelationEnabled || byte_140133A10 )
    {
      ndisMarkNetBufferListCorrelationIdsAsUsed(NetBufferLists);
    }
    v38 = (unsigned __int8 *)*((_QWORD *)NdisFilterHandle + 65);
    v39 = *v38;
    if ( (_BYTE)v39 != 17 && ndisNblContextVerifierMode && ndisNblContextVerifierMode != 3 && v38 )
    {
      if ( v39 == 5 )
      {
        LOBYTE(v40) = (*((_DWORD *)v38 + 14) & 0x400) != 0;
      }
      else
      {
        if ( v39 != 18 )
        {
          return;
        }
        v40 = *((_DWORD *)v38 + 56) >> 31;
      }
      if ( (_BYTE)v40 )
      {
        v74 = (unsigned __int8 *)*((_QWORD *)NdisFilterHandle + 65);
        for ( i = NetBufferLists; i; i = (PNET_BUFFER_LIST)i->Link.Alignment )
        {
          if ( *(unsigned __int8 **)&i->Context->ContextData[i->Context->Offset] != v74 )
          {
            NblContextVerifierBugcheckContextCorruption((ULONG_PTR)i, (ULONG_PTR)NetBufferLists, v74);
          }
          NdisFreeNetBufferListContext(i, 8u);
        }
      }
    }
    return;
  }
  LODWORD(v12) = KeGetPcr()->Prcb.Number;
  v13 = *((_QWORD *)NdisFilterHandle + 53) + 96LL * (_QWORD)v12;
  if ( *(_DWORD *)ndisNblTrackerMode )
  {
    ndisNblTrackerTransferOwnershipInternal(
      NetBufferLists,
      *((_QWORD *)NdisFilterHandle + 81),
      *((_QWORD *)NdisFilterHandle + 64),
      ((ReceiveFlags & 2) != 0) + 130,
      ReceiveFlags & 1);
  }
  if ( (ReceiveFlags & 2) != 0 || (ReceiveFlags & 1) == 0 && KeGetCurrentIrql() != 2 || !*(_BYTE *)(v13 + 64) )
  {
    v14 = *((_QWORD *)NdisFilterHandle + 65);
    v15 = (void (__fastcall *)(volatile signed __int32 *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int))*((_QWORD *)NdisFilterHandle + 62);
    v16 = (volatile signed __int32 *)*((_QWORD *)NdisFilterHandle + 63);
    v137 = v15;
    v106 = (char *)v16;
    if ( *(_BYTE *)v14 != 17 )
    {
      if ( (ReceiveFlags & 2) == 0 && ((ReceiveFlags & 1) != 0 || KeGetCurrentIrql() == 2) )
      {
        PortNumber = KeGetPcr()->Prcb.Number;
        v48 = (struct _NET_BUFFER_LIST **)v134;
        v49 = NetBufferLists->Link.Alignment;
        v112 = PortNumber;
        v134[2] = 0LL;
        v134[0] = NetBufferLists;
        v134[1] = NetBufferLists;
        NetBufferLists->Scratch = 0LL;
        NetBufferLists->ChildRefCount = ReceiveFlags;
        NetBufferLists->Status = v144;
        if ( v49 )
        {
          *(_QWORD *)(v49 + 112) = v145;
        }
        v50 = v137;
        for ( j = v106; *(_BYTE *)v14 == 5; v106 = j )
        {
          v52 = *v48;
          if ( !*v48 )
          {
            break;
          }
          v53 = v14;
          v54 = 96LL * PortNumber + *(_QWORD *)(v14 + 424) + 48LL;
          v128 = v54;
          if ( *(_BYTE *)(v54 + 16) )
          {
            *v48 = 0LL;
            do
            {
              ChildRefCount = v52->ChildRefCount;
              NdisReserved2 = v52->NdisReserved2;
              Scratch = (struct _NET_BUFFER_LIST *)v52->Scratch;
              v114 = ChildRefCount;
              v108 = NdisReserved2;
              if ( v52->Link.Alignment )
              {
                v142 = *(_DWORD *)(v52->Link.Alignment + 112);
              }
              else
              {
                v142 = 1;
              }
              v52->ChildRefCount = 0;
              if ( byte_140133A10 )
              {
                if ( *(_BYTE *)v14 == 5 )
                {
                  v95 = *(_QWORD *)(v14 + 872);
                  if ( v95 )
                  {
                    if ( (*(_DWORD *)(v95 + 56) & 1) != 0 )
                    {
                      PktMonClientNblLogNdis(v14 + 848, v52, *(__int64 *)&PortNumber, 1);
                      ChildRefCount = v114;
                      NdisReserved2 = v108;
                    }
                  }
                }
              }
              if ( ndisVerifierNdisDispatch && *(_BYTE *)v14 == 5 && (v97 = *(_QWORD *)(v14 + 776)) != 0 )
              {
                (*((void (__fastcall **)(char *, struct _NET_BUFFER_LIST *, _QWORD, _QWORD, int, __int64, void (__fastcall *)(volatile signed __int32 *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int)))ndisVerifierNdisDispatch
                 + 14))(
                  j,
                  v52,
                  NdisReserved2,
                  v142,
                  ChildRefCount,
                  v97,
                  v50);
              }
              else
              {
                v50((volatile signed __int32 *)j, v52, NdisReserved2, v142, ChildRefCount);
              }
              v52 = Scratch;
            }
            while ( Scratch );
            break;
          }
          *(_BYTE *)(v54 + 16) = 1;
          v55 = *v48;
          *v48 = 0LL;
          if ( v55 )
          {
            v56 = v106;
            do
            {
              v57 = v55->ChildRefCount;
              v58 = v55->NdisReserved2;
              v59 = (struct _NET_BUFFER_LIST *)v55->Scratch;
              v139 = v57;
              v110 = v58;
              if ( v55->Link.Alignment )
              {
                v60 = *(_DWORD *)(v55->Link.Alignment + 112);
              }
              else
              {
                v60 = 1;
              }
              v55->ChildRefCount = 0;
              if ( byte_140133A10 )
              {
                if ( *(_BYTE *)v14 == 5 )
                {
                  v82 = *(_QWORD *)(v14 + 872);
                  if ( v82 )
                  {
                    if ( (*(_DWORD *)(v82 + 56) & 1) != 0 )
                    {
                      v107 = *(_DWORD *)(v14 + 880);
                      v72 = (v55->NblFlags & 0x8000) == 0;
                      v122 = 0LL;
                      LODWORD(v124) = 0;
                      v123 = 0LL;
                      if ( v72 )
                      {
                        if ( ExAcquireRundownProtectionCacheAware(RunRefCacheAware) )
                        {
                          v83 = *(_QWORD *)(v14 + 864);
                          LOWORD(v122) = 40;
                          *(_QWORD *)((char *)&v123 + 4) = v107 | 0x100000000LL;
                          *((_QWORD *)&v122 + 1) = v55;
                          LODWORD(v123) = 1;
                          v124 = 0LL;
                          (*(void (__fastcall **)(_QWORD, __int64, __int128 *, _QWORD))(*((_QWORD *)&xmmword_140133A30
                                                                                        + 1)
                                                                                      + 40LL))(
                            xmmword_140133A30,
                            v83,
                            &v122,
                            0LL);
                          ExReleaseRundownProtectionCacheAware(RunRefCacheAware);
                        }
                        v58 = v110;
                        v57 = v139;
                      }
                    }
                  }
                }
              }
              if ( ndisVerifierNdisDispatch && *(_BYTE *)v14 == 5 && (v93 = *(_QWORD *)(v14 + 776)) != 0 )
              {
                (*((void (__fastcall **)(char *, struct _NET_BUFFER_LIST *, _QWORD, _QWORD, int, __int64, void (__fastcall *)(volatile signed __int32 *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int)))ndisVerifierNdisDispatch
                 + 14))(
                  v56,
                  v55,
                  v58,
                  v60,
                  v57,
                  v93,
                  v50);
              }
              else
              {
                v50((volatile signed __int32 *)v56, v55, v58, v60, v57);
              }
              v55 = v59;
            }
            while ( v59 );
            v54 = v128;
            v53 = v14;
            *(_QWORD *)&PortNumber = v112;
          }
          *(_BYTE *)(v54 + 16) = 0;
          v48 = (struct _NET_BUFFER_LIST **)v54;
          j = *(char **)(v53 + 504);
          v14 = *(_QWORD *)(v14 + 520);
          v50 = *(void (__fastcall **)(volatile signed __int32 *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int))(v53 + 496);
        }
        v61 = *v48;
        if ( *v48 )
        {
          *v48 = 0LL;
          do
          {
            v62 = v61->ChildRefCount;
            v63 = v61->NdisReserved2;
            v64 = (struct _NET_BUFFER_LIST *)v61->Scratch;
            v140 = v62;
            v113 = v63;
            if ( v61->Link.Alignment )
            {
              v65 = *(_DWORD *)(v61->Link.Alignment + 112);
            }
            else
            {
              v65 = 1;
            }
            v61->ChildRefCount = 0;
            if ( byte_140133A10 )
            {
              if ( *(_BYTE *)v14 == 5 )
              {
                v90 = *(_QWORD *)(v14 + 872);
                if ( v90 )
                {
                  if ( (*(_DWORD *)(v90 + 56) & 1) != 0 )
                  {
                    PktMonClientNblLogNdis(v14 + 848, v61, *(__int64 *)&PortNumber, 1);
                    v62 = v140;
                    v63 = v113;
                  }
                }
              }
            }
            if ( ndisVerifierNdisDispatch && *(_BYTE *)v14 == 5 && (v96 = *(_QWORD *)(v14 + 776)) != 0 )
            {
              (*((void (__fastcall **)(char *, struct _NET_BUFFER_LIST *, _QWORD, _QWORD, int, __int64, void (__fastcall *)(volatile signed __int32 *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int)))ndisVerifierNdisDispatch
               + 14))(
                j,
                v61,
                v63,
                v65,
                v62,
                v96,
                v50);
            }
            else
            {
              v50((volatile signed __int32 *)j, v61, v63, v65, v62);
            }
            v61 = v64;
          }
          while ( v64 );
        }
        return;
      }
      v41 = (unsigned int)Size;
      v42 = KeGetPcr()->Prcb.Number << 12;
      v43 = *(_QWORD *)(v42 + qword_140133260);
      LowLimit = v43;
      v44 = *(_QWORD *)(v42 + qword_140133258);
      HighLimit = v44;
      if ( v43 > (unsigned __int64)&retaddr || (unsigned __int64)&retaddr >= v44 )
      {
        IoGetStackLimits(&LowLimit, &HighLimit);
        v43 = LowLimit;
      }
      if ( (unsigned __int64)&retaddr - v43 < v41 )
      {
        v91 = 24576;
        v130 = v144;
        v133 = 0;
        Parameter[0] = v14;
        Parameter[1] = v106;
        Parameter[2] = v137;
        Parameter[3] = NetBufferLists;
        v131 = v145;
        v132 = ReceiveFlags;
        if ( (unsigned int)Size > 0x6000 )
        {
          v91 = Size;
        }
        if ( KeExpandKernelStackAndCalloutEx(
               (PEXPAND_STACK_CALLOUT)ndisDataPathExpandStackCallback<2,void (void *,_NET_BUFFER_LIST *,unsigned long,unsigned long,unsigned long)>,
               Parameter,
               v91,
               0,
               0LL) < 0 )
        {
          if ( byte_140133A10 && (*(_DWORD *)(v14 + 840) & 2) != 0 )
          {
            PktMonClientNblDropNdis(v14 + 784, (__int64)NetBufferLists, v92, 1LL, -1073741670, -536866813);
          }
          NdisSetStatusInNblChain(NetBufferLists, -1073741670);
          for ( k = NetBufferLists; k; ++v7 )
          {
            k = (PNET_BUFFER_LIST)k->Link.Alignment;
          }
          _InterlockedAdd((volatile signed __int32 *)(v14 + 292), v7);
          if ( (ReceiveFlags & 2) == 0 )
          {
            ndisQueueStackExpansionFallbackNbls((struct _NDIS_FILTER_BLOCK *)v14, NetBufferLists, 0);
            return;
          }
          goto LABEL_55;
        }
      }
      else
      {
        if ( byte_140133A10 )
        {
          if ( *(_BYTE *)v14 == 5 )
          {
            v84 = *(_QWORD *)(v14 + 872);
            if ( v84 )
            {
              if ( (*(_DWORD *)(v84 + 56) & 1) != 0 )
              {
                v85 = *(_DWORD *)(v14 + 880);
                v72 = (NetBufferLists->NblFlags & 0x8000) == 0;
                v125 = 0LL;
                LODWORD(v127) = 0;
                v126 = 0LL;
                if ( v72 )
                {
                  if ( ExAcquireRundownProtectionCacheAware(RunRefCacheAware) )
                  {
                    v86 = *(_QWORD *)(v14 + 864);
                    LOWORD(v125) = 40;
                    *((_QWORD *)&v125 + 1) = NetBufferLists;
                    LODWORD(v126) = 1;
                    *(_QWORD *)((char *)&v126 + 4) = v85 | 0x100000000LL;
                    v127 = 0LL;
                    (*(void (__fastcall **)(_QWORD, __int64, __int128 *, _QWORD))(*((_QWORD *)&xmmword_140133A30 + 1)
                                                                                + 40LL))(
                      xmmword_140133A30,
                      v86,
                      &v125,
                      0LL);
                    ExReleaseRundownProtectionCacheAware(RunRefCacheAware);
                  }
                }
              }
            }
          }
        }
        if ( ndisVerifierNdisDispatch && *(_BYTE *)v14 == 5 && (v94 = *(_QWORD *)(v14 + 776)) != 0 )
        {
          (*((void (__fastcall **)(char *, PNET_BUFFER_LIST, _QWORD, _QWORD, ULONG, __int64, void (__fastcall *)(volatile signed __int32 *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int)))ndisVerifierNdisDispatch
           + 14))(
            v106,
            NetBufferLists,
            v144,
            v145,
            ReceiveFlags,
            v94,
            v137);
        }
        else
        {
          v137((volatile signed __int32 *)v106, NetBufferLists, v144, v145, ReceiveFlags);
        }
      }
LABEL_41:
      if ( (ReceiveFlags & 2) == 0 )
      {
        goto LABEL_42;
      }
LABEL_55:
      if ( *(_DWORD *)ndisNblTrackerMode )
      {
        ndisNblTrackerTransferOwnershipInternal(
          NetBufferLists,
          *((_QWORD *)NdisFilterHandle + 64),
          *((_QWORD *)NdisFilterHandle + 81),
          0x8Cu,
          ReceiveFlags & 1);
      }
      goto LABEL_57;
    }
    if ( v15 != ndisMTopReceiveNetBufferLists )
    {
      v15(v16, NetBufferLists, v144, v145, ReceiveFlags);
      goto LABEL_41;
    }
    if ( (NetBufferLists->NblFlags & 0x8000) != 0 )
    {
      (*((void (__fastcall **)(volatile signed __int32 *, PNET_BUFFER_LIST, _QWORD, _QWORD, ULONG))v16 + 268))(
        v16,
        NetBufferLists,
        v144,
        v145,
        ReceiveFlags);
      goto LABEL_41;
    }
    if ( !*((_BYTE *)v16 + 2665) )
    {
      (*((void (__fastcall **)(volatile signed __int32 *, PNET_BUFFER_LIST, _QWORD, _QWORD, ULONG))v16 + 267))(
        v16,
        NetBufferLists,
        v144,
        v145,
        ReceiveFlags);
      goto LABEL_41;
    }
    v109 = 0;
    v138 = 0;
    if ( (ReceiveFlags & 1) == 0 )
    {
      if ( KeGetCurrentIrql() != 2 )
      {
        goto LABEL_84;
      }
      v16 = (volatile signed __int32 *)v106;
    }
    if ( ndisPerProcRcvTrackers )
    {
      Number = KeGetPcr()->Prcb.Number;
      v18 = ndisPerProcRcvTrackers;
      v19 = 2096LL * Number;
      v109 = Number;
      v20 = *(unsigned int *)((char *)ndisPerProcRcvTrackers + v19);
      if ( (unsigned int)v20 < 3 )
      {
        v138 = 1;
        *(_DWORD *)((char *)ndisPerProcRcvTrackers + v19) = v20 + 1;
        Pool2 = (char *)v18 + 696 * v20 + v19 + 8;
        goto LABEL_17;
      }
    }
LABEL_84:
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
      v31 = NetBufferLists;
      goto LABEL_89;
    }
    v16 = (volatile signed __int32 *)v106;
LABEL_17:
    v22 = (_QWORD *)*((_QWORD *)v16 + 50);
    v23 = NetBufferLists;
    Pool2[692] = 0;
    if ( (ReceiveFlags & 2) != 0 )
    {
      v24 = 0LL;
    }
    else
    {
      do
      {
        v24 = v23;
        v23->Flags = v23->Flags & 0xFFFFFFF0 | 4;
        v23 = (PNET_BUFFER_LIST)v23->Link.Alignment;
      }
      while ( v23 );
    }
    v25 = (struct _NDIS_OPEN_BLOCK *)v22[41];
    v111 = v25;
    if ( v25 && v25->ProtocolHandle->MajorNdisVersion >= 6u )
    {
      ndisMIndicateNetBufferListsToOpen(v25, NetBufferLists, v144, v145, ReceiveFlags);
      v28 = (struct _NET_BUFFER_LIST **)(Pool2 + 64);
      *((_QWORD *)Pool2 + 8) = 0LL;
      *((_DWORD *)Pool2 + 20) = 0;
    }
    else
    {
      *((_QWORD *)Pool2 + 4) = v24;
      *((_DWORD *)Pool2 + 11) = v145;
      *((_QWORD *)Pool2 + 3) = NetBufferLists;
      *((_QWORD *)Pool2 + 1) = v22;
      *((_DWORD *)Pool2 + 4) = ReceiveFlags;
      *(_QWORD *)Pool2 = v16;
      *((_DWORD *)Pool2 + 10) = v144;
      ndisSortNetBufferLists((struct _NDIS_NBL_RCV_TRACKER *)Pool2);
      v27 = (struct _NET_BUFFER_LIST **)(Pool2 + 64);
      if ( *((_QWORD *)Pool2 + 8) || (v28 = (struct _NET_BUFFER_LIST **)(Pool2 + 64), *((_DWORD *)Pool2 + 172)) )
      {
        if ( !*v22 || v144 )
        {
          Pool2[692] = 1;
        }
        else
        {
          ndisIndicateXlatedPacketsToNdis5Protocols((struct _NDIS_NBL_RCV_TRACKER *)Pool2);
          v27 = (struct _NET_BUFFER_LIST **)(Pool2 + 64);
        }
        v28 = v27;
        if ( !v111 )
        {
          v29 = (struct _NDIS_OPEN_BLOCK *)v22[1];
          if ( v29 )
          {
            ndisIndicateAllNetBufferLists((struct _NDIS_NBL_RCV_TRACKER *)Pool2, v29);
            v27 = (struct _NET_BUFFER_LIST **)(Pool2 + 64);
          }
          v30 = (struct _NDIS_OPEN_BLOCK *)v22[2];
          if ( v30 )
          {
            if ( (ReceiveFlags & 2) != 0 )
            {
              ndisIndicateAllNetBufferLists((struct _NDIS_NBL_RCV_TRACKER *)Pool2, v30);
            }
            else
            {
              ndisIndicateSortedNetBufferLists((struct _NDIS_NBL_RCV_TRACKER *)Pool2);
            }
            v27 = (struct _NET_BUFFER_LIST **)(Pool2 + 64);
          }
          v28 = v27;
        }
      }
    }
    if ( !Pool2[692] )
    {
      goto LABEL_90;
    }
    v31 = *v28;
LABEL_89:
    if ( v31 )
    {
      v76 = v106;
      if ( byte_140133A10 && (*((_DWORD *)v106 + 1468) & 2) != 0 )
      {
        PktMonClientNblDrop(
          (_PKTMON_COMPONENT_CONTEXT *)(v106 + 5816),
          v31,
          *((_DWORD *)v106 + 1467),
          v26,
          Context,
          1,
          204,
          -536866809);
        v76 = v106;
      }
      if ( (ReceiveFlags & 2) == 0 )
      {
        ndisReturnNetBufferListsInternal(v76, v31, ReceiveFlags & 1, 0LL);
      }
    }
LABEL_90:
    if ( v138 )
    {
      --*((_DWORD *)ndisPerProcRcvTrackers + 524 * v109);
    }
    else if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    goto LABEL_41;
  }
  v32 = ReceiveFlags | 1;
  if ( !*(_QWORD *)(v13 + 48) )
  {
    *(_QWORD *)(v13 + 48) = NetBufferLists;
    goto LABEL_38;
  }
  v66 = *(_QWORD *)(v13 + 56);
  if ( v144 != *(_DWORD *)(v66 + 140) || v32 != *(_DWORD *)(v66 + 132) || (ReceiveFlags & 0xCB00) != 0 )
  {
    *(_QWORD *)(v66 + 112) = NetBufferLists;
LABEL_38:
    *(_QWORD *)(v13 + 56) = NetBufferLists;
    v33 = NetBufferLists->Link.Alignment;
    NetBufferLists->Scratch = 0LL;
    NetBufferLists->ChildRefCount = v32;
    NetBufferLists->Status = v144;
    if ( v33 )
    {
      *(_QWORD *)(v33 + 112) = v145;
    }
    return;
  }
  v67 = *(PNET_BUFFER_LIST *)v66;
  if ( *(_QWORD *)v66 )
  {
    v68 = LODWORD(v67->Scratch) + v145;
    do
    {
      p_Next = &v67->Next;
      v67 = (PNET_BUFFER_LIST)v67->Link.Alignment;
    }
    while ( v67 );
  }
  else
  {
    v68 = v145 + 1;
    p_Next = *(PNET_BUFFER_LIST **)(v13 + 56);
  }
  *p_Next = NetBufferLists;
  if ( *(_QWORD *)v66 )
  {
    *(_QWORD *)(*(_QWORD *)v66 + 112LL) = v68;
  }
}
