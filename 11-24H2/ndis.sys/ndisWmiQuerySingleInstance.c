/*
 * XREFs of ?ndisWmiQuerySingleInstance@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_GUID@@PEAUtagWNODE_SINGLE_INSTANCE@@KPEAK@Z
 * Callers:
 *     NdisWdfQuerySingleInstance
 *     ndisWMIDispatch
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisDereferenceVcPtr@@YAXPEAU_NDIS_CO_VC_PTR_BLOCK@@@Z
 *     ?ndisFreeRefCountStackChain@@YAXPEAU_NDIS_REFCOUNT_STACK_BLOCK@@@Z
 *     ?ndisReferenceMiniportByName@@YAXPEBU_UNICODE_STRING@@PEAPEAU_NDIS_MINIPORT_BLOCK@@EW4_NDIS_MP_REFTAG@@@Z
 *     ?ndisReferenceVcPtr@@YAEPEAU_NDIS_CO_VC_PTR_BLOCK@@@Z
 *     ?ndisReferenceWithTagStackTrace@@YAXPEAU_NDIS_REFCOUNT_WITH_STACK@@E@Z
 *     ?ndisReportRefcountImbalance@@YAXPEAU_NDIS_REFCOUNT_BLOCK@@E@Z
 *     NdisMSleep
 *     ndisQueryGuidData
 *     ndisQueryGuidDataSize
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 *     WPP_RECORDER_SF_qZ
 */

__int64 __fastcall ndisWmiQuerySingleInstance(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_GUID *pNdisGuidMap,
        struct tagWNODE_SINGLE_INSTANCE *a3,
        unsigned int a4,
        unsigned int *a5)
{
  struct _NDIS_MINIPORT_BLOCK *v7; // r14
  signed __int32 v8; // eax
  __int64 cNdisGuidMap; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned int *v12; // r13
  struct _NDIS_CO_VC_PTR_BLOCK *v13; // r12
  __int64 OffsetInstanceName; // rax
  wchar_t *v15; // rdx
  int GuidDataSize; // esi
  struct _NDIS_MINIPORT_BLOCK *v17; // r15
  _NDIS_BIND_PATHS *BindPaths; // rcx
  GUID *p_Guid; // rdi
  unsigned int j; // ecx
  bool v22; // zf
  struct _NDIS_MINIPORT_BLOCK *v23; // rbp
  KIRQL v24; // al
  ULONG_PTR RefCountTracker; // r8
  KIRQL v26; // r14
  __int64 v27; // r9
  int v28; // ebx
  unsigned __int8 k; // cl
  _BYTE *v30; // rdx
  char v31; // al
  ULONG v32; // r14d
  ULONG v33; // edx
  struct _NDIS_WMI_NDK_CAPABILITIES *v34; // rcx
  _KEVENT *RemoveReadyEvent; // rcx
  ULONG_PTR v36; // rbx
  unsigned int v37; // edx
  int v38; // ecx
  _LIST_ENTRY *p_WmiEnabledVcs; // r14
  _LIST_ENTRY *i; // rdi
  int v41; // eax
  __int64 v42; // r8
  char v43[8]; // [rsp+30h] [rbp-68h]
  struct _NDIS_MINIPORT_BLOCK *v44; // [rsp+40h] [rbp-58h] BYREF
  UNICODE_STRING String2; // [rsp+48h] [rbp-50h] BYREF
  unsigned int v47; // [rsp+B0h] [rbp+18h] BYREF
  unsigned int v48; // [rsp+B8h] [rbp+20h]

  v48 = a4;
  v47 = 0;
  v44 = 0LL;
  v7 = a1;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x12u,
      0x2Bu,
      (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
      a1);
  }
  v8 = _InterlockedIncrement((volatile signed __int32 *)&ndisPkgs);
  if ( !ImageSectionHandle )
  {
    if ( v8 == 1 )
    {
      ImageSectionHandle = MmLockPagableDataSection(AddressWithinSection);
      MmUnlockPagableImageSection(ImageSectionHandle);
    }
    else
    {
      do
      {
        NdisMSleep(0x32u);
      }
      while ( !ImageSectionHandle );
    }
  }
  MmLockPagableSectionByHandle(ImageSectionHandle);
  v12 = a5;
  v13 = 0LL;
  *a5 = 0;
  if ( (a3->WnodeHeader.Flags & 0x80u) != 0 )
  {
    goto LABEL_21;
  }
  OffsetInstanceName = a3->OffsetInstanceName;
  v15 = (wchar_t *)((char *)&a3->WnodeHeader.BufferSize + OffsetInstanceName + 2);
  *(_DWORD *)(&String2.MaximumLength + 1) = 0;
  GuidDataSize = 0;
  String2.Buffer = v15;
  String2.MaximumLength = *(_WORD *)((char *)&a3->WnodeHeader.BufferSize + OffsetInstanceName);
  String2.Length = String2.MaximumLength;
  if ( String2.MaximumLength < 0x30u || !v15 || v15[5] != 58 )
  {
    if ( !RtlEqualUnicodeString(v7->pAdapterInstanceName, &String2, 1u) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0x12u,
          0xCu,
          (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
          v7);
      }
      goto LABEL_11;
    }
    goto LABEL_12;
  }
  p_WmiEnabledVcs = &v7->WmiEnabledVcs;
  for ( i = p_WmiEnabledVcs->Flink; ; i = i->Flink )
  {
    if ( i == p_WmiEnabledVcs )
    {
      v7 = a1;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qZ(
          WPP_GLOBAL_Control->AutoLogContext,
          (__int64)v15,
          0x12u,
          0xBu,
          (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
          (char)a1,
          &String2.Length);
        GuidDataSize = -1073741162;
        goto LABEL_13;
      }
LABEL_11:
      GuidDataSize = -1073741162;
LABEL_13:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0x12u,
          0x2Cu,
          (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
          v7);
      }
      v17 = a1;
      goto LABEL_16;
    }
    if ( RtlEqualUnicodeString((PCUNICODE_STRING)&i[-2].Blink, &String2, 1u) )
    {
      break;
    }
  }
  if ( (unsigned __int8)ndisReferenceVcPtr((struct _NDIS_CO_VC_PTR_BLOCK *)&i[-20], (__int64)v15, v42) )
  {
    v7 = a1;
  }
  else
  {
    v7 = a1;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x12u,
        0xAu,
        (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
        a1);
    }
    GuidDataSize = -1073741823;
  }
  if ( GuidDataSize < 0 )
  {
LABEL_12:
    if ( GuidDataSize >= 0 )
    {
      goto LABEL_23;
    }
    goto LABEL_13;
  }
  v13 = (struct _NDIS_CO_VC_PTR_BLOCK *)&i[-20];
