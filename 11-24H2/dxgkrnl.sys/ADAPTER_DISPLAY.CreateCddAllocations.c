/*
 * XREFs of ?CreateCddAllocations@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@IAEBU_D3DKMT_DISPLAYMODE@@PEAVCOREDEVICEACCESS@@@Z
 * Callers:
 *     ?CommitVidPnOnAdapter@VIDPN_MGR@@AEAAJKW4_DMM_CLIENT_TYPE@@QEBVDMMVIDPN@@KPEAU_DXGK_SET_TIMING_PATH_INFO@@PEAIPEAUD3DKMT_VIDPN_SOURCE_MASKS@@AEAK3PEAU_DXGK_SET_TIMING_RESULTS@@PEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@E@Z
 *     ?DelayCreateCddAllocations@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@IPEAI1PEAVCOREDEVICEACCESS@@@Z
 *     ?DmmEnablePathsFromVidPnSource@@YAJPEAVDXGDEVICE@@IEPEAVCOREDEVICEACCESS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?CheckSessionOwnership@DISPLAY_SOURCE@@QEAAEXZ
 *     ?CreateStandardAllocation@DXGDEVICE@@QEAAJPEAU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@@Z
 *     ?DdiDescribeAllocation@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_DESCRIBEALLOCATION@@@Z
 *     ?DestroyAllocationInternal@DXGDEVICE@@QEAAXIPEAPEAVDXGALLOCATION@@PEAVDXGRESOURCE@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 *     ?DestroyCddAllocations@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@I@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetNumDifferentPhysicalAdapters@DXGADAPTER@@QEBAIXZ
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?RemoveVidPnOwnership@ADAPTER_DISPLAY@@QEAAXI@Z
 *     ?SetCddDisplayMode@ADAPTER_DISPLAY@@QEAAXIAEBU_D3DKMT_DISPLAYMODE@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     Feature_Servicing_HighSharedCommitSectionObjectLeak2__private_IsEnabledDeviceUsageNoInline
 *     memset
 */

