/*
 * XREFs of ?ndisWmiExecuteMethod@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_GUID@@PEAUtagWNODE_METHOD_ITEM@@KPEAK@Z
 * Callers:
 *     NdisWdfExecuteMethod
 *     ndisWMIDispatch
 * Callees:
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisDereferenceVcPtr@@YAXPEAU_NDIS_CO_VC_PTR_BLOCK@@@Z
 *     ?ndisOidPMAddRemove@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisQuerySetMiniport@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_CO_VC_PTR_BLOCK@@PEAU_NDIS_OID_REQUEST@@EPEAU_NDIS_FILTER_BLOCK@@@Z
 *     ?ndisReferenceMiniportByName@@YAXPEBU_UNICODE_STRING@@PEAPEAU_NDIS_MINIPORT_BLOCK@@EW4_NDIS_MP_REFTAG@@@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisWmiFindInstanceName@@YAJPEAPEAU_NDIS_CO_VC_PTR_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEA_WG@Z
 *     ?ndisWmiGetGuid@@YAJPEAPEAU_NDIS_GUID@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_GUID@@H@Z
 *     __security_check_cookie
 *     McTemplateK0jqxddq_EtwWriteTransfer
 *     memmove
 *     memset
 *     ndisWmiXlateEnumNdisRecvQueuesToWmiRecvQueues
 *     ndisWmiXlateNdisOffloadToWmiOffload
 *     ndisWmiXlateNdisRecvQueueParamsToWmiRecvQueueParams
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qDq
 *     WPP_RECORDER_SF_qL
 */