LABEL_23:
  if ( !v13 )
  {
LABEL_21:
    BindPaths = v7->BindPaths;
    if ( BindPaths )
    {
      ndisReferenceMiniportByName(BindPaths->Paths, &v44, 0, 0x61u);
    }
  }
  p_Guid = &a3->WnodeHeader.Guid;
  if ( !pNdisGuidMap )
  {
    pNdisGuidMap = v7->pNdisGuidMap;
    if ( pNdisGuidMap )
    {
      cNdisGuidMap = v7->cNdisGuidMap;
      for ( j = 0; j < (unsigned int)cNdisGuidMap; ++j )
      {
        if ( a3 == (struct tagWNODE_SINGLE_INSTANCE *)-24LL )
        {
          if ( (pNdisGuidMap->Flags & 2) == 0 )
          {
            goto LABEL_30;
          }
          v22 = pNdisGuidMap->Oid == 0;
        }
        else
        {
          v10 = *(_QWORD *)&pNdisGuidMap->Guid.Data1 - *(_QWORD *)&p_Guid->Data1;
          if ( *(_QWORD *)&pNdisGuidMap->Guid.Data1 == *(_QWORD *)&p_Guid->Data1 )
          {
            v10 = *(_QWORD *)pNdisGuidMap->Guid.Data4 - *(_QWORD *)a3->WnodeHeader.Guid.Data4;
          }
          v22 = v10 == 0;
        }
        if ( v22 )
        {
          goto LABEL_33;
        }
LABEL_30:
        ++pNdisGuidMap;
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x12u,
        0x2Du,
        (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
        v7);
    }
    v23 = v44;
    GuidDataSize = -1073741811;
    goto LABEL_69;
  }
LABEL_33:
  v23 = v44;
  GuidDataSize = ndisQueryGuidDataSize((int *)&v47, v7, pNdisGuidMap, v13, &a3->WnodeHeader.Guid, v44);
  if ( GuidDataSize < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x12u,
        0x2Eu,
        (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
        v7);
    }
    v17 = a1;
    goto LABEL_37;
  }
  v32 = v47 + a3->DataBlockOffset;
  if ( v32 < v47 )
  {
    GuidDataSize = -1073741823;
LABEL_69:
    v17 = a1;
    goto LABEL_37;
  }
  if ( v48 < v32 )
  {
    if ( v48 >= 0x38 )
    {
      a3->WnodeHeader.Flags |= 0x20u;
      v41 = 56;
      a3->WnodeHeader.BufferSize = 56;
      GuidDataSize = 0;
      a3->OffsetInstanceName = v32;
    }
    else
    {
      GuidDataSize = -1073741789;
      v41 = 4;
    }
    *v12 = v41;
    goto LABEL_69;
  }
  v33 = v47;
  v34 = (struct _NDIS_WMI_NDK_CAPABILITIES *)((char *)a3 + a3->DataBlockOffset);
  v23 = v44;
  a3->WnodeHeader.TimeStamp.QuadPart = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  a3->WnodeHeader.BufferSize = v32;
  a3->SizeDataBlock = v33;
  v17 = a1;
  GuidDataSize = ndisQueryGuidData(v34, v33, a1, pNdisGuidMap, v13, p_Guid, v23);
  if ( GuidDataSize < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x12u,
        0x2Fu,
        (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
        a1);
    }
  }
  else
  {
    *v12 = v32;
    GuidDataSize = 0;
  }
