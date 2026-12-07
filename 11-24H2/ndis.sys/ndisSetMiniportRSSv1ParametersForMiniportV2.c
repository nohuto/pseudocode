/*
 * XREFs of ?ndisSetMiniportRSSv1ParametersForMiniportV2@@YAEPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAH@Z
 * Callers:
 *     ?ndisOidPreRSSParameters@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisAllocateCombinedRSSParameters@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAPEAU_NDIS_VPORT_BLOCK@@PEAPEAU_NDIS_RECEIVE_SCALE_PARAMETERS@@33@Z
 *     ?ndisAreProcessorsEqual@@YAEU_PROCESSOR_NUMBER@@0@Z
 *     ?ndisCalculateRssParametersSize@@YAHPEAU_NDIS_RECEIVE_SCALE_PARAMETERS@@PEAK@Z
 *     ?ndisGetMaxNumRssProcessors@@YAKPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisInternalSetRSSInitialize@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@K@Z
 *     ?ndisInternalSetRSSv2IndirectionTable@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@GPEAU_PROCESSOR_NUMBER@@U3@G22@Z
 *     ?ndisInternalSetRSSv2Parameters@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@KKGKKPEAX@Z
 *     ?ndisIsTargetNonDefaultVPort@@YAEPEBU_NDIS_OID_REQUEST@@PEAK@Z
 *     ?ndisSetCombinedRSSParameters@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAU_NDIS_VPORT_BLOCK@@PEAU_NDIS_RECEIVE_SCALE_PARAMETERS@@@Z
 *     memmove
 *     WPP_RECORDER_SF_dqqL
 *     WPP_RECORDER_SF_qqL
 */