__int64 __fastcall ndisWmiExecuteMethod(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_GUID *a2,
        struct tagWNODE_METHOD_ITEM *a3,
        unsigned int a4,
        unsigned int *a5)
{
  unsigned int *v5; // rbx
  struct _NDIS_GUID *v7; // r13
  struct _NDIS_CO_VC_PTR_BLOCK *v9; // rdi
  struct _NDIS_MINIPORT_BLOCK *v11; // r14
  __int64 SizeDataBlock; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  int InstanceName; // ebx
  _NDIS_BIND_PATHS *BindPaths; // rcx
  unsigned int Flags; // eax
  __int64 v18; // rcx
  bool v19; // zf
  unsigned int v20; // edx
  __int64 v21; // r8
  __int64 v22; // rcx
  unsigned int Oid; // edx
  NDIS_HANDLE v24; // rax
  ULONG v25; // ecx
  char *v26; // rax
  NDIS_HANDLE RequestHandle; // rax
  __int64 v28; // rcx
  ULONG v29; // eax
  __int64 DataBlockOffset; // rcx
  ULONG MethodId; // eax
  unsigned int v32; // eax
  int v33; // ecx
  unsigned int v34; // eax
  struct _NDIS_MINIPORT_BLOCK *v35; // rcx
  __int64 v36; // rcx
  int v37; // eax
  unsigned int v38; // eax
  __int64 v39; // rcx
  ULONG v40; // r11d
  int v41; // eax
  ULONG v42; // ecx
  ULONG v43; // eax
  UINT BytesWritten; // eax
  unsigned int v45; // eax
  __int64 v46; // rcx
  int v47; // r11d
  ULONG v48; // eax
  unsigned int v49; // ecx
  __m128i v50; // xmm2
  unsigned int v51; // ecx
  UINT BytesNeeded; // r8d
  __int64 v54; // [rsp+30h] [rbp-D0h]
  UINT v55; // [rsp+50h] [rbp-B0h]
  unsigned int v56; // [rsp+50h] [rbp-B0h]
  ULONG v57; // [rsp+60h] [rbp-A0h] BYREF
  int v58; // [rsp+64h] [rbp-9Ch]
  NDIS_PORT_NUMBER v59; // [rsp+68h] [rbp-98h]
  struct _NDIS_CO_VC_PTR_BLOCK *v60; // [rsp+70h] [rbp-90h] BYREF
  void *v61; // [rsp+78h] [rbp-88h]
  struct _NDIS_MINIPORT_BLOCK *v62; // [rsp+80h] [rbp-80h] BYREF
  struct _NDIS_GUID *v63; // [rsp+88h] [rbp-78h] BYREF
  char *v64; // [rsp+90h] [rbp-70h]
  struct _NDIS_OID_REQUEST v65; // [rsp+A0h] [rbp-60h] BYREF
  __m128i v66; // [rsp+1A0h] [rbp+A0h]
  int v67; // [rsp+1B0h] [rbp+B0h]

  v5 = a5;
  v7 = a2;
  v63 = a2;
  v9 = 0LL;
  v60 = 0LL;
  memset(&v65, 0, 0xF8uLL);
  v11 = 0LL;
  v58 = 0;
  v62 = 0LL;
  v57 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x12u,
      0x3Cu,
      (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
      a1);
  }
  ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
  if ( (a3->WnodeHeader.Flags & 0x80u) != 0 )
  {
    goto LABEL_9;
  }
  InstanceName = ndisWmiFindInstanceName(
                   &v60,
                   a1,
                   (wchar_t *)((char *)&a3->WnodeHeader.BufferSize + a3->OffsetInstanceName + 2),
                   *(_WORD *)((char *)&a3->WnodeHeader.BufferSize + a3->OffsetInstanceName));
  if ( InstanceName < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x12u,
        0x3Du,
        (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
        a1);
    }
    v60 = 0LL;
    goto LABEL_125;
  }
  v9 = v60;
  v5 = a5;
  if ( !v60 )
  {
LABEL_9:
    BindPaths = a1->BindPaths;
    if ( BindPaths )
    {
      ndisReferenceMiniportByName(BindPaths->Paths, &v62, 0, 0x62u);
      v11 = v62;
    }
  }
  if ( !v7 )
  {
    if ( (int)ndisWmiGetGuid(&v63, a1, &a3->WnodeHeader.Guid, 0) < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0x12u,
          0x3Eu,
          (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
          a1);
      }
      InstanceName = -1073741811;
      goto LABEL_125;
    }
    v7 = v63;
  }
  Flags = v7->Flags;
  if ( (Flags & 0x80u) == 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x12u,
        0x3Fu,
        (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
        a1);
    }
    InstanceName = -1073741637;
    goto LABEL_125;
  }
  if ( (Flags & 0x200) == 0 )
  {
    *(_DWORD *)&v65.NdisReserved[16] |= 8u;
    *(_QWORD *)&v65.NdisReserved[32] = &ndisIntReqWmi;
    EtwActivityIdControl(3u, (LPGUID)&v65.NdisReserved[96]);
    DataBlockOffset = a3->DataBlockOffset;
    MethodId = a3->MethodId;
    v65.Header = (NDIS_OBJECT_HEADER)15466902;
    *(_QWORD *)&v65.RequestType = 12LL;
    Oid = v7->Oid;
    v65.DATA.QUERY_INFORMATION.BytesNeeded = MethodId;
    v65.DATA.QUERY_INFORMATION.InformationBuffer = (char *)a3 + DataBlockOffset;
    v65.DATA.QUERY_INFORMATION.InformationBufferLength = a3->SizeDataBlock;
    v65.DATA.QUERY_INFORMATION.BytesWritten = a4 - DataBlockOffset;
LABEL_63:
    v65.DATA.QUERY_INFORMATION.Oid = Oid;
    goto LABEL_64;
  }
  SizeDataBlock = a3->SizeDataBlock;
  if ( (unsigned int)SizeDataBlock < 0x20
    || (v18 = a3->DataBlockOffset,
        v19 = *((_BYTE *)&a3->WnodeHeader.BufferSize + v18) == 2,
        v14 = (__int64)a3 + v18,
        v64 = (char *)a3 + v18,
        !v19)
    || *(_BYTE *)(v14 + 1) != 1
    || *(_WORD *)(v14 + 2) < 0x20u )
  {
    InstanceName = -1073741811;
    goto LABEL_125;
  }
  v59 = *(_DWORD *)(v14 + 4);
  v61 = *(void **)(v14 + 16);
  v13 = *(unsigned int *)(v14 + 24);
  v55 = *(_DWORD *)(v14 + 24);
  if ( (Flags & 0x2000000) == 0 )
  {
    if ( v7->Oid == 66086 && a4 - (unsigned int)v18 < 0x43C )
    {
      if ( a4 >= 0x38 )
      {
        a3->WnodeHeader.Flags |= 0x20u;
        SizeDataBlock = 56LL;
        a3->OffsetInstanceName = v18 + 1084;
        a3->WnodeHeader.BufferSize = 56;
        InstanceName = 0;
      }
      else
      {
        InstanceName = -1073741789;
        SizeDataBlock = 4LL;
      }
      *a5 = SizeDataBlock;
      goto LABEL_103;
    }
    memmove((char *)a3 + v18, (const void *)(v14 + 32), SizeDataBlock - 32);
    if ( (v7->Flags & 0x4000000) != 0 )
    {
      if ( a3->MethodId != 1 )
      {
        InstanceName = -1073741811;
        goto LABEL_125;
      }
      v25 = a3->DataBlockOffset;
      if ( a4 - v25 < 0x10 )
      {
        if ( a4 >= 0x38 )
        {
          a3->WnodeHeader.Flags |= 0x20u;
          SizeDataBlock = 56LL;
          a3->OffsetInstanceName = v25 + 16;
          a3->WnodeHeader.BufferSize = 56;
          InstanceName = 0;
        }
        else
        {
          InstanceName = -1073741789;
          SizeDataBlock = 4LL;
        }
        *a5 = SizeDataBlock;
        goto LABEL_103;
      }
      *(_DWORD *)&v65.NdisReserved[16] |= 8u;
      *(_QWORD *)&v65.NdisReserved[32] = &ndisIntReqWmi;
      v58 = 16;
      EtwActivityIdControl(3u, (LPGUID)&v65.NdisReserved[96]);
      v65.Header = (NDIS_OBJECT_HEADER)15466902;
      Oid = v7->Oid;
      v65.PortNumber = v59;
      v26 = (char *)a3 + a3->DataBlockOffset;
      v65.RequestType = NdisRequestSetInformation;
      v65.DATA.QUERY_INFORMATION.InformationBuffer = v26;
      v65.DATA.QUERY_INFORMATION.InformationBufferLength = a3->SizeDataBlock - 32;
    }
    else
    {
      *(_DWORD *)&v65.NdisReserved[16] |= 8u;
      *(_QWORD *)&v65.NdisReserved[32] = &ndisIntReqWmi;
      EtwActivityIdControl(3u, (LPGUID)&v65.NdisReserved[96]);
      v28 = a3->DataBlockOffset;
      v65.PortNumber = v59;
      v29 = a3->MethodId;
      v65.Header = (NDIS_OBJECT_HEADER)15466902;
      v65.RequestType = NdisRequestMethod;
      Oid = v7->Oid;
      v65.DATA.QUERY_INFORMATION.BytesNeeded = v29;
      v65.DATA.QUERY_INFORMATION.InformationBuffer = (char *)a3 + v28;
      v65.DATA.QUERY_INFORMATION.InformationBufferLength = a3->SizeDataBlock - 32;
      v65.DATA.QUERY_INFORMATION.BytesWritten = a4 - v28;
    }
    v65.RequestId = v61;
    RequestHandle = &ndisIntReqWmi;
    if ( !v61 )
    {
      RequestHandle = v65.RequestHandle;
    }
    v65.RequestHandle = RequestHandle;
    v65.Timeout = v55;
    goto LABEL_63;
  }
  v20 = v7->Oid;
  if ( ((v20 + 67042805) & 0xFFFFFFFD) != 0 )
  {
    if ( v20 + 67042802 <= 1 && a4 - (unsigned int)v18 < 0x20 )
    {
      if ( a4 >= 0x38 )
      {
        a3->WnodeHeader.Flags |= 0x20u;
        SizeDataBlock = 56LL;
        a3->OffsetInstanceName = v18 + 32;
        a3->WnodeHeader.BufferSize = 56;
        InstanceName = 0;
      }
      else
      {
        InstanceName = -1073741789;
        SizeDataBlock = 4LL;
      }
      *a5 = SizeDataBlock;
      goto LABEL_103;
    }
  }
  else if ( a4 - (unsigned int)v18 < 0x12C )
  {
    if ( a4 >= 0x38 )
    {
      a3->WnodeHeader.Flags |= 0x20u;
      SizeDataBlock = 56LL;
      a3->OffsetInstanceName = v18 + 300;
      a3->WnodeHeader.BufferSize = 56;
      InstanceName = 0;
    }
    else
    {
      InstanceName = -1073741789;
      SizeDataBlock = 4LL;
    }
    *a5 = SizeDataBlock;
    goto LABEL_103;
  }
  *(_DWORD *)&v65.NdisReserved[16] |= 8u;
  *(_QWORD *)&v65.NdisReserved[32] = &ndisIntReqWmi;
  EtwActivityIdControl(3u, (LPGUID)&v65.NdisReserved[96]);
  v22 = a3->DataBlockOffset;
  v65.Header = (NDIS_OBJECT_HEADER)15466902;
  Oid = v7->Oid;
  v65.DATA.QUERY_INFORMATION.Oid = Oid;
  v65.RequestType = NdisRequestQueryStatistics;
  v65.PortNumber = *((_DWORD *)v64 + 1);
  v65.DATA.QUERY_INFORMATION.InformationBuffer = (char *)a3 + v22;
  v65.DATA.QUERY_INFORMATION.InformationBufferLength = a4 - v22;
  v65.RequestId = v61;
  v24 = &ndisIntReqWmi;
  if ( !v61 )
  {
    v24 = v65.RequestHandle;
  }
  v65.RequestHandle = v24;
  v65.Timeout = v55;
