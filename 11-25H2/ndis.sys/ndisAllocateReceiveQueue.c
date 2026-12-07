/*
 * XREFs of ?ndisAllocateReceiveQueue@@YAEPEAU_NDIS_REQ_TRACKER@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_RECEIVE_FILTER_CAPABILITIES@@@Z
 * Callers:
 *     ?ndisOidPreRcvFilterAllocateQueue@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisGetOidSourceHandle@@YAPEAXPEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisMDereferenceOpenUnlocked@@YAXPEAU_NDIS_OPEN_BLOCK@@W4_NDIS_OPEN_REFTAG@@@Z
 *     ?ndisReferenceMiniport@@YAEPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisReferenceOpenByHandle@@YAEPEAU_NDIS_OPEN_BLOCK@@W4_NDIS_OPEN_REFTAG@@@Z
 *     memmove
 *     memset
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qDL
 */

char __fastcall ndisAllocateReceiveQueue(
        struct _NDIS_REQ_TRACKER *a1,
        struct _NDIS_MINIPORT_BLOCK *a2,
        struct _NDIS_RECEIVE_FILTER_CAPABILITIES *a3)
{
  struct _NDIS_OID_REQUEST *v3; // r13
  _BYTE *v4; // r14
  char *v5; // rsi
  unsigned int v6; // r15d
  char *InformationBuffer; // r12
  char v10; // bp
  int InformationBufferLength; // eax
  unsigned __int16 v12; // cx
  unsigned __int64 v13; // rdx
  char v14; // cl
  char v15; // al
  char v16; // r14
  _BYTE *OidSourceHandle; // rax
  _QWORD *Pool2; // rax
  void *v19; // rcx
  size_t BytesRead; // r8
  _QWORD *v21; // rax
  char v22; // cl
  unsigned int NumReceiveQueues; // ecx
  unsigned __int8 *AllocatedQueueIndices; // r12
  unsigned int AllocatedQueueIndicesLength; // r9d
  __int64 i; // rax
  unsigned __int8 v27; // dl
  __int64 v28; // r8
  char v29; // al
  unsigned int j; // ecx
  _BYTE *v31; // r14
  unsigned int v32; // eax
  struct _NDIS_MINIPORT_BLOCK *k; // rax
  KIRQL v34; // dl
  _NDIS_MINIPORT_BLOCK *NextMiniport; // rcx
  __int64 v36; // rax
  _QWORD *v37; // rcx
  __int64 v38; // rdx
  _QWORD *v39; // rax
  KIRQL v40; // dl
  UINT v41; // eax
  KIRQL NewIrql[4]; // [rsp+40h] [rbp-58h] BYREF
  _DWORD Size[3]; // [rsp+44h] [rbp-54h]
  char *v45; // [rsp+50h] [rbp-48h]
  _BYTE *v46; // [rsp+58h] [rbp-40h]
  char v47; // [rsp+A0h] [rbp+8h]