LABEL_37:
  if ( v13 )
  {
    ndisDereferenceVcPtr(v13, cNdisGuidMap, v10, v11);
  }
  if ( v23 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x14u,
        0x19u,
        (LPGUID)&WPP_89853f15d4c038a857194e128cdb1efc_Traceguids,
        v23);
    }
    v24 = KeAcquireSpinLockRaiseToDpc(&v23->Ref.SpinLock);
    RefCountTracker = (ULONG_PTR)v23->RefCountTracker;
    v26 = v24;
    if ( RefCountTracker && RefCountTracker - 2 > 1 )
    {
      if ( RefCountTracker == 1 )
      {
        ndisBugCheckEx(0x1EuLL, 3uLL, 1uLL, 0LL);
      }
      if ( *(_BYTE *)(RefCountTracker + 2) <= 0x61u )
      {
        ndisBugCheckEx(0x1EuLL, 2uLL, RefCountTracker, 0x61uLL);
      }
      if ( *(_BYTE *)(RefCountTracker + 1) )
      {
        if ( *(_BYTE *)(RefCountTracker + 1) == 1 )
        {
          v36 = RefCountTracker + 6216;
          v37 = *(_DWORD *)(RefCountTracker + 6272);
          v38 = (unsigned __int16)v37 >> 1;
          if ( v37 >> 17 < 0x3FFE && v38 == (v37 >> 17) + 1 )
          {
            ndisFreeRefCountStackChain((struct _NDIS_REFCOUNT_STACK_BLOCK *)(RefCountTracker + 6216));
            *(_DWORD *)(v36 + 56) &= 0x10001u;
          }
          else
          {
            if ( v38 == 0 && (v37 & 1) == 0 )
            {
LABEL_53:
              ndisReportRefcountImbalance(RefCountTracker, 0x61u);
            }
            ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(RefCountTracker + 6216), 0);
          }
        }
      }
      else
      {
        v27 = *(_QWORD *)(RefCountTracker + 8);
        if ( v27 )
        {
          for ( k = 0; ; ++k )
          {
            if ( k >= *(_BYTE *)(RefCountTracker + 3) )
            {
              goto LABEL_52;
            }
            v30 = (_BYTE *)(v27 + 2LL * k);
            if ( *v30 == 97 )
            {
              v31 = v30[1];
              if ( v31 )
              {
                break;
              }
            }
          }
          v30[1] = v31 - 1;
        }
        else
        {
LABEL_52:
          if ( !_bittestandreset((signed __int32 *)(RefCountTracker + 28), 1u) )
          {
            goto LABEL_53;
          }
        }
      }
    }
    v28 = v23->Ref.ReferenceCount - 1;
    v23->Ref.ReferenceCount = v28;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v43 = v23->Ref.ReferenceCount;
      WPP_RECORDER_SF_qL(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x14u,
        0xEu,
        (LPGUID)&WPP_31c08a5092a735d571519c874923a09b_Traceguids,
        v23,
        *(_QWORD *)v43);
    }
    KeReleaseSpinLock(&v23->Ref.SpinLock, v26);
    if ( !v28 )
    {
      RemoveReadyEvent = v23->RemoveReadyEvent;
      if ( RemoveReadyEvent )
      {
        KeSetEvent(RemoveReadyEvent, 0, 0);
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x14u,
        0x1Au,
        (LPGUID)&WPP_89853f15d4c038a857194e128cdb1efc_Traceguids,
        v23);
    }
  }
LABEL_16:
  MmUnlockPagableImageSection(ImageSectionHandle);
  _InterlockedDecrement((volatile signed __int32 *)&ndisPkgs);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v43 = GuidDataSize;
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x12u,
      0x30u,
      (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
      v17,
      *(_QWORD *)v43);
  }
  return (unsigned int)GuidDataSize;
}