__int64 __fastcall ADAPTER_DISPLAY::CreateCddAllocations(
        ADAPTER_DISPLAY *this,
        struct DXGDEVICE *a2,
        unsigned int a3,
        const struct _D3DKMT_DISPLAYMODE *a4,
        struct COREDEVICEACCESS *a5)
{
  __int64 v6; // rsi
  const struct _D3DKMT_DISPLAYMODE *v8; // r15
  PERESOURCE *v9; // rcx
  struct DXGPROCESS *Current; // rax
  __int64 v11; // rcx
  __int64 v12; // r14
  unsigned int v13; // ebx
  __int64 v14; // rcx
  __int64 v16; // rbx
  __int64 v17; // r8
  __int64 v18; // rax
  __int64 v19; // rdx
  ADAPTER_RENDER *v20; // rcx
  int v21; // eax
  int v22; // eax
  __int64 v23; // r12
  __int64 v24; // rax
  __int64 v25; // rcx
  char v26; // r8
  D3DDDI_RATIONAL RefreshRate; // rax
  UINT Width; // edx
  UINT Height; // ecx
  int StandardAllocation; // eax
  unsigned int NumDifferentPhysicalAdapters; // eax
  unsigned int *v32; // r15
  __int64 v33; // r12
  char *v34; // rsi
  __int64 v35; // r12
  unsigned int v36; // ebx
  __int64 v37; // rax
  __int64 v38; // r8
  int v39; // edx
  __int64 v40; // rbx
  __int64 v41; // rax
  __int64 v42; // rbx
  __int64 v43; // rcx
  void *v44; // rax
  ADAPTER_RENDER *v45; // rcx
  int v46; // eax
  __int64 v47; // rdx
  __int64 v48; // rax
  UINT v49; // edx
  UINT v50; // ecx
  int v51; // eax
  unsigned int v52; // eax
  __int64 v53; // rcx
  __int64 v54; // rdx
  int v55; // edx
  struct DXGPROCESS *v56; // r13
  unsigned int v57; // r12d
  __int64 v58; // rax
  __int64 v59; // rbx
  int v60; // edx
  __int64 v61; // rbx
  int v62; // ebx
  __int64 v63; // rax
  int v64; // edx
  char v65; // [rsp+50h] [rbp-B0h]
  char v66; // [rsp+51h] [rbp-AFh]
  char v67; // [rsp+52h] [rbp-AEh]
  int v68; // [rsp+54h] [rbp-ACh]
  PVOID Object[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v70; // [rsp+68h] [rbp-98h]
  unsigned int v71; // [rsp+70h] [rbp-90h]
  struct DXGPROCESS *v72; // [rsp+78h] [rbp-88h]
  struct COREDEVICEACCESS *v73; // [rsp+80h] [rbp-80h]
  _DXGKARG_DESCRIBEALLOCATION v74; // [rsp+88h] [rbp-78h] BYREF
  PULONG_PTR PushLock; // [rsp+B8h] [rbp-48h]
  _QWORD v76[54]; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v77; // [rsp+270h] [rbp+170h] BYREF
  _DWORD v78[3]; // [rsp+280h] [rbp+180h] BYREF
  D3DDDI_RATIONAL v79; // [rsp+28Ch] [rbp+18Ch]
  int v80; // [rsp+294h] [rbp+194h]

  v6 = a3;
  v71 = a3;
  v73 = a5;
  memset(v76, 0, 424);
  *(_QWORD *)&v77 = a4;
  v8 = a4;
  *(_OWORD *)Object = 0LL;
  v9 = (PERESOURCE *)*((_QWORD *)this + 2);
  memset(&v74, 0, sizeof(v74));
  v68 = 0;
  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner(v9)
    || !DXGADAPTER::IsCoreResourceExclusiveOwner(*(PERESOURCE **)(*((_QWORD *)a2 + 2) + 16LL)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 850;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"IsCoreResourceExclusiveOwner() && pCddDevice->GetRenderAdapter()->IsCoreResourceExclusiveOwner()",
      850LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  Current = DXGPROCESS::GetCurrent();
  v11 = *((_QWORD *)this + 16);
  v12 = 4024 * v6;
  v72 = Current;
  if ( !DISPLAY_SOURCE::CheckSessionOwnership((DISPLAY_SOURCE *)(4024 * v6 + v11)) )
  {
    v13 = -1073741811;
    WdLogSingleEntry2(2LL, *((_QWORD *)this + 2), -1073741811LL);
    v14 = *((_QWORD *)this + 2);
    WdLogGlobalForLineNumber = 862;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Current adapter 0x%I64x is no owned by current session, returning 0x%I64x.",
      v14,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return v13;
  }
  v16 = *(_QWORD *)(**(_QWORD **)(v12 + *((_QWORD *)this + 16) + 24) + 18656LL);
  if ( *((_QWORD *)DXGPROCESS::GetCurrent() + 7) != v16 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 870;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"DXGPROCESS::GetCurrent()->GetEProcess() == m_pDisplaySource[VidPnSourceId].m_SessionAdapterOwner->GetOwnedSession("
       ").GetEProcessCSRSS()",
      870LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v18 = *((_QWORD *)this + 16);
  if ( !*(_QWORD *)(v12 + v18 + 88) )
  {
    goto LABEL_26;
  }
  if ( !*(_QWORD *)(v12 + v18 + 600) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 877;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"m_pDisplaySource[VidPnSourceId].m_pCddShadowAllocation != NULL",
      877LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v19 = *(_QWORD *)(*(_QWORD *)(v12 + *((_QWORD *)this + 16) + 88) + 48LL);
  if ( (*(_DWORD *)(v19 + 4) & 0x10) != 0 )
  {
LABEL_21:
    v22 = ADAPTER_DISPLAY::DestroyCddAllocations(this, a2, v6);
    v23 = v22;
    if ( v22 < 0 )
    {
      WdLogSingleEntry3(2LL, (__int64)a2, v6, v22);
      WdLogGlobalForLineNumber = 925;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to destroy the existing CDD allocations on DXGDEVICE 0x%I64x VidPn source 0x%I64x (Status = 0x%I64x).",
        (__int64)a2,
        v6,
        v23,
        0LL,
        0LL);
      return (unsigned int)v23;
    }
    v24 = *((_QWORD *)this + 16);
    if ( *(_QWORD *)(v12 + v24 + 88) || *(_QWORD *)(v12 + v24 + 600) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 930;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"(m_pDisplaySource[VidPnSourceId].m_pCddPrimaryAllocation[0] == NULL) && (m_pDisplaySource[VidPnSourceId].m_pCddS"
         "hadowAllocation == NULL)",
        930LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
LABEL_26:
    v25 = *(_QWORD *)(*((_QWORD *)a2 + 2) + 16LL);
    if ( *((_QWORD *)a2 + 237) == v25 || (*((_BYTE *)a2 + 1917) & 1) != 0 )
    {
      v65 = 1;
      v26 = 0;
    }
    else
    {
      v65 = 0;
      if ( (*(_DWORD *)(v25 + 444) & 0x10) == 0 )
      {
        v66 = 0;
        v67 = 1;
        goto LABEL_61;
      }
      v26 = 1;
    }
    RefreshRate = v8->RefreshRate;
    v76[1] = 0LL;
    Width = v8->Width;
    Height = v8->Height;
    v79 = RefreshRate;
    v76[3] = v78;
    v66 = v26;
    v67 = 0;
    v80 = v6;
    v78[0] = Width;
    v78[1] = Height;
    v78[2] = 21;
    v76[0] = 2049LL;
    LODWORD(v76[2]) = 1;
    if ( v26 )
    {
      if ( *((_BYTE *)this + 289) || ((v8->DisplayOrientation - 2) & 0xFFFFFFFD) != 0 )
      {
        HIDWORD(Object[0]) = 4 * Width * Height;
        Height = Width;
      }
      else
      {
        HIDWORD(Object[0]) = 4 * Width * Height;
      }
      v76[4] = DxgkCreateDoDPrimarySection;
      v76[5] = Object;
      v68 = 4 * Height;
    }
    StandardAllocation = DXGDEVICE::CreateStandardAllocation(a2, (struct _D3DKM_CREATESTANDARDALLOCATION *)v76, v73);
    v13 = StandardAllocation;
    if ( StandardAllocation < 0 )
    {
      WdLogSingleEntry5(3LL, v8->Width, v8->Height, (__int64)a2, v6, StandardAllocation);
      WdLogGlobalForLineNumber = 1005;
LABEL_40:
      if ( (unsigned int)Feature_Servicing_HighSharedCommitSectionObjectLeak2__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( Object[1] )
        {
          ObfDereferenceObject(Object[1]);
        }
      }
      return v13;
    }
    if ( !LODWORD(v76[1]) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1024;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"NULL != CreateStandardAlloc.hResource",
        1024LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( !HIDWORD(v76[1]) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1026;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"0 != CreateStandardAlloc.hGlobalShare",
        1026LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    NumDifferentPhysicalAdapters = DXGADAPTER::GetNumDifferentPhysicalAdapters(*((DXGADAPTER **)this + 2));
    if ( NumDifferentPhysicalAdapters )
    {
      v32 = (unsigned int *)&v76[6] + 1;
      v33 = 4024 * v6;
      PushLock = (PULONG_PTR)((char *)v72 + 248);
      v34 = (char *)v72 + 248;
      v35 = v33 + 88;
      v70 = NumDifferentPhysicalAdapters;
      do
      {
        v36 = *v32;
        DXGPUSHLOCK::AcquireShared((PULONG_PTR)v34);
        v37 = (v36 >> 6) & 0xFFFFFF;
        if ( (unsigned int)v37 < *((_DWORD *)v72 + 74)
          && (v38 = *((_QWORD *)v72 + 35),
              v39 = *(_DWORD *)(v38 + 16 * v37 + 8),
              ((v36 >> 25) & 0x60) == (*(_BYTE *)(v38 + 16 * v37 + 8) & 0x60))
          && (v39 & 0x2000) == 0
          && (v39 & 0x1F) != 0 )
        {
          if ( (*(_BYTE *)(v38 + 16 * (((unsigned __int64)v36 >> 6) & 0xFFFFFF) + 8) & 0x1F) == 5 )
          {
            v40 = *(_QWORD *)(v38 + 16 * (((unsigned __int64)v36 >> 6) & 0xFFFFFF));
          }
          else
          {
            WdLogSingleEntry0(2LL);
            v40 = 0LL;
            WdLogGlobalForLineNumber = 318;
            DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
          }
        }
        else
        {
          v40 = 0LL;
        }
        _InterlockedDecrement((volatile signed __int32 *)v34 + 4);
        ExReleasePushLockSharedEx((PULONG_PTR)v34, 0);
        KeLeaveCriticalRegion();
        *(_QWORD *)(v35 + *((_QWORD *)this + 16)) = v40;
        if ( (*((_BYTE *)a2 + 1917) & 1) != 0 )
        {
          v41 = *(_QWORD *)(*(_QWORD *)(v35 + *((_QWORD *)this + 16)) + 48LL);
          *(_DWORD *)(v41 + 4) |= 2u;
        }
        v35 += 8LL;
        ++v32;
        --v70;
      }
      while ( v70 );
      LODWORD(v6) = v71;
      v8 = (const struct _D3DKMT_DISPLAYMODE *)v77;
    }
LABEL_61:
    v42 = 4024LL * (unsigned int)v6;
    v43 = *((_QWORD *)this + 16) + v42;
    if ( v65 )
    {
      v44 = *(void **)(*(_QWORD *)(*(_QWORD *)(v43 + 88) + 48LL) + 16LL);
      v45 = (ADAPTER_RENDER *)*((_QWORD *)a2 + 2);
      v74.hAllocation = v44;
      v46 = ADAPTER_RENDER::DdiDescribeAllocation(v45, &v74, v17);
      v47 = *((_QWORD *)this + 16);
      if ( v46 >= 0 )
      {
        *(D3DDDI_MULTISAMPLINGMETHOD *)(4024LL * (unsigned int)v6 + v47 + 1036) = v74.MultisampleMethod;
        *(_DWORD *)(v42 + *((_QWORD *)this + 16) + 1044) = v74.PrivateDriverFormatAttribute;
      }
      else
      {
        WdLogSingleEntry4(3LL, (__int64)a2, *(_QWORD *)(4024LL * (unsigned int)v6 + v47 + 88), (unsigned int)v6, v46);
        v48 = *((_QWORD *)this + 16);
        WdLogGlobalForLineNumber = 1060;
        *(_DWORD *)(v42 + v48 + 1036) = 1;
        *(_DWORD *)(4024LL * (unsigned int)v6 + *((_QWORD *)this + 16) + 1040) = 1;
        *(_DWORD *)(4024LL * (unsigned int)v6 + *((_QWORD *)this + 16) + 1044) = 0;
      }
    }
    else
    {
      *(_DWORD *)(v43 + 1036) = 1;
      *(_DWORD *)(4024LL * (unsigned int)v6 + *((_QWORD *)this + 16) + 1040) = 1;
      *(_DWORD *)(v42 + *((_QWORD *)this + 16) + 1044) = 0;
    }
    if ( v66 )
    {
      v64 = (int)Object[0];
      if ( !LODWORD(Object[0]) || !Object[1] )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1233;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"(SectionCreationInfo.Size != 0) && (SectionCreationInfo.Section != NULL)",
          1233LL,
          0LL,
          0LL,
          0LL,
          0LL);
        v64 = (int)Object[0];
      }
      v62 = v68;
      *(_DWORD *)(4024LL * (unsigned int)v6 + *((_QWORD *)this + 16) + 612) = v64;
      *(PVOID *)(4024LL * (unsigned int)v6 + *((_QWORD *)this + 16) + 616) = Object[1];
      *(_QWORD *)(4024LL * (unsigned int)v6 + *((_QWORD *)this + 16) + 600) = *(_QWORD *)(4024LL * (unsigned int)v6
                                                                                        + *((_QWORD *)this + 16)
                                                                                        + 88);
      if ( v68 )
      {
        goto LABEL_106;
      }
      WdLogSingleEntry0(1LL);
      v63 = 1246LL;
      goto LABEL_105;
    }
    v77 = 0LL;
    if ( *((_BYTE *)this + 289) || ((v8->DisplayOrientation - 2) & 0xFFFFFFFD) != 0 )
    {
      v49 = v8->Width;
      v50 = v8->Height;
    }
    else
    {
      v49 = v8->Height;
      v50 = v8->Width;
    }
    DWORD2(v77) = v8->Format;
    v76[3] = &v77;
    *(_QWORD *)&v77 = __PAIR64__(v50, v49);
    v76[0] = 2LL;
    LODWORD(v76[2]) = 2;
    if ( v67 )
    {
      v68 = 4 * v49;
      v76[4] = DxgkCreateDoDPrimarySection;
      v76[5] = Object;
      LODWORD(v76[0]) = 2051;
      HIDWORD(Object[0]) = 4 * v49 * v50;
    }
    v51 = DXGDEVICE::CreateStandardAllocation(a2, (struct _D3DKM_CREATESTANDARDALLOCATION *)v76, v73);
    v13 = v51;
    if ( v51 < 0 )
    {
      WdLogSingleEntry5(3LL, (unsigned int)v77, DWORD1(v77), (__int64)a2, (unsigned int)v6, v51);
      WdLogGlobalForLineNumber = 1153;
      if ( v65 )
      {
        DXGDEVICE::DestroyAllocationInternal(
          a2,
          0,
          0LL,
          *(struct DXGRESOURCE **)(*(_QWORD *)(4024LL * (unsigned int)v6 + *((_QWORD *)this + 16) + 88) + 40LL),
          0LL,
          DXGDEVICE::DestroyFlagsDefault);
        v52 = DXGADAPTER::GetNumDifferentPhysicalAdapters(*((DXGADAPTER **)this + 2));
        if ( v52 )
        {
          v53 = v52;
          v54 = 4024LL * (unsigned int)v6 + 88;
          do
          {
            *(_QWORD *)(v54 + *((_QWORD *)this + 16)) = 0LL;
            v54 += 8LL;
            --v53;
          }
          while ( v53 );
        }
      }
      goto LABEL_40;
    }
    if ( !HIDWORD(v76[6]) || !LODWORD(v76[1]) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1187;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"(NULL != CreateStandardAlloc.hAllocation[0]) && (NULL != CreateStandardAlloc.hResource)",
        1187LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v55 = HIDWORD(v77);
    if ( !HIDWORD(v77) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1192;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"0 != ShadowSurfaceData.Pitch",
        1192LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v55 = HIDWORD(v77);
    }
    v56 = v72;
    *(_DWORD *)(4024LL * (unsigned int)v6 + *((_QWORD *)this + 16) + 608) = v55;
    v57 = HIDWORD(v76[6]);
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)v56 + 31);
    v58 = (v57 >> 6) & 0xFFFFFF;
    if ( (unsigned int)v58 < *((_DWORD *)v56 + 74) )
    {
      v59 = *((_QWORD *)v56 + 35);
      v60 = *(_DWORD *)(v59 + 16 * v58 + 8);
      if ( ((v57 >> 25) & 0x60) == (*(_BYTE *)(v59 + 16 * v58 + 8) & 0x60) && (v60 & 0x2000) == 0 && (v60 & 0x1F) != 0 )
      {
        if ( (*(_BYTE *)(v59 + 16 * (((unsigned __int64)v57 >> 6) & 0xFFFFFF) + 8) & 0x1F) == 5 )
        {
          v61 = *(_QWORD *)(v59 + 16 * (((unsigned __int64)v57 >> 6) & 0xFFFFFF));
LABEL_92:
          _InterlockedDecrement((volatile signed __int32 *)v56 + 66);
          ExReleasePushLockSharedEx((PULONG_PTR)v56 + 31, 0);
          KeLeaveCriticalRegion();
          *(_QWORD *)(4024LL * (unsigned int)v6 + *((_QWORD *)this + 16) + 600) = v61;
          if ( !*(_QWORD *)(4024LL * (unsigned int)v6 + *((_QWORD *)this + 16) + 600) )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 1196;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"m_pDisplaySource[VidPnSourceId].m_pCddShadowAllocation != NULL",
              1196LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          *(_DWORD *)(4024LL * (unsigned int)v6 + *((_QWORD *)this + 16) + 612) = 0;
          *(_QWORD *)(4024LL * (unsigned int)v6 + *((_QWORD *)this + 16) + 616) = 0LL;
          if ( !v67 )
          {
            goto LABEL_107;
          }
          if ( LODWORD(Object[0]) && Object[1] )
          {
            *(_DWORD *)(4024LL * (unsigned int)v6 + *((_QWORD *)this + 16) + 612) = Object[0];
            *(PVOID *)(4024LL * (unsigned int)v6 + *((_QWORD *)this + 16) + 616) = Object[1];
          }
          v62 = v68;
          *(_QWORD *)(4024LL * (unsigned int)v6 + *((_QWORD *)this + 16) + 88) = *(_QWORD *)(4024LL * (unsigned int)v6
                                                                                           + *((_QWORD *)this + 16)
                                                                                           + 600);
          if ( v68 )
          {
LABEL_106:
            *(_DWORD *)(4024LL * (unsigned int)v6 + *((_QWORD *)this + 16) + 608) = v62;
LABEL_107:
            if ( *(_DWORD *)(4024LL * (unsigned int)v6 + *((_QWORD *)this + 16) + 736) == 1 )
            {
              ADAPTER_DISPLAY::RemoveVidPnOwnership(this, v6);
            }
            ADAPTER_DISPLAY::SetCddDisplayMode((PERESOURCE **)this, v6, v8);
            return 0LL;
          }
          WdLogSingleEntry0(1LL);
          v63 = 1222LL;
LABEL_105:
          WdLogGlobalForLineNumber = v63;
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"0 != DoDShadowPitch", v63, 0LL, 0LL, 0LL, 0LL);
          goto LABEL_106;
        }
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
    v61 = 0LL;
    goto LABEL_92;
  }
  v20 = (ADAPTER_RENDER *)*((_QWORD *)a2 + 2);
  v74.hAllocation = *(HANDLE *)(v19 + 16);
  v21 = ADAPTER_RENDER::DdiDescribeAllocation(v20, &v74, v17);
  if ( v21 < 0 )
  {
    WdLogSingleEntry4(3LL, (__int64)a2, *(_QWORD *)(v12 + *((_QWORD *)this + 16) + 88), v6, v21);
    WdLogGlobalForLineNumber = 896;
    goto LABEL_21;
  }
  if ( v74.Width != v8->Width
    || v74.Height != v8->Height
    || v74.Format != D3DDDIFMT_A8R8G8B8
    || v74.RefreshRate.Numerator != v8->RefreshRate.Numerator
    || v74.RefreshRate.Denominator != v8->RefreshRate.Denominator
    || *(_DWORD *)(v12 + *((_QWORD *)this + 16) + 1020) != v8->DisplayOrientation )
  {
    goto LABEL_21;
  }
  return 0LL;
}
