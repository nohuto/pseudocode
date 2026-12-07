/*
 * XREFs of ?ndisWmiQueryAllData@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_GUID@@PEAU_GUID@@PEAUtagWNODE_ALL_DATA@@KPEAK@Z
 * Callers:
 *     NdisWdfQueryAllData
 *     ndisWMIDispatch
 * Callees:
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisDereferenceVcPtr@@YAXPEAU_NDIS_CO_VC_PTR_BLOCK@@@Z
 *     ?ndisReferenceMiniportByName@@YAXPEBU_UNICODE_STRING@@PEAPEAU_NDIS_MINIPORT_BLOCK@@EW4_NDIS_MP_REFTAG@@@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisReferenceVcPtr@@YAEPEAU_NDIS_CO_VC_PTR_BLOCK@@@Z
 *     ?ndisWmiGetGuid@@YAJPEAPEAU_NDIS_GUID@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_GUID@@H@Z
 *     memmove
 *     ndisQueryGuidData
 *     ndisQueryGuidDataSize
 *     ndisWmiGuidIsAdapterSpecific
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 *     WPP_RECORDER_SF_qq
 */

__int64 __fastcall ndisWmiQueryAllData(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_GUID *a2,
        struct _GUID *a3,
        struct tagWNODE_ALL_DATA *a4,
        unsigned int a5,
        unsigned int *a6)
{
  struct _NDIS_MINIPORT_BLOCK *v7; // rdi
  struct _NDIS_GUID *v9; // rbx
  unsigned int *v11; // r15
  unsigned int v12; // r12d
  _NDIS_BIND_PATHS *BindPaths; // rcx
  int GuidDataSize; // ebx
  __int64 v15; // r13
  unsigned int v16; // edx
  ULONG v17; // ecx
  ULONG v19; // edx
  struct _NDIS_GUID *v20; // r9
  int v21; // edx
  struct _NDIS_GUID *v22; // r8
  ULONG v23; // ecx
  int v24; // r13d
  ULONG v25; // r13d
  __int64 v26; // rdx
  ULONG v27; // eax
  _LIST_ENTRY *p_WmiEnabledVcs; // r8
  _LIST_ENTRY *i; // rcx
  __int64 v30; // rdx
  __int64 v31; // r8
  __int64 v32; // r9
  struct _NDIS_CO_VC_PTR_BLOCK *v33; // rax
  struct _NDIS_CO_VC_PTR_BLOCK *v34; // rbx
  int v35; // eax
  char *v36; // rcx
  __int64 v37; // rdx
  int v38; // eax
  unsigned int v39; // ecx
  __int64 v40; // rax
  unsigned __int16 v41; // r9
  struct _NDIS_CO_VC_PTR_BLOCK *v42; // rcx
  char *v43; // rax
  int v44; // eax
  ULONG v45; // ecx
  __int64 v46; // rax
  char v47[8]; // [rsp+30h] [rbp-78h]
  unsigned int v48; // [rsp+40h] [rbp-68h] BYREF
  unsigned int v49; // [rsp+44h] [rbp-64h]
  unsigned int v50; // [rsp+48h] [rbp-60h]
  struct _NDIS_CO_VC_PTR_BLOCK *v51; // [rsp+50h] [rbp-58h]
  _LIST_ENTRY *v52; // [rsp+58h] [rbp-50h]
  struct _NDIS_MINIPORT_BLOCK *v53; // [rsp+60h] [rbp-48h] BYREF
  char *v54; // [rsp+68h] [rbp-40h]
  unsigned int v55; // [rsp+70h] [rbp-38h]
  _DWORD *v56; // [rsp+78h] [rbp-30h]
  struct _NDIS_GUID *v57; // [rsp+B8h] [rbp+10h] BYREF

  v57 = a2;
  v48 = 0;
  v7 = 0LL;
  v53 = 0LL;
  v9 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x12u,
      0x22u,
      (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
      a1);
  }
  ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
  v11 = a6;
  *a6 = 0;
  v12 = a5;
  if ( a5 < 0x38 )
  {
    GuidDataSize = -1073741789;
    *v11 = 4;
    goto LABEL_16;
  }
  if ( !v9 )
  {
    if ( (int)ndisWmiGetGuid(&v57, a1, &a4->WnodeHeader.Guid, 0) < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0x12u,
          0x23u,
          (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
          a1);
      }
      GuidDataSize = -1073741811;
      goto LABEL_16;
    }
    v9 = v57;
  }
  BindPaths = a1->BindPaths;
  if ( BindPaths )
  {
    ndisReferenceMiniportByName(BindPaths->Paths, &v53, 0, 0x60u);
    v7 = v53;
  }
  if ( ndisWmiGuidIsAdapterSpecific(a3) )
  {
    goto LABEL_8;
  }
  if ( (a1->Flags & 0x20000) == 0 )
  {
    v9 = v57;
    v7 = v53;
LABEL_8:
    GuidDataSize = ndisQueryGuidDataSize((int *)&v48, a1, v9, 0LL, a3, v7);
    if ( GuidDataSize < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_14;
      }
      v41 = 36;
    }
    else
    {
      v15 = (v48 + 3) & 0xFFFFFFFC;
      v16 = a1->pAdapterInstanceName->Length + 2;
      v17 = v16 + v15 + 76;
      if ( v17 < 0x48 || v17 < (unsigned int)v15 || v17 < v16 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_14;
        }
        v41 = 37;
      }
      else
      {
        if ( v12 < v17 )
        {
          a4->WnodeHeader.Flags |= 0x20u;
          a4->WnodeHeader.BufferSize = 56;
          GuidDataSize = 0;
          a4->DataBlockOffset = v17;
          *v11 = 56;
          goto LABEL_14;
        }
        v19 = v48;
        v7 = v53;
        v20 = v57;
        a4->WnodeHeader.Flags |= 0x10u;
        a4->WnodeHeader.TimeStamp.QuadPart = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        a4->WnodeHeader.BufferSize = v17;
        a4->OffsetInstanceNameOffsets = v15 + 72;
        a4->InstanceCount = 1;
        a4->DataBlockOffset = 72;
        a4->FixedInstanceSize = v19;
        GuidDataSize = ndisQueryGuidData(
                         (struct _NDIS_WMI_NDK_CAPABILITIES *)&a4[1].WnodeHeader.HistoricalContext,
                         v19,
                         a1,
                         v20,
                         0LL,
                         a3,
                         v7);
        if ( GuidDataSize >= 0 )
        {
          *(ULONG *)((char *)&a4->WnodeHeader.BufferSize + a4->OffsetInstanceNameOffsets) = v15 + 76;
          *(_WORD *)((char *)&a4[1].WnodeHeader.Linkage + v15) = a1->pAdapterInstanceName->Length;
          memmove(
            (char *)&a4[1].WnodeHeader.Linkage + (unsigned int)v15 + 2,
            a1->pAdapterInstanceName->Buffer,
            a1->pAdapterInstanceName->Length);
          GuidDataSize = 0;
          *v11 = a4->WnodeHeader.BufferSize;
          goto LABEL_14;
        }
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_14;
        }
        v41 = 38;
      }
    }
