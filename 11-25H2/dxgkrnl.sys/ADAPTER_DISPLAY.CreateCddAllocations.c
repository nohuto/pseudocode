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
  unsigned int v37; // eax
  __int64 v38; // r8
  int v39; // ecx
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
  int v51; // r12d
  int v52; // eax
  unsigned int v53; // eax
  __int64 v54; // rcx
  __int64 v55; // rdx
  int v56; // edx
  struct DXGPROCESS *v57; // r13
  unsigned int v58; // ebx
  unsigned int v59; // eax
  __int64 v60; // r8
  int v61; // ecx
  __int64 v62; // rbx
  int v63; // edx
  char v64; // [rsp+50h] [rbp-B0h]
  char v65; // [rsp+51h] [rbp-AFh]
  char v66; // [rsp+52h] [rbp-AEh]
  int v67; // [rsp+54h] [rbp-ACh]
  PVOID Object[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v69; // [rsp+68h] [rbp-98h]
  unsigned int v70; // [rsp+70h] [rbp-90h]
  struct DXGPROCESS *v71; // [rsp+78h] [rbp-88h]
  struct COREDEVICEACCESS *v72; // [rsp+80h] [rbp-80h]
  _DXGKARG_DESCRIBEALLOCATION v73; // [rsp+88h] [rbp-78h] BYREF
  PULONG_PTR PushLock; // [rsp+B8h] [rbp-48h]
  _QWORD v75[54]; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v76; // [rsp+270h] [rbp+170h] BYREF
  _DWORD v77[3]; // [rsp+280h] [rbp+180h] BYREF
  D3DDDI_RATIONAL v78; // [rsp+28Ch] [rbp+18Ch]
  int v79; // [rsp+294h] [rbp+194h]

  v6 = a3;
  v70 = a3;
  v72 = a5;
  memset(v75, 0, 424);
  *(_QWORD *)&v76 = a4;
  v8 = a4;
  *(_OWORD *)Object = 0LL;
  v9 = (PERESOURCE *)*((_QWORD *)this + 2);
  memset(&v73, 0, sizeof(v73));
  v67 = 0;
  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner(v9)
    || !DXGADAPTER::IsCoreResourceExclusiveOwner(*(PERESOURCE **)(*((_QWORD *)a2 + 2) + 16LL)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 848;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"IsCoreResourceExclusiveOwner() && pCddDevice->GetRenderAdapter()->IsCoreResourceExclusiveOwner()",
      848LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  Current = DXGPROCESS::GetCurrent();
  v11 = *((_QWORD *)this + 16);
  v12 = 4032 * v6;
  v71 = Current;
  if ( !DISPLAY_SOURCE::CheckSessionOwnership((DISPLAY_SOURCE *)(4032 * v6 + v11)) )
  {
    v13 = -1073741811;
    WdLogSingleEntry2(2LL, *((_QWORD *)this + 2), -1073741811LL);
    v14 = *((_QWORD *)this + 2);
    WdLogGlobalForLineNumber = 860;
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
  v16 = *(_QWORD *)(**(_QWORD **)(v12 + *((_QWORD *)this + 16) + 24) + 18784LL);
  if ( *((_QWORD *)DXGPROCESS::GetCurrent() + 7) != v16 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 868;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"DXGPROCESS::GetCurrent()->GetEProcess() == m_pDisplaySource[VidPnSourceId].m_SessionAdapterOwner->GetOwnedSession("
       ").GetEProcessCSRSS()",
      868LL,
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
    WdLogGlobalForLineNumber = 875;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"m_pDisplaySource[VidPnSourceId].m_pCddShadowAllocation != NULL",
      875LL,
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
      WdLogGlobalForLineNumber = 923;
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
      WdLogGlobalForLineNumber = 928;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"(m_pDisplaySource[VidPnSourceId].m_pCddPrimaryAllocation[0] == NULL) && (m_pDisplaySource[VidPnSourceId].m_pCddS"
         "hadowAllocation == NULL)",
        928LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
LABEL_26:
    v25 = *(_QWORD *)(*((_QWORD *)a2 + 2) + 16LL);
    if ( *((_QWORD *)a2 + 237) == v25 || (*((_BYTE *)a2 + 1917) & 1) != 0 )
    {
      v64 = 1;
      v26 = 0;
    }
    else
    {
      v64 = 0;
      if ( (*(_DWORD *)(v25 + 444) & 0x10) == 0 )
      {
        v65 = 0;
        v66 = 1;
        goto LABEL_60;
      }
      v26 = 1;
    }
    RefreshRate = v8->RefreshRate;
    v75[1] = 0LL;
    Width = v8->Width;
    Height = v8->Height;
    v78 = RefreshRate;
    v75[3] = v77;
    v65 = v26;
    v66 = 0;
    v79 = v6;
    v77[0] = Width;
    v77[1] = Height;
    v77[2] = 21;
    v75[0] = 2049LL;
    LODWORD(v75[2]) = 1;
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
      v75[4] = DxgkCreateDoDPrimarySection;
      v75[5] = Object;
      v67 = 4 * Height;
    }
    StandardAllocation = DXGDEVICE::CreateStandardAllocation(a2, (struct _D3DKM_CREATESTANDARDALLOCATION *)v75, v72);
    v13 = StandardAllocation;
    if ( StandardAllocation < 0 )
    {
      WdLogSingleEntry5(3LL, v8->Width, v8->Height, (__int64)a2, v6, StandardAllocation);
      WdLogGlobalForLineNumber = 1003;
LABEL_40:
      if ( Object[1] )
      {
        ObfDereferenceObject(Object[1]);
      }
      return v13;
    }
    if ( !LODWORD(v75[1]) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1019;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"NULL != CreateStandardAlloc.hResource",
        1019LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( !HIDWORD(v75[1]) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1021;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"0 != CreateStandardAlloc.hGlobalShare",
        1021LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    NumDifferentPhysicalAdapters = DXGADAPTER::GetNumDifferentPhysicalAdapters(*((DXGADAPTER **)this + 2));
    if ( NumDifferentPhysicalAdapters )
    {
      v32 = (unsigned int *)&v75[6] + 1;
      v33 = 4032 * v6;
      PushLock = (PULONG_PTR)((char *)v71 + 248);
      v34 = (char *)v71 + 248;
      v35 = v33 + 88;
      v69 = NumDifferentPhysicalAdapters;
      do
      {
        v36 = *v32;
        DXGPUSHLOCK::AcquireShared((PULONG_PTR)v34);
        v37 = (v36 >> 6) & 0xFFFFFF;
        if ( v37 < *((_DWORD *)v71 + 74)
          && (v38 = *((_QWORD *)v71 + 35), ((v36 >> 25) & 0x60) == (*(_BYTE *)(v38 + 16LL * v37 + 8) & 0x60))
          && (*(_DWORD *)(v38 + 16LL * v37 + 8) & 0x2000) == 0
          && (v39 = *(_DWORD *)(v38 + 16LL * v37 + 8) & 0x1F) != 0 )
        {
          if ( v39 == 5 )
          {
            v40 = *(_QWORD *)(v38 + 16LL * v37);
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
        --v69;
      }
      while ( v69 );
      LODWORD(v6) = v70;
      v8 = (const struct _D3DKMT_DISPLAYMODE *)v76;
    }
LABEL_60:
    v42 = 4032LL * (unsigned int)v6;
    v43 = *((_QWORD *)this + 16) + v42;
    if ( v64 )
    {
      v44 = *(void **)(*(_QWORD *)(*(_QWORD *)(v43 + 88) + 48LL) + 16LL);
      v45 = (ADAPTER_RENDER *)*((_QWORD *)a2 + 2);
      v73.hAllocation = v44;
      v46 = ADAPTER_RENDER::DdiDescribeAllocation(v45, &v73, v17);
      v47 = *((_QWORD *)this + 16);
      if ( v46 >= 0 )
      {
        *(D3DDDI_MULTISAMPLINGMETHOD *)(4032LL * (unsigned int)v6 + v47 + 1036) = v73.MultisampleMethod;
        *(_DWORD *)(*((_QWORD *)this + 16) + v42 + 1044) = v73.PrivateDriverFormatAttribute;
      }
      else
      {
        WdLogSingleEntry4(3LL, (__int64)a2, *(_QWORD *)(4032LL * (unsigned int)v6 + v47 + 88), (unsigned int)v6, v46);
        v48 = *((_QWORD *)this + 16);
        WdLogGlobalForLineNumber = 1055;
        *(_DWORD *)(v48 + v42 + 1036) = 1;
        *(_DWORD *)(4032LL * (unsigned int)v6 + *((_QWORD *)this + 16) + 1040) = 1;
        *(_DWORD *)(4032LL * (unsigned int)v6 + *((_QWORD *)this + 16) + 1044) = 0;
      }
    }
    else
    {
      *(_DWORD *)(v43 + 1036) = 1;
      *(_DWORD *)(4032LL * (unsigned int)v6 + *((_QWORD *)this + 16) + 1040) = 1;
      *(_DWORD *)(*((_QWORD *)this + 16) + v42 + 1044) = 0;
    }
    if ( v65 )
    {
      v63 = (int)Object[0];
      if ( !LODWORD(Object[0]) || !Object[1] )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1225;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"(SectionCreationInfo.Size != 0) && (SectionCreationInfo.Section != NULL)",
          1225LL,
          0LL,
          0LL,
          0LL,
          0LL);
        v63 = (int)Object[0];
      }
      *(_DWORD *)(4032LL * (unsigned int)v6 + *((_QWORD *)this + 16) + 612) = v63;
      *(PVOID *)(4032LL * (unsigned int)v6 + *((_QWORD *)this + 16) + 616) = Object[1];
      *(_QWORD *)(4032LL * (unsigned int)v6 + *((_QWORD *)this + 16) + 600) = *(_QWORD *)(4032LL * (unsigned int)v6
                                                                                        + *((_QWORD *)this + 16)
                                                                                        + 88);
      if ( !v67 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1238;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"0 != DoDShadowPitch", 1238LL, 0LL, 0LL, 0LL, 0LL);
      }
      *(_DWORD *)(4032LL * (unsigned int)v6 + *((_QWORD *)this + 16) + 608) = v67;
      goto LABEL_107;
    }
    v76 = 0LL;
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
    DWORD2(v76) = v8->Format;
    v75[3] = &v76;
    *(_QWORD *)&v76 = __PAIR64__(v50, v49);
    v75[0] = 2LL;
    LODWORD(v75[2]) = 2;
    if ( v66 )
    {
      v75[4] = DxgkCreateDoDPrimarySection;
      v51 = 4 * v49;
      LODWORD(v75[0]) = 2051;
      v75[5] = Object;
      HIDWORD(Object[0]) = 4 * v49 * v50;
    }
    else
    {
      v51 = v67;
    }
    v52 = DXGDEVICE::CreateStandardAllocation(a2, (struct _D3DKM_CREATESTANDARDALLOCATION *)v75, v72);
    v13 = v52;
    if ( v52 < 0 )
    {
      WdLogSingleEntry5(3LL, (unsigned int)v76, DWORD1(v76), (__int64)a2, (unsigned int)v6, v52);
      WdLogGlobalForLineNumber = 1148;
      if ( v64 )
      {
        DXGDEVICE::DestroyAllocationInternal(
          a2,
          0,
          0LL,
          *(struct DXGRESOURCE **)(*(_QWORD *)(4032LL * (unsigned int)v6 + *((_QWORD *)this + 16) + 88) + 40LL),
          0LL,
          DXGDEVICE::DestroyFlagsDefault);
        v53 = DXGADAPTER::GetNumDifferentPhysicalAdapters(*((DXGADAPTER **)this + 2));
        if ( v53 )
        {
          v54 = v53;
          v55 = 4032LL * (unsigned int)v6 + 88;
          do
          {
            *(_QWORD *)(v55 + *((_QWORD *)this + 16)) = 0LL;
            v55 += 8LL;
            --v54;
          }
          while ( v54 );
        }
      }
      goto LABEL_40;
    }
    if ( !HIDWORD(v75[6]) || !LODWORD(v75[1]) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1179;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"(NULL != CreateStandardAlloc.hAllocation[0]) && (NULL != CreateStandardAlloc.hResource)",
        1179LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v56 = HIDWORD(v76);
    if ( !HIDWORD(v76) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1184;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"0 != ShadowSurfaceData.Pitch",
        1184LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v56 = HIDWORD(v76);
    }
    v57 = v71;
    *(_DWORD *)(4032LL * (unsigned int)v6 + *((_QWORD *)this + 16) + 608) = v56;
    v58 = HIDWORD(v75[6]);
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)v57 + 31);
    v59 = (v58 >> 6) & 0xFFFFFF;
    if ( v59 < *((_DWORD *)v57 + 74) )
    {
      v60 = *((_QWORD *)v57 + 35);
      if ( ((v58 >> 25) & 0x60) == (*(_BYTE *)(v60 + 16LL * v59 + 8) & 0x60)
        && (*(_DWORD *)(v60 + 16LL * v59 + 8) & 0x2000) == 0 )
      {
        v61 = *(_DWORD *)(v60 + 16LL * v59 + 8) & 0x1F;
        if ( v61 )
        {
          if ( v61 == 5 )
          {
            v62 = *(_QWORD *)(v60 + 16LL * v59);
LABEL_92:
            _InterlockedDecrement((volatile signed __int32 *)v57 + 66);
            ExReleasePushLockSharedEx((PULONG_PTR)v57 + 31, 0);
            KeLeaveCriticalRegion();
            *(_QWORD *)(4032LL * (unsigned int)v6 + *((_QWORD *)this + 16) + 600) = v62;
            if ( !*(_QWORD *)(4032LL * (unsigned int)v6 + *((_QWORD *)this + 16) + 600) )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 1188;
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"m_pDisplaySource[VidPnSourceId].m_pCddShadowAllocation != NULL",
                1188LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            *(_DWORD *)(4032LL * (unsigned int)v6 + *((_QWORD *)this + 16) + 612) = 0;
            *(_QWORD *)(4032LL * (unsigned int)v6 + *((_QWORD *)this + 16) + 616) = 0LL;
            if ( v66 )
            {
              if ( LODWORD(Object[0]) && Object[1] )
              {
                *(_DWORD *)(4032LL * (unsigned int)v6 + *((_QWORD *)this + 16) + 612) = Object[0];
                *(PVOID *)(4032LL * (unsigned int)v6 + *((_QWORD *)this + 16) + 616) = Object[1];
              }
              *(_QWORD *)(4032LL * (unsigned int)v6 + *((_QWORD *)this + 16) + 88) = *(_QWORD *)(4032LL
                                                                                               * (unsigned int)v6
                                                                                               + *((_QWORD *)this + 16)
                                                                                               + 600);
              if ( !v51 )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 1214;
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"0 != DoDShadowPitch",
                  1214LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
              *(_DWORD *)(4032LL * (unsigned int)v6 + *((_QWORD *)this + 16) + 608) = v51;
            }
LABEL_107:
            if ( *(_DWORD *)(4032LL * (unsigned int)v6 + *((_QWORD *)this + 16) + 736) == 1 )
            {
              ADAPTER_DISPLAY::RemoveVidPnOwnership(this, v6);
            }
            ADAPTER_DISPLAY::SetCddDisplayMode((PERESOURCE **)this, v6, v8);
            return 0LL;
          }
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v62 = 0LL;
    goto LABEL_92;
  }
  v20 = (ADAPTER_RENDER *)*((_QWORD *)a2 + 2);
  v73.hAllocation = *(HANDLE *)(v19 + 16);
  v21 = ADAPTER_RENDER::DdiDescribeAllocation(v20, &v73, v17);
  if ( v21 < 0 )
  {
    WdLogSingleEntry4(3LL, (__int64)a2, *(_QWORD *)(v12 + *((_QWORD *)this + 16) + 88), v6, v21);
    WdLogGlobalForLineNumber = 894;
    goto LABEL_21;
  }
  if ( v73.Width != v8->Width
    || v73.Height != v8->Height
    || v73.Format != D3DDDIFMT_A8R8G8B8
    || v73.RefreshRate.Numerator != v8->RefreshRate.Numerator
    || v73.RefreshRate.Denominator != v8->RefreshRate.Denominator
    || *(_DWORD *)(v12 + *((_QWORD *)this + 16) + 1020) != v8->DisplayOrientation )
  {
    goto LABEL_21;
  }
  return 0LL;
}
