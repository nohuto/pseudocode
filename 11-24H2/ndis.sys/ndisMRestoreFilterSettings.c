/*
 * XREFs of ?ndisMRestoreFilterSettings@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OPEN_BLOCK@@E@Z
 * Callers:
 *     ?ndisMKillOpen@@YAXPEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?ndisMResetCompleteStage1@@YAHPEAU_NDIS_MINIPORT_BLOCK@@HE@Z
 * Callees:
 *     ?ndisMAllocateRequest@@YAPEAU_NDIS_OID_REQUEST@@PEAXKW4_NDIS_REQUEST_TYPE@@0K@Z
 *     ?ndisMergeEncapsulations@@YAHPEAU_NDIS_OFFLOAD_ENCAPSULATION@@0@Z
 *     ?ndisMReferenceOpen@@YAXPEAU_NDIS_OPEN_BLOCK@@W4_NDIS_OPEN_REFTAG@@@Z
 *     ?ndisQueueRestoreRequestsOnTop@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_LIST_ENTRY@@IE@Z
 *     __security_check_cookie
 *     WPP_RECORDER_SF_qD
 *     WPP_RECORDER_SF_qql
 */

__int64 __fastcall ndisMRestoreFilterSettings(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_OPEN_BLOCK *a2,
        unsigned __int8 a3)
{
  struct _NDIS_OID_REQUEST *v3; // rbx
  unsigned int v6; // r15d
  unsigned int v8; // esi
  struct _NDIS_OID_REQUEST *v9; // rax
  _LIST_ENTRY *NdisReserved; // rax
  _LIST_ENTRY *Blink; // rcx
  struct _NDIS_OID_REQUEST *v12; // rax
  _LIST_ENTRY *v13; // rax
  _LIST_ENTRY *v14; // rcx
  _NDIS_MINIPORT_OFFLOAD *Offload; // r11
  _NDIS_OPEN_BLOCK *OpenQueue; // rcx
  char v17; // dl
  _NDIS_OPEN_OFFLOAD *v18; // rcx
  unsigned int HeaderSize; // eax
  __int64 v20; // xmm1_8
  bool v21; // zf
  unsigned int v22; // eax
  __int64 v23; // xmm0_8
  unsigned int v24; // eax
  struct _NDIS_OID_REQUEST *v25; // rax
  struct _NDIS_OID_REQUEST *v26; // r12
  _LIST_ENTRY *v27; // rax
  _LIST_ENTRY *v28; // r12
  _SINGLE_LIST_ENTRY *i; // r12
  unsigned int Next; // eax
  unsigned int v31; // ecx
  unsigned int v32; // eax
  unsigned int v33; // ecx
  struct _NDIS_OID_REQUEST *v34; // rax
  _LIST_ENTRY *v35; // rax
  _LIST_ENTRY *v36; // rcx
  _SINGLE_LIST_ENTRY *j; // r12
  unsigned int v38; // eax
  unsigned int v39; // ecx
  struct _NDIS_OID_REQUEST *v40; // rax
  _LIST_ENTRY *v41; // rax
  _LIST_ENTRY *v42; // rcx
  _NDIS_OPEN_BLOCK *MiniportNextOpen; // rax
  unsigned int k; // ecx
  struct _NDIS_OID_REQUEST *v45; // rax
  struct _NDIS_OID_REQUEST *v46; // r12
  _LIST_ENTRY *v47; // rax
  _LIST_ENTRY *v48; // r12
  _LIST_ENTRY *Flink; // rcx
  _LIST_ENTRY *v50; // rax
  char v52[8]; // [rsp+30h] [rbp-49h]
  __int64 v53; // [rsp+38h] [rbp-41h]
  char v54; // [rsp+40h] [rbp-39h]
  struct _LIST_ENTRY v55; // [rsp+48h] [rbp-31h] BYREF
  _NDIS_OPEN_BLOCK *v56; // [rsp+58h] [rbp-21h] BYREF
  unsigned int v57; // [rsp+60h] [rbp-19h]
  int v58; // [rsp+64h] [rbp-15h] BYREF
  struct _NDIS_OID_REQUEST *v59; // [rsp+68h] [rbp-11h]
  struct _NDIS_OFFLOAD_ENCAPSULATION v60; // [rsp+70h] [rbp-9h] BYREF

  v3 = 0LL;
  v6 = 0;
  v8 = -1073741823;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v53) = a3;
    WPP_RECORDER_SF_qql(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x3Fu,
      (LPGUID)&WPP_e33ec7ea61c03b999e2acc6ff78fb1e7_Traceguids,
      a1,
      a2,
      v53);
  }
  if ( a2 || a3 )
  {
    v55.Blink = &v55;
    v55.Flink = &v55;
    if ( !a3 )
    {
      goto LABEL_47;
    }
  }
  else
  {
    v55.Blink = &v55;
    v55.Flink = &v55;
  }
  if ( a1->MediaType == NdisMedium802_3 )
  {
    v58 = -1;
    v9 = ndisMAllocateRequest(a2, 0x1010Eu, NdisRequestSetInformation, &v58, 4u);
    v3 = v9;
    if ( !v9 )
    {
      goto LABEL_85;
    }
    v9->Header = (NDIS_OBJECT_HEADER)16253334;
    *(_DWORD *)&v9->NdisReserved[16] |= 2u;
    *(_QWORD *)&v9->NdisReserved[32] = a2;
    EtwActivityIdControl(3u, (LPGUID)&v9->NdisReserved[96]);
    if ( a2 )
    {
      ndisMReferenceOpen((__int64)a2, 6u);
      *(_DWORD *)&v3->NdisReserved[16] |= 0x200u;
    }
    else
    {
      *(_QWORD *)&v3->NdisReserved[32] = &ndisIntReqRestore;
    }
    *(_DWORD *)&v3->NdisReserved[16] |= 0x80000u;
    NdisReserved = (_LIST_ENTRY *)v3->NdisReserved;
    Blink = v55.Blink;
    if ( v55.Blink->Flink != &v55 )
    {
      goto LABEL_83;
    }
    *(_QWORD *)&v3->NdisReserved[8] = v55.Blink;
    NdisReserved->Flink = &v55;
    v6 = 1;
    Blink->Flink = NdisReserved;
    v55.Blink = (_LIST_ENTRY *)v3->NdisReserved;
  }
  if ( a1->MediaType == NdisMedium802_3 )
  {
    v12 = ndisMAllocateRequest(a2, 0x1010103u, NdisRequestSetInformation, 0LL, 0);
    if ( !v12 )
    {
      goto LABEL_75;
    }
    v12->Header = (NDIS_OBJECT_HEADER)16253334;
    *(_DWORD *)&v12->NdisReserved[16] |= 2u;
    *(_QWORD *)&v12->NdisReserved[32] = a2;
    v3 = v12;
    EtwActivityIdControl(3u, (LPGUID)&v12->NdisReserved[96]);
    if ( a2 )
    {
      ndisMReferenceOpen((__int64)a2, 6u);
      *(_DWORD *)&v3->NdisReserved[16] |= 0x200u;
    }
    else
    {
      *(_QWORD *)&v3->NdisReserved[32] = &ndisIntReqRestore;
    }
    *(_DWORD *)&v3->NdisReserved[16] |= 0x80000u;
    v13 = (_LIST_ENTRY *)v3->NdisReserved;
    v14 = v55.Blink;
    if ( v55.Blink->Flink != &v55 )
    {
      goto LABEL_83;
    }
    *(_QWORD *)&v3->NdisReserved[8] = v55.Blink;
    v13->Flink = &v55;
    ++v6;
    v14->Flink = v13;
    v55.Blink = (_LIST_ENTRY *)v3->NdisReserved;
  }
  Offload = a1->Offload;
  if ( Offload && Offload->SupportsTopOffload == 1 )
  {
    OpenQueue = a1->OpenQueue;
    v17 = 1;
    v54 = 1;
    memset(&v60, 0, sizeof(v60));
    while ( 1 )
    {
      v56 = OpenQueue;
      if ( !OpenQueue )
      {
        break;
      }
      v18 = OpenQueue->Offload;
      if ( v18 && v18->AlreadySetEncapsulation )
      {
        if ( v17 )
        {
          if ( v18->SetEncapsulation.Header.Type != 0xA8
            || !v18->SetEncapsulation.Header.Revision
            || v18->SetEncapsulation.Header.Size < 0x1Cu )
          {
            goto LABEL_75;
          }
          v17 = 0;
          HeaderSize = v18->SetEncapsulation.IPv6.HeaderSize;
          v20 = *(_QWORD *)&v18->SetEncapsulation.IPv6.Enabled;
          *(_OWORD *)&v60.Header.Type = *(_OWORD *)&v18->SetEncapsulation.Header.Type;
          v54 = 0;
          *(_QWORD *)&v60.IPv6.Enabled = v20;
          v60.IPv6.HeaderSize = HeaderSize;
        }
        else
        {
          if ( (unsigned int)ndisMergeEncapsulations(&v18->SetEncapsulation, &v60) )
          {
            goto LABEL_75;
          }
          v17 = v54;
        }
      }
      OpenQueue = v56->MiniportNextOpen;
    }
    if ( v60.Header.Type != 0xA8 )
    {
      v21 = Offload->MiniportSetEncapsulation.Header.Type == 0xA8;
      v60.Header = (_NDIS_OBJECT_HEADER)1835432;
      if ( v21
        && Offload->MiniportSetEncapsulation.Header.Revision
        && Offload->MiniportSetEncapsulation.Header.Size >= 0x1Cu
        && (Offload->MiniportSetEncapsulation.IPv4.Enabled != 2 || Offload->MiniportSetEncapsulation.IPv6.Enabled != 2) )
      {
        v22 = Offload->MiniportSetEncapsulation.IPv4.HeaderSize;
        *(_QWORD *)&v60.IPv4.Enabled = *(_QWORD *)&Offload->MiniportSetEncapsulation.IPv4.Enabled;
        v23 = *(_QWORD *)&Offload->MiniportSetEncapsulation.IPv6.Enabled;
        v60.IPv4.HeaderSize = v22;
        v24 = Offload->MiniportSetEncapsulation.IPv6.HeaderSize;
        v60.IPv6.EncapsulationType = HIDWORD(v23);
        v60.IPv6.Enabled = 2;
        v60.IPv6.HeaderSize = v24;
        v60.IPv4.Enabled = 2;
        v25 = ndisMAllocateRequest(a2, 0x101010Au, NdisRequestSetInformation, &v60, 0x1Cu);
        v26 = v25;
        if ( !v25 )
        {
          goto LABEL_75;
        }
        v25->Header = (NDIS_OBJECT_HEADER)16253334;
        *(_DWORD *)&v25->NdisReserved[16] |= 2u;
        *(_QWORD *)&v25->NdisReserved[32] = a2;
        EtwActivityIdControl(3u, (LPGUID)&v25->NdisReserved[96]);
        if ( a2 )
        {
          ndisMReferenceOpen((__int64)a2, 6u);
          *(_DWORD *)&v26->NdisReserved[16] |= 0x200u;
        }
        else
        {
          *(_QWORD *)&v26->NdisReserved[32] = &ndisIntReqRestore;
        }
        *(_DWORD *)&v26->NdisReserved[16] |= 0x80000u;
        v27 = v55.Blink;
        v3 = v26;
        v28 = (_LIST_ENTRY *)v26->NdisReserved;
        if ( v55.Blink->Flink == &v55 )
        {
          v28->Blink = v55.Blink;
          v28->Flink = &v55;
          ++v6;
          v27->Flink = v28;
          v55.Blink = v28;
          goto LABEL_47;
        }
LABEL_83:
        __fastfail(3u);
      }
    }
  }