  v3 = (struct _NDIS_OID_REQUEST *)*((_QWORD *)a1 + 4);
  v4 = 0LL;
  v5 = 0LL;
  *(_QWORD *)&Size[1] = 0LL;
  v6 = 0;
  NewIrql[0] = 0;
  InformationBuffer = (char *)v3->DATA.QUERY_INFORMATION.InformationBuffer;
  v45 = InformationBuffer;
  v10 = 1;
  v47 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x19u,
      0xEu,
      (LPGUID)&WPP_784cc1ad24013d3c90a83e5ec182860f_Traceguids,
      a2);
  }
  InformationBufferLength = 1096;
  *((_DWORD *)a1 + 10) = -1073741637;
  v12 = *((_WORD *)InformationBuffer + 1);
  v13 = v12;
  if ( v12 >= 0x448u )
  {
    v13 = 1096LL;
  }
  if ( v13 >= v3->DATA.QUERY_INFORMATION.InformationBufferLength )
  {
    InformationBufferLength = v3->DATA.QUERY_INFORMATION.InformationBufferLength;
  }
  else if ( v12 < 0x448u )
  {
    InformationBufferLength = *((unsigned __int16 *)InformationBuffer + 1);
  }
  v3->DATA.METHOD_INFORMATION.BytesWritten = 0;
  v14 = 2;
  v3->DATA.METHOD_INFORMATION.BytesRead = InformationBufferLength;
  if ( *((_DWORD *)InformationBuffer + 2) != 1 )
  {
    *((_DWORD *)a1 + 10) = -1073741637;
    v15 = 0;
    v16 = 0;
    goto LABEL_61;
  }
  if ( !(unsigned __int8)ndisReferenceMiniport(a2, 0x45u) )
  {
    *((_DWORD *)a1 + 10) = -1073676286;
    v15 = 0;
    v16 = 0;
    goto LABEL_60;
  }
  OidSourceHandle = ndisGetOidSourceHandle(v3);
  if ( OidSourceHandle && *OidSourceHandle == 18 )
  {
    *(_QWORD *)&Size[1] = OidSourceHandle;
    v4 = OidSourceHandle;
    if ( !(unsigned __int8)ndisReferenceOpenByHandle((__int64)OidSourceHandle, 0xAu) )
    {
      *((_DWORD *)a1 + 10) = -1073676286;
      v15 = 0;
      goto LABEL_18;
    }
    v47 = 1;
  }
  if ( *((_DWORD *)InformationBuffer + 2) == 1 && !v4 )
  {
LABEL_22:
    *((_DWORD *)a1 + 10) = -1073741637;
    goto LABEL_23;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x4C8uLL, 'uqDN');
  v5 = (char *)Pool2;
  if ( !Pool2 )
  {
LABEL_25:
    *((_DWORD *)a1 + 10) = -1073741670;
    goto LABEL_23;
  }
  *((_DWORD *)Pool2 + 12) = 0;
  v19 = Pool2 + 16;
  BytesRead = v3->DATA.METHOD_INFORMATION.BytesRead;
  Pool2[8] = a2;
  Pool2[9] = v4;
  v21 = Pool2 + 4;
  v21[1] = v21;
  *v21 = v21;
  *((_QWORD *)v5 + 12) = v5 + 88;
  *((_QWORD *)v5 + 11) = v5 + 88;
  *((_DWORD *)v5 + 20) = 1;
  memmove(v19, InformationBuffer, BytesRead);
  v22 = 2;
  *((_WORD *)v5 + 65) = v3->DATA.METHOD_INFORMATION.BytesRead;
  if ( (unsigned __int8)v5[129] < 2u )
  {
    v22 = v5[129];
  }
  v5[129] = v22;
  NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a2, NewIrql);
  NumReceiveQueues = a2->NumReceiveQueues;
  if ( NumReceiveQueues + 1 > 0x3BCBAD )
  {
    goto LABEL_29;
  }
  if ( !a3 )
  {
    a2->MiniportThread = 0LL;
    KeReleaseSpinLock(&a2->Lock, NewIrql[0]);
    goto LABEL_22;
  }
  if ( NumReceiveQueues == a3->NumQueues )
  {
LABEL_29:
    a2->MiniportThread = 0LL;
    KeReleaseSpinLock(&a2->Lock, NewIrql[0]);
    goto LABEL_25;
  }
  AllocatedQueueIndices = a2->AllocatedQueueIndices;
  AllocatedQueueIndicesLength = a2->AllocatedQueueIndicesLength;
  Size[0] = AllocatedQueueIndicesLength;
  if ( AllocatedQueueIndices )
  {
    for ( i = 0LL; (unsigned int)i < AllocatedQueueIndicesLength; i = (unsigned int)(i + 1) )
    {
      v27 = AllocatedQueueIndices[i];
      v28 = (unsigned int)i;
      if ( v27 != 0xFF )
      {
        v29 = 1;
        for ( j = 0; j < 8; ++j )
        {
          if ( (v27 & (unsigned __int8)v29) == 0 )
          {
            AllocatedQueueIndices[v28] = v27 | v29;
            v6 += j;
            goto LABEL_49;
          }
          v29 *= 2;
        }
        break;
      }
      v6 += 8;
    }
  }
  v31 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, AllocatedQueueIndicesLength + 64, 'uqDN');
  if ( !v31 )
  {
    a2->MiniportThread = 0LL;
    KeReleaseSpinLock(&a2->Lock, NewIrql[0]);
    InformationBuffer = v45;
    *((_DWORD *)a1 + 10) = -1073741670;
    goto LABEL_23;
  }
  v46 = &v31[Size[0]];
  memset(v46, 0, 0x40uLL);
  if ( AllocatedQueueIndices )
  {
    memmove(v31, AllocatedQueueIndices, Size[0]);
    *v46 = 1;
    ExFreePoolWithTag(AllocatedQueueIndices, 0);
  }
  else
  {
    *v31 = 3;
    v6 = 1;
  }
  v32 = Size[0] + 64;
  a2->AllocatedQueueIndices = v31;
  v4 = *(_BYTE **)&Size[1];
  a2->AllocatedQueueIndicesLength = v32;