unsigned __int8 __fastcall ndisSetMiniportRSSv1ParametersForMiniportV2(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_OID_REQUEST *a2,
        int *a3,
        __int64 a4)
{
  struct _NDIS_RECEIVE_SCALE_PARAMETERS *InformationBuffer; // r13
  int v5; // r15d
  unsigned __int16 v8; // r12
  bool v9; // cc
  unsigned __int16 Flags; // cx
  __int64 IndirectionTableSize; // rdx
  int v12; // edi
  int v13; // eax
  KIRQL v14; // dl
  unsigned __int16 v15; // r9
  UCHAR Revision; // al
  char v17; // di
  unsigned int v18; // eax
  struct _PROCESSOR_NUMBER v19; // ecx
  struct _NDIS_RECEIVE_SCALE_PARAMETERS *v20; // rax
  char v21; // r9
  struct _PROCESSOR_NUMBER DefaultProcessorNumber; // ebx
  unsigned __int16 v23; // r8
  bool v24; // zf
  unsigned __int16 v25; // cx
  unsigned int MaxNumRssProcessors; // eax
  struct _PROCESSOR_NUMBER *v27; // rax
  KIRQL v28; // dl
  unsigned __int8 result; // al
  int MessageGuid; // [rsp+20h] [rbp-59h]
  bool v31; // [rsp+50h] [rbp-29h]
  bool v32; // [rsp+51h] [rbp-28h]
  char IsTargetNonDefaultVPort; // [rsp+52h] [rbp-27h]
  struct _PROCESSOR_NUMBER v34; // [rsp+54h] [rbp-25h] BYREF
  unsigned __int16 v35; // [rsp+58h] [rbp-21h]
  unsigned int v36; // [rsp+5Ch] [rbp-1Dh]
  void *Src; // [rsp+60h] [rbp-19h] BYREF
  struct _NDIS_RECEIVE_SCALE_PARAMETERS *v38; // [rsp+68h] [rbp-11h] BYREF
  size_t Size; // [rsp+70h] [rbp-9h] BYREF
  struct _NDIS_VPORT_BLOCK *v40; // [rsp+78h] [rbp-1h] BYREF
  void *v41; // [rsp+80h] [rbp+7h]
  struct _PROCESSOR_NUMBER *v42; // [rsp+88h] [rbp+Fh]
  struct _PROCESSOR_NUMBER *v43; // [rsp+90h] [rbp+17h]
  char v44; // [rsp+E8h] [rbp+6Fh]
  KIRQL NewIrql; // [rsp+F8h] [rbp+7Fh] BYREF

  InformationBuffer = (struct _NDIS_RECEIVE_SCALE_PARAMETERS *)a2->DATA.QUERY_INFORMATION.InformationBuffer;
  v5 = 0;
  Src = 0LL;
  v34 = 0;
  NewIrql = 0;
  v8 = 0;
  v9 = InformationBuffer->Header.Revision <= 2u;
  v43 = 0LL;
  v42 = 0LL;
  v35 = 0;
  v40 = 0LL;
  v31 = 0;
  v32 = 0;
  v41 = 0LL;
  v38 = 0LL;
  if ( !v9 )
  {
    InformationBuffer->DefaultProcessorNumber.Reserved = 0;
  }
  Flags = InformationBuffer->Flags;
  if ( (Flags & 0x10) != 0 || !LOBYTE(InformationBuffer->HashInformation) )
  {
    v44 = 0;
    goto LABEL_11;
  }
  v44 = 1;
  if ( (Flags & 4) != 0
    || (IndirectionTableSize = InformationBuffer->IndirectionTableSize,
        v8 = (unsigned __int16)IndirectionTableSize >> 2,
        (unsigned __int16)IndirectionTableSize >> 2)
    && ((unsigned __int16)(v8 - 1) & ((unsigned __int16)IndirectionTableSize >> 2)) == 0 )
  {
LABEL_11:
    NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a1, &NewIrql);
    v13 = ndisAllocateCombinedRSSParameters(
            a1,
            a2,
            &v40,
            &v38,
            (struct _NDIS_RECEIVE_SCALE_PARAMETERS **)&Size,
            (struct _NDIS_RECEIVE_SCALE_PARAMETERS **)&Src);
    v14 = NewIrql;
    v12 = v13;
    a1->MiniportThread = 0LL;
    KeReleaseSpinLock(&a1->Lock, v14);
    if ( v12 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_51;
      }
      v15 = 16;
LABEL_14:
      WPP_RECORDER_SF_qqL(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xBu,
        v15,
        (LPGUID)&WPP_767802aa515e3fe8475299fb9ffacc51_Traceguids,
        a1,
        a2,
        v12);
      goto LABEL_51;
    }
    IsTargetNonDefaultVPort = ndisIsTargetNonDefaultVPort(a2, (NDIS_OBJECT_HEADER *)&Size);
    v12 = ndisCalculateRssParametersSize(InformationBuffer, (unsigned int *)&v34.Group);
    if ( v12 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_51;
      }
      v15 = 17;
      goto LABEL_14;
    }
    Revision = InformationBuffer->Header.Revision;
    v17 = 0;
    if ( Revision == 1 )
    {
      v18 = 28;
    }
    else if ( Revision == 2 )
    {
      v18 = 40;
    }
    else
    {
      v17 = 1;
      v18 = 44;
    }
    v19 = v34;
    if ( *(_DWORD *)&v34 <= v18 )
    {
      v19 = (struct _PROCESSOR_NUMBER)v18;
    }
    LODWORD(Size) = v19;
    memmove(Src, InformationBuffer, *(unsigned int *)&v19);
    v20 = v38;
    v21 = 0;
    DefaultProcessorNumber = v38->DefaultProcessorNumber;
    v34 = DefaultProcessorNumber;
    if ( v44 )
    {
      v23 = InformationBuffer->Flags;
      v5 = ~(_BYTE)v23 & 2 | 1;
      if ( (v23 & 8) == 0 )
      {
        v5 = ~(unsigned __int8)InformationBuffer->Flags & 2 | 5;
        v41 = &InformationBuffer->Header.Type + InformationBuffer->HashSecretKeyOffset;
      }
      if ( v17 && (v23 & 0x20) == 0 )
      {
        v34 = InformationBuffer->DefaultProcessorNumber;
        v34.Reserved = 0;
        v24 = !ndisAreProcessorsEqual(DefaultProcessorNumber, v34);
        v20 = v38;
        v32 = v24;
      }
      if ( (v23 & 4) == 0 )
      {
        v43 = (struct _PROCESSOR_NUMBER *)(&v20->Header.Type + v20->IndirectionTableOffset);
        v25 = v20->IndirectionTableSize >> 2;
        v35 = v25;
        v8 = *((_WORD *)Src + 6) >> 2;
        v42 = (struct _PROCESSOR_NUMBER *)((char *)Src + *((unsigned int *)Src + 4));
        v31 = v8 < v25;
        if ( v8 > v25 )
        {
          v5 |= 0x10u;
          v31 = v8 < v25;
        }
      }
    }
    if ( IsTargetNonDefaultVPort == v21 )
    {
      MaxNumRssProcessors = ndisGetMaxNumRssProcessors(a1);
      v21 = 0;
    }
    else
    {
      MaxNumRssProcessors = v40->VPortParams.NumQueuePairs;
    }
    v36 = MaxNumRssProcessors;
    if ( v44 != v21 && a1->RssV2Initialized == v21 )
    {
      v12 = ndisInternalSetRSSInitialize(a1, a2);
      if ( v12 )
      {
        goto LABEL_51;
      }
      a1->RssV2Initialized = 1;
    }
    v12 = ndisInternalSetRSSv2Parameters(
            a1,
            a2,
            v5,
            v36,
            v8,
            InformationBuffer->HashInformation,
            InformationBuffer->HashSecretKeySize,
            v41);
    if ( v12 )
    {
      goto LABEL_51;
    }
    if ( v44 )
    {
      if ( v32 )
      {
        v27 = (struct _PROCESSOR_NUMBER *)((char *)Src + 40);
      }
      else
      {
        if ( (InformationBuffer->Flags & 4) != 0 )
        {
          goto LABEL_50;
        }
        v27 = &v34;
      }
      v12 = ndisInternalSetRSSv2IndirectionTable(a1, a2, v35, v43, DefaultProcessorNumber, v8, v42, v27);
      if ( v12 )
      {
        goto LABEL_51;
      }
      if ( v31 )
      {
        v12 = ndisInternalSetRSSv2Parameters(a1, a2, v5 & 1 | 0x10u, 0, v8, 0, 0, 0LL);
        if ( v12 )
        {
          goto LABEL_51;
        }
      }
    }
LABEL_50:
    v12 = 0;
    NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a1, &NewIrql);
    memmove(v38, Src, (unsigned int)Size);
    ndisSetCombinedRSSParameters(a1, a2, v40, v38);
    v28 = NewIrql;
    a1->MiniportThread = 0LL;
    KeReleaseSpinLock(&a1->Lock, v28);
    goto LABEL_51;
  }
  v12 = -1073741811;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_dqqL(WPP_GLOBAL_Control->AutoLogContext, IndirectionTableSize, (__int64)a3, a4, MessageGuid);
  }
LABEL_51:
  result = 1;
  a2->DATA.QUERY_INFORMATION.BytesWritten = a2->DATA.QUERY_INFORMATION.InformationBufferLength;
  *a3 = v12;
  return result;
}