LABEL_64:
  v32 = v7->Oid + 50265846;
  if ( v32 <= 5 && (v33 = 43, _bittest(&v33, v32)) )
  {
    v34 = ndisOidPMAddRemove(a1, 0LL, &v65);
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qDq(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        v21,
        0x40u,
        (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
        &v65,
        Oid,
        a1);
    }
    if ( v9 || (v35 = v11) == 0LL )
    {
      v35 = a1;
    }
    v34 = ndisQuerySetMiniport(v35, v9, &v65, 0, 0LL);
  }
  v56 = v34;
  v36 = v34;
  if ( ((v34 + 1073676268) & 0xFFFFFFFD) != 0 )
  {
    if ( v34 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0x12u,
          0x41u,
          (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
          a1);
        v36 = v56;
      }
      if ( (byte_140123101 & 0x10) != 0 )
      {
        McTemplateK0jqxddq_EtwWriteTransfer(
          v36,
          &ExecuteMethodFailed,
          &a1->InterfaceGuid,
          (__int64)&a1->InterfaceGuid,
          a1->IfIndex,
          a1->NetLuid.Value,
          v36,
          1,
          a3->MethodId);
        LODWORD(v36) = v56;
      }
      if ( (v7->Flags & 0x200) != 0 )
      {
        if ( (v36 & 0xC0010000) == 0xC0010000 )
        {
          LODWORD(v36) = (unsigned __int16)v36 | 0xC0230000;
        }
      }
      else if ( (_DWORD)v36 != 259 && (_DWORD)v36 != -2147483643 )
      {
        v37 = -1073741823;
        if ( (_DWORD)v36 != -1073741823 && (_DWORD)v36 != -1073741670 && (_DWORD)v36 != -1073741637 )
        {
          if ( (_DWORD)v36 == -1073676267 )
          {
            v37 = -1073741811;
          }
          InstanceName = v37;
          goto LABEL_125;
        }
      }
      InstanceName = v36;
LABEL_103:
      if ( InstanceName == 259 )
      {
        goto LABEL_127;
      }
      goto LABEL_125;
    }
    if ( v65.RequestType == NdisRequestMethod )
    {
      v38 = v7->Oid;
      v39 = a3->DataBlockOffset;
      if ( v38 == 66086 )
      {
        ndisWmiXlateNdisRecvQueueParamsToWmiRecvQueueParams((__int64)a3 + v39);
        v40 = a3->DataBlockOffset + 1084;
        a3->SizeDataBlock = 1084;
      }
      else if ( v38 == 66085 )
      {
        v41 = ndisWmiXlateEnumNdisRecvQueuesToWmiRecvQueues(
                (ULONG *)((char *)&a3->WnodeHeader.BufferSize + v39),
                v65.DATA.METHOD_INFORMATION.BytesWritten,
                a4 - (unsigned int)v39,
                &v57);
        InstanceName = v41;
        if ( v41 == -1073676268 )
        {
          if ( a4 >= 0x38 )
          {
            SizeDataBlock = 56LL;
            v42 = a3->DataBlockOffset;
            v43 = v57 + 32;
            a3->WnodeHeader.Flags |= 0x20u;
            a3->OffsetInstanceName = v43 + v42;
            InstanceName = 0;
            a3->WnodeHeader.BufferSize = 56;
          }
          else
          {
            InstanceName = -1073741789;
            SizeDataBlock = 4LL;
          }
          *a5 = SizeDataBlock;
          goto LABEL_103;
        }
        if ( v41 )
        {
          if ( (v41 & 0xC0010000) == 0xC0010000 )
          {
            InstanceName = (unsigned __int16)v41 | 0xC0230000;
          }
          goto LABEL_103;
        }
        v40 = v57 + a3->DataBlockOffset;
        a3->SizeDataBlock = v57;
      }
      else
      {
        BytesWritten = v65.DATA.METHOD_INFORMATION.BytesWritten;
        a3->SizeDataBlock = v65.DATA.METHOD_INFORMATION.BytesWritten;
        v40 = v39 + BytesWritten;
      }
    }
    else if ( v65.RequestType == NdisRequestSetInformation )
    {
      v45 = v7->Oid;
      if ( v45 == -50265846 || v45 == -50265843 )
      {
        v48 = 196;
        v40 = a3->DataBlockOffset + 196;
      }
      else
      {
        v46 = a3->DataBlockOffset;
        v47 = v58;
        *(_OWORD *)((char *)&a3->WnodeHeader.BufferSize + v46) = 0LL;
        *(ULONG *)((char *)&a3->WnodeHeader.BufferSize + v46) = 1048837;
        *((_BYTE *)&a3->WnodeHeader.HistoricalContext + v46) = v65.SupportedRevision;
        v40 = a3->DataBlockOffset + v47;
        v48 = v58;
      }
      a3->SizeDataBlock = v48;
    }
    else
    {
      v49 = v7->Oid;
      if ( ((v49 + 67042805) & 0xFFFFFFFD) != 0 )
      {
        if ( v49 + 67042802 <= 1 )
        {
          v14 = 32LL;
          v13 = (__int64)a3 + a3->DataBlockOffset;
          v50 = *(__m128i *)v13;
          SizeDataBlock = *(unsigned int *)(v13 + 16);
          *(_DWORD *)(v13 + 28) = SizeDataBlock;
          *(_DWORD *)v13 = _mm_cvtsi128_si32(v50);
          *(_WORD *)(v13 + 2) = 32;
          v51 = _mm_cvtsi128_si32(_mm_srli_si128(v50, 8));
          v66 = v50;
          v67 = SizeDataBlock;
          *(_DWORD *)(v13 + 4) = _mm_cvtsi128_si32(_mm_srli_si128(v50, 4));
          *(_DWORD *)(v13 + 8) = v51 & 3;
          *(_DWORD *)(v13 + 12) = (v51 >> 2) & 3;
          *(_DWORD *)(v13 + 16) = (v51 >> 4) & 3;
          *(_DWORD *)(v13 + 20) = (unsigned __int8)v51 >> 6;
          *(_DWORD *)(v13 + 24) = _mm_cvtsi128_si32(_mm_srli_si128(v50, 12));
          v40 = a3->DataBlockOffset + 32;
          a3->SizeDataBlock = 32;
        }
        else
        {
          v40 = v65.DATA.QUERY_INFORMATION.BytesWritten + a3->DataBlockOffset;
          a3->SizeDataBlock = v65.DATA.QUERY_INFORMATION.BytesWritten;
        }
      }
      else
      {
        ndisWmiXlateNdisOffloadToWmiOffload((__int128 *)((char *)a3 + a3->DataBlockOffset));
        v40 = a3->DataBlockOffset + 300;
        a3->SizeDataBlock = 300;
      }
    }
    a3->WnodeHeader.BufferSize = v40;
    *a5 = v40;
  }
  else
  {
    BytesNeeded = v65.DATA.METHOD_INFORMATION.BytesNeeded;
    if ( v65.RequestType != NdisRequestMethod )
    {
      BytesNeeded = v65.DATA.QUERY_INFORMATION.BytesNeeded;
    }
    v13 = a3->DataBlockOffset + BytesNeeded;
    if ( a4 < 0x38 )
    {
      InstanceName = -1073741789;
      *a5 = 4;
      goto LABEL_125;
    }
    a3->WnodeHeader.Flags |= 0x20u;
    SizeDataBlock = 56LL;
    a3->OffsetInstanceName = v13 + 32;
    a3->WnodeHeader.BufferSize = 56;
    *v5 = 56;
  }
  InstanceName = 0;
LABEL_125:
  if ( v9 )
  {
    ndisDereferenceVcPtr(v9, SizeDataBlock, v13, v14);
  }
LABEL_127:
  if ( v11 )
  {
    ndisDereferenceMiniport(v11, 0x62u);
  }
  MmUnlockPagableImageSection(ImageSectionHandle);
  _InterlockedDecrement((volatile signed __int32 *)&ndisPkgs);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v54) = InstanceName;
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x12u,
      0x42u,
      (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
      a1,
      v54);
  }
  return (unsigned int)InstanceName;
}