LABEL_47:
  v57 = a1->WakeUpEnable & 5;
  LODWORD(v56) = v57;
  if ( a2 )
  {
    for ( i = a2->PatternList.Next; i; i = i->Next )
    {
      if ( (struct _NDIS_OPEN_BLOCK *)i[3].Next == a2 )
      {
        Next = (unsigned int)i[7].Next;
        v31 = Next + 24;
        if ( Next + 24 < Next )
        {
          goto LABEL_75;
        }
        v32 = (unsigned int)i[8].Next;
        v33 = v32 + v31;
        if ( v33 < v32 )
        {
          goto LABEL_75;
        }
        v34 = ndisMAllocateRequest(a2, 0xFD010104, NdisRequestSetInformation, &i[6], v33);
        if ( !v34 )
        {
          goto LABEL_75;
        }
        v34->Header = (NDIS_OBJECT_HEADER)16253334;
        *(_DWORD *)&v34->NdisReserved[16] |= 2u;
        *(_QWORD *)&v34->NdisReserved[32] = a2;
        v3 = v34;
        EtwActivityIdControl(3u, (LPGUID)&v34->NdisReserved[96]);
        ndisMReferenceOpen((__int64)a2, 6u);
        *(_DWORD *)&v3->NdisReserved[16] |= 0x200u;
        v35 = (_LIST_ENTRY *)v3->NdisReserved;
        *(_DWORD *)&v3->NdisReserved[16] &= ~0x40000u;
        v36 = v55.Blink;
        if ( v55.Blink->Flink != &v55 )
        {
          goto LABEL_83;
        }
        *(_QWORD *)&v3->NdisReserved[8] = v55.Blink;
        v35->Flink = &v55;
        ++v6;
        v36->Flink = v35;
        v55.Blink = (_LIST_ENTRY *)v3->NdisReserved;
      }
    }
  }
  else
  {
    for ( j = a1->PatternList.Next; j; j = j->Next )
    {
      if ( LODWORD(j[7].Next) >= 0xFFFFFFE8 )
      {
        goto LABEL_75;
      }
      v38 = (unsigned int)j[8].Next;
      v39 = v38 + LODWORD(j[7].Next) + 24;
      if ( v39 < v38 )
      {
        goto LABEL_75;
      }
      v40 = ndisMAllocateRequest(0LL, 0xFD010103, NdisRequestSetInformation, &j[6], v39);
      v59 = v40;
      if ( !v40 )
      {
        goto LABEL_75;
      }
      v40->Header = (NDIS_OBJECT_HEADER)16253334;
      *(_DWORD *)&v40->NdisReserved[16] |= 2u;
      *(_QWORD *)&v40->NdisReserved[32] = 0LL;
      EtwActivityIdControl(3u, (LPGUID)&v40->NdisReserved[96]);
      v3 = v59;
      *(_QWORD *)&v59->NdisReserved[32] = &ndisIntReqRestore;
      v41 = (_LIST_ENTRY *)v3->NdisReserved;
      *(_DWORD *)&v3->NdisReserved[16] |= 0xC0000u;
      v42 = v55.Blink;
      if ( v55.Blink->Flink != &v55 )
      {
        goto LABEL_83;
      }
      *(_QWORD *)&v3->NdisReserved[8] = v55.Blink;
      v41->Flink = &v55;
      ++v6;
      v42->Flink = v41;
      v55.Blink = (_LIST_ENTRY *)v3->NdisReserved;
    }
  }
  MiniportNextOpen = a1->OpenQueue;
  for ( k = v57; MiniportNextOpen; MiniportNextOpen = MiniportNextOpen->MiniportNextOpen )
  {
    if ( a2 != MiniportNextOpen )
    {
      k |= MiniportNextOpen->WakeUpEnable;
      LODWORD(v56) = k;
    }
  }
  if ( k == a1->WakeUpEnable )
  {
    goto LABEL_75;
  }
  v45 = ndisMAllocateRequest(a2, 0xFD010106, NdisRequestSetInformation, &v56, 4u);
  v46 = v45;
  if ( !v45 )
  {
    goto LABEL_75;
  }
  v45->Header = (NDIS_OBJECT_HEADER)16253334;
  *(_DWORD *)&v45->NdisReserved[16] |= 2u;
  *(_QWORD *)&v45->NdisReserved[32] = a2;
  EtwActivityIdControl(3u, (LPGUID)&v45->NdisReserved[96]);
  if ( a2 )
  {
    ndisMReferenceOpen((__int64)a2, 6u);
    *(_DWORD *)&v46->NdisReserved[16] |= 0x200u;
  }
  else
  {
    *(_QWORD *)&v46->NdisReserved[32] = &ndisIntReqRestore;
  }
  *(_DWORD *)&v46->NdisReserved[16] |= 0x80000u;
  v47 = v55.Blink;
  v3 = v46;
  v48 = (_LIST_ENTRY *)v46->NdisReserved;
  if ( v55.Blink->Flink != &v55 )
  {
    goto LABEL_83;
  }
  v48->Blink = v55.Blink;
  v48->Flink = &v55;
  ++v6;
  v47->Flink = v48;
  v55.Blink = v48;
LABEL_75:
  if ( v3 )
  {
    if ( a3 )
    {
      *(_DWORD *)&v3->NdisReserved[16] |= 0x100u;
      _InterlockedOr((volatile signed __int32 *)&a1->Flags, 0x1000000u);
    }
    if ( (unsigned int)ndisQueueRestoreRequestsOnTop(a1, &v55, v6, a3) == 259 )
    {
      v8 = 0;
    }
    else
    {
      while ( 1 )
      {
        Flink = v55.Flink;
        if ( v55.Flink == &v55 )
        {
          break;
        }
        if ( v55.Flink->Blink != &v55 )
        {
          goto LABEL_83;
        }
        v50 = v55.Flink->Flink;
        if ( v55.Flink->Flink->Blink != v55.Flink )
        {
          goto LABEL_83;
        }
        v55.Flink = v55.Flink->Flink;
        v50->Blink = &v55;
        ExFreePoolWithTag(&Flink[-5].Blink, 0);
      }
    }
  }
LABEL_85:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v52 = v8;
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x40u,
      (LPGUID)&WPP_e33ec7ea61c03b999e2acc6ff78fb1e7_Traceguids,
      a1,
      *(_QWORD *)v52);
  }
  return v8;
}