LABEL_49:
  InformationBuffer = v45;
  *((_DWORD *)v5 + 35) = v6;
  *((_DWORD *)v5 + 12) = v6;
  *((_DWORD *)InformationBuffer + 3) = v6;
  for ( k = (struct _NDIS_MINIPORT_BLOCK *)a2->ReceiveQueueList.Flink;
        ;
        k = *(struct _NDIS_MINIPORT_BLOCK **)&k->Header.Type )
  {
    if ( k == (struct _NDIS_MINIPORT_BLOCK *)&a2->ReceiveQueueList )
    {
LABEL_55:
      NextMiniport = k->NextMiniport;
      v36 = *(_QWORD *)&NextMiniport->Header.Type;
      if ( *(_NDIS_MINIPORT_BLOCK **)(*(_QWORD *)&NextMiniport->Header.Type + 8LL) == NextMiniport )
      {
        *(_QWORD *)v5 = v36;
        *((_QWORD *)v5 + 1) = NextMiniport;
        *(_QWORD *)(v36 + 8) = v5;
        *(_QWORD *)&NextMiniport->Header.Type = v5;
        ++a2->NumReceiveQueues;
        *((_DWORD *)a1 + 10) = 0;
        if ( !v4 )
        {
LABEL_59:
          v40 = NewIrql[0];
          a2->MiniportThread = 0LL;
          KeReleaseSpinLock(&a2->Lock, v40);
          v15 = 0;
          *((_DWORD *)v5 + 13) = 1;
          v16 = 0;
          v10 = 0;
          goto LABEL_60;
        }
        v37 = v4 + 736;
        v38 = *((_QWORD *)v4 + 92);
        v39 = v5 + 16;
        if ( *(_BYTE **)(v38 + 8) == v4 + 736 )
        {
          *v39 = v38;
          *((_QWORD *)v5 + 3) = v37;
          *(_QWORD *)(v38 + 8) = v39;
          *v37 = v39;
          ++*((_DWORD *)v4 + 188);
          goto LABEL_59;
        }
      }
      __fastfail(3u);
    }
    if ( k->PcwDatapathEventMask == v6 )
    {
      break;
    }
    if ( k->PcwDatapathEventMask > v6 )
    {
      goto LABEL_55;
    }
  }
  v34 = NewIrql[0];
  *((_DWORD *)a1 + 10) = -1073741270;
  a2->MiniportThread = 0LL;
  KeReleaseSpinLock(&a2->Lock, v34);
LABEL_23:
  v15 = v47;
LABEL_18:
  v16 = 1;
LABEL_60:
  v14 = 2;
LABEL_61:
  if ( *((_DWORD *)a1 + 10) )
  {
    if ( v15 )
    {
      ndisMDereferenceOpenUnlocked(*(struct _NDIS_OPEN_BLOCK **)&Size[1], 0xAu);
    }
    if ( v16 )
    {
      ndisDereferenceMiniport(a2, 0x45u);
    }
    if ( v5 )
    {
      ExFreePoolWithTag(v5, 0);
    }
  }
  else
  {
    v41 = v3->DATA.METHOD_INFORMATION.BytesRead;
    v3->DATA.METHOD_INFORMATION.BytesWritten = v41;
    *((_WORD *)InformationBuffer + 1) = v41;
    if ( (unsigned __int8)InformationBuffer[1] < 2u )
    {
      v14 = InformationBuffer[1];
    }
    InformationBuffer[1] = v14;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qDL(
      WPP_GLOBAL_Control->AutoLogContext,
      v13,
      0x19u,
      0xFu,
      (LPGUID)&WPP_784cc1ad24013d3c90a83e5ec182860f_Traceguids,
      a2,
      *((_DWORD *)a1 + 10),
      v6);
  }
  return v10;
}