LABEL_40:
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0x12u,
      v41,
      (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
      a1);
    goto LABEL_14;
  }
  v7 = v53;
  v21 = a1->VcCount + 1;
  v22 = v57;
  a4->WnodeHeader.TimeStamp.QuadPart = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  LOBYTE(a5) = 0;
  v23 = 8 * v21 + 72;
  v50 = v21;
  a4->OffsetInstanceNameOffsets = v23;
  v56 = (ULONG *)((char *)&a4->WnodeHeader.BufferSize + v23);
  LODWORD(a6) = (v23 + 4 * v21 + 7) & 0xFFFFFFF8;
  v54 = (char *)a4 + (unsigned int)a6;
  GuidDataSize = ndisQueryGuidDataSize((int *)&v48, a1, v22, 0LL, a3, v7);
  if ( GuidDataSize < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_14;
    }
    v41 = 40;
    goto LABEL_40;
  }
  v24 = a1->pAdapterInstanceName->Length + 9;
  v49 = (v48 + 7) & 0xFFFFFFF8;
  v25 = (_DWORD)a6 + v49 + (v24 & 0xFFFFFFF8);
  if ( v12 >= v25 )
  {
    *v56 = (_DWORD)a6;
    v43 = v54;
    *(_WORD *)v54 = a1->pAdapterInstanceName->Length;
    memmove(v43 + 2, a1->pAdapterInstanceName->Buffer, a1->pAdapterInstanceName->Length);
    LODWORD(a6) = ((a1->pAdapterInstanceName->Length + 9) & 0xFFFFFFF8) + (_DWORD)a6;
    GuidDataSize = ndisQueryGuidData(
                     (struct _NDIS_WMI_NDK_CAPABILITIES *)((char *)a4 + (unsigned int)a6),
                     v48,
                     a1,
                     v57,
                     0LL,
                     a3,
                     v7);
    if ( GuidDataSize < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_14;
      }
      v41 = 39;
      goto LABEL_40;
    }
    v44 = (int)a6;
    v45 = v48;
    a4->FixedInstanceSize = (unsigned int)a6;
    v46 = v49 + v44;
    LODWORD(a6) = v46;
    v54 = (char *)a4 + v46;
    a4[1].WnodeHeader.BufferSize = v45;
  }
  v26 = v50;
  v27 = 1;
  v49 = 1;
  if ( v50 == 1 )
  {
    if ( v12 >= v25 )
    {
      a4->WnodeHeader.BufferSize = v25;
      a4->InstanceCount = 1;
    }
    else
    {
      a4->WnodeHeader.Flags |= 0x20u;
      a4->DataBlockOffset = v25;
      v25 = 56;
      a4->WnodeHeader.BufferSize = 56;
    }
    GuidDataSize = 0;
    *v11 = v25;
    goto LABEL_14;
  }
  p_WmiEnabledVcs = &a1->WmiEnabledVcs;
  for ( i = a1->WmiEnabledVcs.Flink; ; i = v52->Flink )
  {
    v52 = i;
    if ( i == p_WmiEnabledVcs || v27 >= (unsigned int)v26 )
    {
      break;
    }
    v51 = (struct _NDIS_CO_VC_PTR_BLOCK *)&i[-20];
    if ( !(unsigned __int8)ndisReferenceVcPtr((struct _NDIS_CO_VC_PTR_BLOCK *)&i[-20], v26, (__int64)p_WmiEnabledVcs) )
    {
      goto LABEL_36;
    }
    v33 = v51;
    if ( !v51->VcInstanceName.Buffer )
    {
      goto LABEL_35;
    }
    GuidDataSize = ndisQueryGuidDataSize((int *)&v48, a1, 0LL, v51, a3, v7);
    if ( GuidDataSize < 0 )
    {
      goto LABEL_34;
    }
    v34 = v51;
    v35 = v51->VcInstanceName.Length + 9;
    v55 = (v48 + 7) & 0xFFFFFFF8;
    v25 += v55 + (v35 & 0xFFFFFFF8);
    if ( v12 >= v25 )
    {
      v56[v49] = (_DWORD)a6;
      v36 = v54;
      *(_WORD *)v54 = v34->VcInstanceName.Length;
      memmove(v36 + 2, v34->VcInstanceName.Buffer, v34->VcInstanceName.Length);
      LODWORD(a6) = ((v34->VcInstanceName.Length + 9) & 0xFFFFFFF8) + (_DWORD)a6;
      GuidDataSize = ndisQueryGuidData(
                       (struct _NDIS_WMI_NDK_CAPABILITIES *)((char *)a4 + (unsigned int)a6),
                       v48,
                       a1,
                       0LL,
                       v34,
                       a3,
                       v7);
      if ( GuidDataSize < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_qq(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0x12u,
            0x29u,
            (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
            a1,
            v51);
        }
        ndisDereferenceVcPtr(v51, v37, v31, v32);
        v27 = v49;
        break;
      }
      v38 = (int)a6;
      v30 = v49;
      v39 = v48;
      *(&a4->FixedInstanceSize + 2 * v49) = (unsigned int)a6;
      v40 = v55 + v38;
      LODWORD(a6) = v40;
      ++v49;
      v54 = (char *)a4 + v40;
      *(&a4[1].WnodeHeader.BufferSize + 2 * v30) = v39;
LABEL_34:
      v33 = v51;
LABEL_35:
      ndisDereferenceVcPtr(v33, v30, v31, v32);
      goto LABEL_36;
    }
    a4->WnodeHeader.Flags |= 0x20u;
    GuidDataSize = 0;
    v42 = v51;
    a4->WnodeHeader.BufferSize = 56;
    a4->DataBlockOffset = v25;
    *v11 = 56;
    LOBYTE(a5) = 1;
    ndisDereferenceVcPtr(v42, v30, v31, v32);
LABEL_36:
    p_WmiEnabledVcs = &a1->WmiEnabledVcs;
    v27 = v49;
    v26 = v50;
  }
  if ( !(_BYTE)a5 )
  {
    a4->WnodeHeader.BufferSize = v25;
    GuidDataSize = 0;
    a4->InstanceCount = v27;
    *v11 = v25;
  }
LABEL_14:
  if ( v7 )
  {
    ndisDereferenceMiniport(v7, 0x60u);
  }
LABEL_16:
  MmUnlockPagableImageSection(ImageSectionHandle);
  _InterlockedDecrement((volatile signed __int32 *)&ndisPkgs);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v47 = GuidDataSize;
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x12u,
      0x2Au,
      (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
      a1,
      *(_QWORD *)v47);
  }
  return (unsigned int)GuidDataSize;
}
