/*
 * XREFs of ?Initialize@ADAPTER_RENDER@@QEAAJXZ
 * Callers:
 *     ?CreateRenderCore@ADAPTER_RENDER@@SAJPEAVDXGADAPTER@@PEAPEAV1@@Z
 * Callees:
 *     ??1DXGCRITICALREGION@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?CheckMcdmDdiSubmission@DXGADAPTER@@AEAAJXZ
 *     ?ConfigureSysMm@ADAPTER_RENDER@@QEAAJPEATSYSMM_IOMMU_STATE@@@Z
 *     ?CreateSynchronizationObjectInternal@@YAJPEAVDXGDEVICE@@_NPEAVADAPTER_RENDER@@PEAU_D3DKMT_CREATESYNCHRONIZATIONOBJECT2@@U_VIDSCH_SYNC_OBJECT_CLIENTHINT@@IPEAPEAVDXGSYNCOBJECT@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAPEAVDXGADAPTERSYNCOBJECT@@@Z
 *     ?DdiGetNodeMetadata@DXGADAPTER@@QEAAJIPEAU_DXGK_NODEMETADATA@@@Z
 *     ?DdiQueryAdapterInfo@DXGADAPTER@@QEAAJPEAU_DXGKARG_QUERYADAPTERINFO@@@Z
 *     ?Enter@DXGCRITICALREGION@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetNumDifferentPhysicalAdapters@DXGADAPTER@@QEBAIXZ
 *     ?GetVidSchSibmitDataSize@ADAPTER_RENDER@@QEAAIXZ
 *     ?InitializeDisplayUserModeDriverNames@ADAPTER_RENDER@@AEAAJPEAU_UNICODE_STRING@@0@Z
 *     ?InitializeUserModeDriverNames@ADAPTER_RENDER@@AEAAJPEAU_UNICODE_STRING@@0@Z
 *     ?IsClockCalibrationSupported@ADAPTER_RENDER@@QEBAEXZ
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?IsGpuVirtualAddressingSupported@DXGADAPTER@@QEBAEXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DpiGetDriverStorePath
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall ADAPTER_RENDER::Initialize(ADAPTER_RENDER *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  wchar_t *v4; // rax
  wchar_t *v5; // rax
  const wchar_t *v6; // rax
  __int64 v7; // rdx
  _OWORD *v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rdx
  unsigned int v12; // esi
  unsigned int v13; // ebx
  unsigned int VidSchSibmitDataSize; // eax
  __int64 result; // rax
  DXGADAPTER *v16; // rcx
  bool IsDxgmms2; // bl
  __int64 v18; // rdx
  const wchar_t *v19; // r9
  unsigned int *v20; // rbx
  unsigned __int64 v21; // rbx
  SIZE_T v22; // rax
  PVOID v23; // rax
  __int64 v24; // r8
  unsigned int v25; // r12d
  int v26; // r13d
  unsigned int i; // r14d
  DXGADAPTER *v28; // rcx
  int v29; // eax
  unsigned int j; // esi
  DXGADAPTER *v31; // rcx
  unsigned int v32; // eax
  __int64 v33; // rcx
  __int64 v34; // rdx
  unsigned int v35; // r12d
  DXGADAPTER *v36; // rcx
  __int64 v37; // rcx
  SIZE_T v38; // r8
  unsigned __int16 *v39; // rsi
  unsigned __int64 v40; // rbx
  SIZE_T v41; // rax
  _DWORD *v42; // rax
  _DWORD *v43; // r15
  SIZE_T v44; // rax
  PVOID v45; // rax
  SIZE_T v46; // rax
  PVOID v47; // rax
  __int64 v48; // r8
  int *v49; // rcx
  __int64 v50; // r8
  DXGADAPTER *v51; // rcx
  unsigned int k; // ebx
  struct _DXGK_NODEMETADATA *v53; // r15
  int NodeMetadata; // r12d
  __int64 v55; // rdx
  int v56; // eax
  int v57; // edx
  __int64 v58; // r14
  DXGADAPTER *v59; // rcx
  int v60; // eax
  __int64 v61; // xmm1_8
  int v62; // eax
  __int64 v63; // rbx
  struct DXGGLOBAL *Global; // rax
  __int64 v65; // rax
  __int64 v66; // rdx
  __int64 v67; // rax
  int SynchronizationObjectInternal; // eax
  __int64 v69; // rsi
  int *v70; // rcx
  unsigned int NumDifferentPhysicalAdapters; // r14d
  unsigned int v72; // eax
  __int64 v73; // rcx
  unsigned __int64 v74; // rbx
  SIZE_T v75; // rax
  unsigned __int64 v76; // r12
  unsigned int *v77; // rax
  __int64 v78; // r8
  unsigned int *v79; // rsi
  unsigned int *v80; // rax
  DXGADAPTER *v81; // rcx
  int v82; // r13d
  char v83; // dl
  __int64 v84; // r14
  unsigned int *v85; // r15
  unsigned int v86; // ecx
  __int64 v87; // rbx
  const wchar_t *v88; // r9
  __int64 Flags; // [rsp+28h] [rbp-E0h]
  char v90; // [rsp+58h] [rbp-B0h]
  int v91; // [rsp+5Ch] [rbp-ACh] BYREF
  unsigned int v92; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int v93; // [rsp+64h] [rbp-A4h] BYREF
  unsigned int v94; // [rsp+68h] [rbp-A0h]
  unsigned int v95; // [rsp+6Ch] [rbp-9Ch]
  _WORD v96[4]; // [rsp+70h] [rbp-98h] BYREF
  _DWORD *v97; // [rsp+78h] [rbp-90h]
  int v98; // [rsp+80h] [rbp-88h] BYREF
  unsigned int v99; // [rsp+84h] [rbp-84h] BYREF
  unsigned int v100; // [rsp+88h] [rbp-80h] BYREF
  unsigned int v101; // [rsp+8Ch] [rbp-7Ch] BYREF
  __int64 v102; // [rsp+90h] [rbp-78h]
  struct _DXGKARG_QUERYADAPTERINFO v103; // [rsp+98h] [rbp-70h] BYREF
  struct _DXGKARG_QUERYADAPTERINFO v104; // [rsp+C8h] [rbp-40h] BYREF
  struct _DXGKARG_QUERYADAPTERINFO v105; // [rsp+F8h] [rbp-10h] BYREF
  struct _DXGKARG_QUERYADAPTERINFO v106; // [rsp+128h] [rbp+20h] BYREF
  struct _DXGKARG_QUERYADAPTERINFO v107; // [rsp+158h] [rbp+50h] BYREF
  _DWORD v108[24]; // [rsp+188h] [rbp+80h] BYREF
  __int128 v109; // [rsp+1E8h] [rbp+E0h] BYREF
  __int64 v110; // [rsp+1F8h] [rbp+F0h]
  int v111; // [rsp+200h] [rbp+F8h]
  wchar_t Str[264]; // [rsp+208h] [rbp+100h] BYREF

  v2 = *((_QWORD *)this + 2);
  *((_OWORD *)this + 34) = *(_OWORD *)(v2 + 1840);
  *((_OWORD *)this + 35) = *(_OWORD *)(v2 + 1872);
  *((_OWORD *)this + 36) = *(_OWORD *)(v2 + 1888);
  *((_OWORD *)this + 37) = *(_OWORD *)(v2 + 1856);
  if ( *((_WORD *)this + 296) )
  {
    v3 = *(_QWORD *)(v2 + 216);
    v98 = 520;
    if ( (int)DpiGetDriverStorePath(v3, (char *)Str, &v98) >= 0 )
    {
      v4 = wcsstr(Str, L"FileRepository");
      if ( v4 )
      {
        v5 = wcsstr(v4, L"\\");
        if ( v5 )
        {
          v6 = v5 + 1;
          if ( v6 )
          {
            if ( !wcsstr(*((const wchar_t **)this + 75), v6) )
            {
              if ( *((_WORD *)this + 280) )
              {
                *((_WORD *)this + 280) = 0;
                *((_QWORD *)this + 71) = 0LL;
              }
              if ( *((_WORD *)this + 288) )
              {
                *((_WORD *)this + 288) = 0;
                *((_QWORD *)this + 73) = 0LL;
              }
              *((_WORD *)this + 296) = 0;
              *((_QWORD *)this + 75) = 0LL;
            }
          }
        }
      }
    }
  }
  v7 = *((_QWORD *)this + 2);
  v8 = (_OWORD *)((char *)this + 320);
  *((_OWORD *)this + 38) = *(_OWORD *)(v7 + 1984);
  *((_OWORD *)this + 39) = *(_OWORD *)(v7 + 2000);
  *((_OWORD *)this + 42) = *(_OWORD *)(v7 + 1920);
  *(_OWORD *)((char *)this + 696) = *(_OWORD *)(v7 + 1944);
  *((_DWORD *)this + 172) = *(_DWORD *)(v7 + 1936);
  *((_DWORD *)this + 173) = *(_DWORD *)(v7 + 1940);
  *((_DWORD *)this + 178) = *(_DWORD *)(v7 + 1960);
  *((_DWORD *)this + 179) = *(_DWORD *)(v7 + 1964);
  *((_OWORD *)this + 40) = *(_OWORD *)(v7 + 2016);
  *((_OWORD *)this + 41) = *(_OWORD *)(v7 + 2032);
  if ( (int)ADAPTER_RENDER::InitializeUserModeDriverNames(
              this,
              (struct _UNICODE_STRING *)(v7 + 1800),
              (struct _UNICODE_STRING *)this + 20) < 0
    || (int)ADAPTER_RENDER::InitializeUserModeDriverNames(
              this,
              (struct _UNICODE_STRING *)(*((_QWORD *)this + 2) + 1816LL),
              (struct _UNICODE_STRING *)this + 26) < 0 )
  {
    v13 = -1073741438;
    WdLogSingleEntry2(2LL, *((_QWORD *)this + 2), -1073741438LL);
    v88 = L"Adapter 0x%I64x: Invalidly formatted user mode driver name, returning 0x%I64x";
    WdLogGlobalForLineNumber = 932;
    goto LABEL_198;
  }
  if ( (int)ADAPTER_RENDER::InitializeDisplayUserModeDriverNames(
              this,
              (struct _UNICODE_STRING *)(*((_QWORD *)this + 2) + 2112LL),
              (struct _UNICODE_STRING *)this + 32) < 0
    || (int)ADAPTER_RENDER::InitializeDisplayUserModeDriverNames(
              this,
              (struct _UNICODE_STRING *)(*((_QWORD *)this + 2) + 2128LL),
              (struct _UNICODE_STRING *)this + 33) < 0 )
  {
    v13 = -1073741438;
    WdLogSingleEntry2(2LL, *((_QWORD *)this + 2), -1073741438LL);
    v88 = L"Adapter 0x%I64x: Invalidly formatted user mode display driver name, returning 0x%I64x";
    WdLogGlobalForLineNumber = 965;
LABEL_198:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v88, *((_QWORD *)this + 2), -1073741438LL, 0LL, 0LL, 0LL);
    return v13;
  }
  if ( *(_WORD *)v8 )
  {
    if ( **((_WORD **)this + 41) == 35 )
    {
      v9 = *((_QWORD *)this + 2);
      if ( *(_WORD *)(v9 + 2072) )
      {
        *v8 = *(_OWORD *)(v9 + 2072);
      }
    }
  }
  if ( *((_WORD *)this + 208) )
  {
    if ( **((_WORD **)this + 53) == 35 )
    {
      v10 = *((_QWORD *)this + 2);
      if ( *(_WORD *)(v10 + 2088) )
      {
        *((_OWORD *)this + 26) = *(_OWORD *)(v10 + 2088);
      }
    }
  }
  ExInitializeRundownProtection((PEX_RUNDOWN_REF)this + 173);
  v11 = *((_QWORD *)this + 2);
  v12 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 216) + 64LL) + 40LL) + 28LL);
  v92 = v12;
  if ( !*(_BYTE *)(v11 + 209) && !*((_WORD *)this + 160) && (*(_DWORD *)(v11 + 3024) & 8) == 0 )
  {
    v13 = -1073741438;
    WdLogSingleEntry2(2LL, v11, -1073741438LL);
    Flags = *((_QWORD *)this + 2);
    WdLogGlobalForLineNumber = 982;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Adapter 0x%I64x: Invalid user mode driver name, returning 0x%I64x",
      Flags,
      -1073741438LL,
      0LL,
      0LL,
      0LL);
    return v13;
  }
  VidSchSibmitDataSize = ADAPTER_RENDER::GetVidSchSibmitDataSize(this);
  if ( ExInitializeLookasideListEx(
         (PLOOKASIDE_LIST_EX)((char *)this + 1424),
         0LL,
         0LL,
         NonPagedPoolNx,
         0,
         VidSchSibmitDataSize,
         'KgxD',
         0) < 0 )
  {
    WdLogSingleEntry3(3LL, (__int64)this, -1073741801LL, 0LL);
    result = 3221225495LL;
    WdLogGlobalForLineNumber = 992;
    return result;
  }
  *((_BYTE *)this + 1369) = 1;
  BYTE1(v91) = 0;
  DXGCRITICALREGION::Enter((DXGCRITICALREGION *)&v91);
  v16 = (DXGADAPTER *)*((_QWORD *)this + 2);
  if ( !*((_BYTE *)v16 + 209) )
  {
    IsDxgmms2 = DXGADAPTER::IsDxgmms2(v16);
    *((_QWORD *)this + 95) = *(_QWORD *)((char *)DXGGLOBAL::GetGlobal() + (IsDxgmms2 ? 8 : 0) + 256);
    v18 = *(_QWORD *)((char *)DXGGLOBAL::GetGlobal() + (IsDxgmms2 ? 8 : 0) + 272);
    *((_QWORD *)this + 92) = v18;
    if ( !*((_QWORD *)this + 95) || !v18 )
    {
      v13 = -1073741438;
      WdLogSingleEntry2(2LL, (__int64)this, -1073741438LL);
      v19 = L"Adapter 0x%I64x: Unsupported display driver model, returning 0x%I64x";
      WdLogGlobalForLineNumber = 1021;
LABEL_68:
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v19, (__int64)this, -1073741438LL, 0LL, 0LL, 0LL);
      goto LABEL_40;
    }
  }
  v20 = (unsigned int *)*((_QWORD *)this + 2);
  if ( DXGADAPTER::IsGpuVirtualAddressingSupported((DXGADAPTER *)v20) )
  {
    v21 = v20[74];
    v22 = 144 * v21;
    v94 = v21;
    if ( !is_mul_ok(v21, 0x90uLL) )
    {
      v22 = -1LL;
    }
    v23 = operator new[](v22, 0x4B677844u, POOL_FLAG_PAGED);
    *((_QWORD *)this + 158) = v23;
    if ( !v23 )
    {
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 1036;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to allocate m_pGpuMmuCaps",
        1036LL,
        0LL,
        0LL,
        0LL,
        0LL);
LABEL_39:
      v13 = -1073741801;
      goto LABEL_40;
    }
    v25 = 63;
    v26 = 0;
    for ( i = 0; i < (unsigned int)v21; ++i )
    {
      v28 = (DXGADAPTER *)*((_QWORD *)this + 2);
      v21 = *((_QWORD *)this + 158) + 144LL * i;
      if ( (*((_DWORD *)v28 + 629) & 0x40) != 0 )
      {
        *(_QWORD *)&v104.Type = 13LL;
        v104.pInputData = &v99;
        *(_QWORD *)&v104.InputDataSize = 4LL;
        *(_QWORD *)&v104.Flags.0 = 0LL;
        HIDWORD(v104.hKmdProcessHandle) = 0;
        v104.pOutputData = (void *)v21;
        v104.OutputDataSize = 24;
        v99 = i;
        if ( (int)DXGADAPTER::DdiQueryAdapterInfo(v28, &v104, v24) < 0 )
        {
          v13 = -1073741438;
          WdLogSingleEntry2(2LL, (__int64)this, -1073741438LL);
          v19 = L"Adapter 0x%I64x: Failed to query GpuMmu caps, returning 0x%I64x";
          WdLogGlobalForLineNumber = 1065;
        }
        else
        {
          v29 = *(_DWORD *)(v21 + 8);
          if ( v26 )
          {
            if ( v29 != v26 )
            {
              WdLogSingleEntry0(2LL);
              WdLogGlobalForLineNumber = 1083;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Virtual address bit count must be the same on all physical adapters",
                1083LL,
                0LL,
                0LL,
                0LL,
                0LL);
              goto LABEL_48;
            }
          }
          else
          {
            v26 = *(_DWORD *)(v21 + 8);
            if ( (unsigned int)(v29 - 13) > 0x32 )
            {
              WdLogSingleEntry2(2LL, 12LL, 63LL);
              WdLogGlobalForLineNumber = 1075;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"GpuMmu.VirtualAddressBitCount is invalid. It should be from %d to %d",
                12LL,
                63LL,
                0LL,
                0LL,
                0LL);
              goto LABEL_48;
            }
          }
          if ( (unsigned int)(*(_DWORD *)(v21 + 16) - 2) > 4 )
          {
            WdLogSingleEntry0(2LL);
            WdLogGlobalForLineNumber = 1091;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"GpuMmu.PageDirectoryCount is invalid. It should be from 2 to DXGK_MAX_PAGE_TABLE_LEVEL_COUNT\n",
              1091LL,
              0LL,
              0LL,
              0LL,
              0LL);
            v13 = -1073741438;
            goto LABEL_40;
          }
          if ( v12 < 0x5014 )
          {
            *(_DWORD *)v21 &= ~0x20u;
          }
          for ( j = 0; ; ++j )
          {
            if ( j >= *(_DWORD *)(v21 + 16) )
            {
              v12 = v92;
              goto LABEL_60;
            }
            *(_QWORD *)&v105.Flags.0 = 0LL;
            HIDWORD(v105.hKmdProcessHandle) = 0;
            v105.pInputData = v96;
            v31 = (DXGADAPTER *)*((_QWORD *)this + 2);
            *(_QWORD *)&v105.Type = 14LL;
            *(_QWORD *)&v105.InputDataSize = 4LL;
            v96[0] = j;
            v96[1] = i;
            v97 = (_DWORD *)(v21 + 4 * (j + 4LL * j + 6));
            v105.pOutputData = v97;
            *(_QWORD *)&v105.OutputDataSize = v92 < 0x5012 ? 16 : 20;
            if ( (int)DXGADAPTER::DdiQueryAdapterInfo(v31, &v105, v24) < 0 )
            {
              break;
            }
            if ( ((v97[4] - 1) & v97[4]) != 0 )
            {
              WdLogSingleEntry2(2LL, (__int64)this, j);
              WdLogGlobalForLineNumber = 1143;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Adapter 0x%I64x: Page table alignment of level %d must be power of 2",
                (__int64)this,
                j,
                0LL,
                0LL,
                0LL);
              goto LABEL_48;
            }
          }
          v13 = -1073741438;
          WdLogSingleEntry2(2LL, (__int64)this, -1073741438LL);
          WdLogGlobalForLineNumber = 1138;
          v19 = L"Adapter 0x%I64x: Failed to query page table level descriptor, returning 0x%I64x";
        }
        goto LABEL_68;
      }
      *(_DWORD *)(v21 + 8) = 63;
LABEL_60:
      v32 = *(_DWORD *)(v21 + 8);
      LODWORD(v21) = v94;
      if ( v25 >= v32 )
      {
        v25 = v32;
      }
    }
    if ( (_DWORD)v21 )
    {
      v33 = 0LL;
      v34 = (unsigned int)v21;
      do
      {
        v33 += 144LL;
        *(_DWORD *)(v33 + *((_QWORD *)this + 158) - 136) = v25;
        --v34;
      }
      while ( v34 );
    }
  }
  if ( *(int *)(*((_QWORD *)this + 2) + 2784LL) >= 4864 )
  {
    v35 = 0;
    while ( 2 )
    {
      v36 = (DXGADAPTER *)*((_QWORD *)this + 2);
      v94 = v35;
      if ( v35 < (unsigned int)DXGADAPTER::GetNumDifferentPhysicalAdapters(v36) )
      {
        v39 = (unsigned __int16 *)(*(_QWORD *)(v37 + 3040) + 344LL * v35);
        v95 = *v39;
        v40 = v95;
        v41 = 74LL * v95;
        if ( !is_mul_ok(v95, 0x4AuLL) )
        {
          v41 = v38;
        }
        v42 = operator new[](v41, 0x4B677844u, POOL_FLAG_PAGED);
        v97 = v42;
        v43 = v42;
        if ( !v42 )
        {
          WdLogSingleEntry1(6LL, (__int64)this);
          WdLogGlobalForLineNumber = 1187;
          DxgkLogInternalTriageEvent(
            0LL,
            262145LL,
            0xFFFFFFFFLL,
            L"Adapter 0x%I64x: Failed to allocate pNodeMetadata",
            (__int64)this,
            0LL,
            0LL,
            0LL,
            0LL);
          goto LABEL_39;
        }
        *((_QWORD *)v39 + 4) = v42;
        v44 = 44 * v40;
        v102 = *((_QWORD *)this + 2);
        if ( !is_mul_ok(v40, 0x2CuLL) )
        {
          v44 = -1LL;
        }
        v45 = operator new[](v44, 0x4B677844u, POOL_FLAG_PAGED);
        if ( !v45 )
        {
          WdLogSingleEntry1(6LL, (__int64)this);
          WdLogGlobalForLineNumber = 1198;
          DxgkLogInternalTriageEvent(
            0LL,
            262145LL,
            0xFFFFFFFFLL,
            L"Adapter 0x%I64x: Failed to allocate pNodePerfData",
            (__int64)this,
            0LL,
            0LL,
            0LL,
            0LL);
          goto LABEL_39;
        }
        *((_QWORD *)v39 + 13) = v45;
        v46 = 8 * v40;
        if ( !is_mul_ok(v40, 8uLL) )
        {
          v46 = -1LL;
        }
        v47 = operator new[](v46, 0x4B677844u, POOL_FLAG_PAGED);
        if ( !v47 )
        {
          WdLogSingleEntry1(6LL, (__int64)this);
          WdLogGlobalForLineNumber = 1208;
          DxgkLogInternalTriageEvent(
            0LL,
            262145LL,
            0xFFFFFFFFLL,
            L"Adapter 0x%I64x: Failed to allocate pNodePerfDataQueryTimes",
            (__int64)this,
            0LL,
            0LL,
            0LL,
            0LL);
          goto LABEL_39;
        }
        *((_QWORD *)v39 + 14) = v47;
        v49 = (int *)*((_QWORD *)this + 2);
        if ( v49[763] >= 2400 )
        {
          v100 = v35;
          v103.pInputData = &v100;
          *(_QWORD *)&v103.Type = 26LL;
          v103.pOutputData = v39 + 92;
          *(_QWORD *)&v103.InputDataSize = 4LL;
          *(_QWORD *)&v103.Flags.0 = 0LL;
          HIDWORD(v103.hKmdProcessHandle) = 0;
          v103.OutputDataSize = 28;
          if ( (int)DXGADAPTER::DdiQueryAdapterInfo((DXGADAPTER *)v49, &v103, v48) < 0 )
          {
            WdLogSingleEntry1(3LL, (__int64)this);
            WdLogGlobalForLineNumber = 1228;
          }
          v51 = (DXGADAPTER *)*((_QWORD *)this + 2);
          v103.pOutputData = v39 + 106;
          v103.Type = DXGKQAITYPE_GPUVERSION;
          v103.OutputDataSize = 128;
          if ( (int)DXGADAPTER::DdiQueryAdapterInfo(v51, &v103, v50) < 0 )
          {
            WdLogSingleEntry1(3LL, (__int64)this);
            WdLogGlobalForLineNumber = 1238;
          }
        }
        v90 = 0;
        for ( k = 0; k < v95; ++k )
        {
          v53 = (struct _DXGK_NODEMETADATA *)((char *)v43 + 74 * k);
          NodeMetadata = DXGADAPTER::DdiGetNodeMetadata(*((DXGADAPTER **)this + 2), k | (v35 << 16), v53);
          if ( NodeMetadata < 0 )
          {
            WdLogSingleEntry1(2LL, (__int64)this);
            WdLogGlobalForLineNumber = 1249;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Adapter 0x%I64x: Driver reported failure getting node metadata with valid parameters.",
              (__int64)this,
              0LL,
              0LL,
              0LL,
              0LL);
            v13 = NodeMetadata;
            goto LABEL_40;
          }
          v55 = *((_QWORD *)this + 2);
          if ( *(_DWORD *)(v55 + 2328) >= 0x9000u )
          {
            if ( (*(_BYTE *)&v53->Flags.0 & 1) != 0 )
            {
              if ( !v53->IoMmuSupported && !*((_BYTE *)v39 + 49) )
              {
                WdLogSingleEntry2(2LL, (__int64)this, k);
                WdLogGlobalForLineNumber = 1266;
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Adapter 0x%I64x, Node 0x%I64x: Driver reported ContextScheduling support for a node, but it doesn't support GPU VA.",
                  (__int64)this,
                  k,
                  0LL,
                  0LL,
                  0LL);
                goto LABEL_48;
              }
              if ( (**(_DWORD **)(v55 + 3056) & 0x20000) == 0 )
              {
                WdLogSingleEntry2(2LL, (__int64)this, k);
                WdLogGlobalForLineNumber = 1272;
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Adapter 0x%I64x, Node 0x%I64x: Driver reported ContextScheduling support for a node, but the OS didn't"
                   " allow HwSch to be enabled.",
                  (__int64)this,
                  k,
                  0LL,
                  0LL,
                  0LL);
                goto LABEL_48;
              }
              *((_BYTE *)this + 1880) = 1;
            }
            v43 = v97;
            v56 = *(_DWORD *)((char *)v97 + 74 * k + 68);
            if ( (v56 & 8) != 0 )
            {
              if ( *(int *)(v55 + 3052) < 3100 )
              {
                WdLogSingleEntry1(2LL, (__int64)this);
                WdLogGlobalForLineNumber = 1284;
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Adapter 0x%I64x: UserModeSubmission is only supported on WDDM3.1 and above.",
                  (__int64)this,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
                goto LABEL_48;
              }
              if ( (v56 & 1) == 0 )
              {
                WdLogSingleEntry2(2LL, (__int64)this, k);
                WdLogGlobalForLineNumber = 1290;
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Adapter 0x%I64x, Node 0x%I64x: Driver reported UserModeSubmission support for a node which doesn't sup"
                   "port ContextScheduling.",
                  (__int64)this,
                  k,
                  0LL,
                  0LL,
                  0LL);
                goto LABEL_48;
              }
              if ( (**(_DWORD **)(v55 + 3056) & 0x8000000) == 0 )
              {
                WdLogSingleEntry2(2LL, (__int64)this, k);
                WdLogGlobalForLineNumber = 1296;
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Adapter 0x%I64x, Node 0x%I64x: Driver reported UserModeSubmission support, but the OS didn't allow Use"
                   "rModeSubmission to be enabled.",
                  (__int64)this,
                  k,
                  0LL,
                  0LL,
                  0LL);
                goto LABEL_48;
              }
              if ( (*(_DWORD *)(v102 + 2512) & 0x800) == 0 )
              {
                WdLogSingleEntry2(2LL, (__int64)this, k);
                WdLogGlobalForLineNumber = 1302;
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Adapter 0x%I64x, Node 0x%I64x: Driver reported UserModeSubmission support, but NativeGpuFence cap is not set.",
                  (__int64)this,
                  k,
                  0LL,
                  0LL,
                  0LL);
                goto LABEL_48;
              }
              if ( !*(_QWORD *)(v55 + 1528)
                || !*(_QWORD *)(v55 + 1552)
                || !*(_QWORD *)(v55 + 1536)
                || !*(_QWORD *)(v55 + 1544)
                || !*(_QWORD *)(v55 + 1560) )
              {
                WdLogSingleEntry0(2LL);
                WdLogGlobalForLineNumber = 1314;
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Driver reports UserModeSubmission support, but does not support all relevant Doorbell DDIs.",
                  1314LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
                goto LABEL_48;
              }
              v90 = 1;
            }
            else if ( g_NativeFenceDebugTest )
            {
              v57 = *(_DWORD *)((char *)v97 + 74 * k + 68);
              if ( (v57 & 1) != 0 )
              {
                *(_DWORD *)((char *)v97 + 74 * k + 68) = v57 | 8;
                *((_DWORD *)this + 318) |= 1u;
                *((_DWORD *)this + 319) = 512;
                *((_DWORD *)this + 320) = 512;
              }
            }
            if ( (*(_DWORD *)((char *)v43 + 74 * k + 68) & 0xFFE0) != 0 )
            {
              WdLogSingleEntry2(2LL, (__int64)this, k);
              WdLogGlobalForLineNumber = 1331;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Adapter 0x%I64x, Node 0x%I64x: Driver should not set reserved bits.",
                (__int64)this,
                k,
                0LL,
                0LL,
                0LL);
              goto LABEL_48;
            }
          }
          else
          {
            v53->Flags.Value = 0;
            v43 = v97;
          }
          v58 = v102;
          if ( *((_BYTE *)v43 + 74 * k + 72) )
          {
            if ( (*(_DWORD *)(v102 + 2516) & 0x40) == 0 )
            {
              WdLogSingleEntry2(2LL, (__int64)this, k);
              WdLogGlobalForLineNumber = 1340;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Adapter 0x%I64x, Node 0x%I64x: Driver reported GpuMmu support for a node, but the adapter caps do not match.",
                (__int64)this,
                k,
                0LL,
                0LL,
                0LL);
              goto LABEL_48;
            }
            if ( (*((_DWORD *)v39 + 4) & 0xC0) != 0 )
            {
              WdLogSingleEntry2(2LL, (__int64)this, k);
              WdLogGlobalForLineNumber = 1345;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Adapter 0x%I64x, Node 0x%I64x: Driver set GpuMmuSupported, but adapter requires GpuVaIoMmu",
                (__int64)this,
                k,
                0LL,
                0LL,
                0LL);
              goto LABEL_48;
            }
            if ( k == v39[1] && !*(_BYTE *)(*((_QWORD *)this + 2) + 3089LL) )
            {
              *((_BYTE *)v39 + 48) = 1;
            }
            *((_BYTE *)v39 + 49) = 1;
          }
          if ( *((_BYTE *)v43 + 74 * k + 73) )
          {
            if ( (*(_DWORD *)(v58 + 2516) & 0x80u) == 0 )
            {
              WdLogSingleEntry2(2LL, (__int64)this, k);
              WdLogGlobalForLineNumber = 1359;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Adapter 0x%I64x, Node 0x%I64x: Driver reported IoMmu support for a node, but the adapter caps do not match.",
                (__int64)this,
                k,
                0LL,
                0LL,
                0LL);
              goto LABEL_48;
            }
            if ( (*((_DWORD *)v39 + 4) & 0xC0) != 0 )
            {
              WdLogSingleEntry2(2LL, (__int64)this, k);
              WdLogGlobalForLineNumber = 1364;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Adapter 0x%I64x, Node 0x%I64x: Driver set IoMmuSupported, but adapter requires GpuVaIoMmu",
                (__int64)this,
                k,
                0LL,
                0LL,
                0LL);
              goto LABEL_48;
            }
            if ( k == v39[1] && !*(_BYTE *)(*((_QWORD *)this + 2) + 3089LL) )
            {
              *((_BYTE *)v39 + 48) = 1;
            }
          }
          v35 = v94;
        }
        if ( !v90 )
        {
LABEL_135:
          ++v35;
          continue;
        }
        v59 = (DXGADAPTER *)*((_QWORD *)this + 2);
        v110 = 0LL;
        v111 = 0;
        memset(&v107, 0, 24);
        v107.Type = DXGKQAITYPE_NUMPOWERCOMPONENTS|0x20;
        v107.pOutputData = &v109;
        *(_OWORD *)&v107.OutputDataSize = 0LL;
        v107.OutputDataSize = 28;
        v109 = 0LL;
        v13 = DXGADAPTER::DdiQueryAdapterInfo(v59, &v107, v48);
        if ( (v13 & 0x80000000) == 0 )
        {
          if ( (unsigned int)(DWORD1(v109) - 1) > 0x3FFF )
          {
            WdLogSingleEntry2(2LL, DWORD1(v109), 0x4000LL);
            WdLogGlobalForLineNumber = 1393;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"DoorbellSize (0x%u) must be greater than 0 and less than 0x%u.",
              DWORD1(v109),
              0x4000LL,
              0LL,
              0LL,
              0LL);
          }
          else if ( (v109 & 0xFFFFFFFE) != 0 )
          {
            WdLogSingleEntry1(2LL, -1073741811LL);
            WdLogGlobalForLineNumber = 1400;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"DXGKQAITYPE_USERMODESUBMISSION_CAPS: Driver should not set reserved bits, returning 0x%I64x.",
              -1073741811LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          else
          {
            if ( (v109 & 1) == 0 || (unsigned int)(DWORD2(v109) - 1) <= 0x3FFF )
            {
              v60 = v111;
              v61 = v110;
              *(_OWORD *)((char *)this + 1272) = v109;
              *((_QWORD *)this + 161) = v61;
              *((_DWORD *)this + 324) = v60;
              goto LABEL_135;
            }
            WdLogSingleEntry2(2LL, DWORD2(v109), 0x4000LL);
            WdLogGlobalForLineNumber = 1410;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"SecondaryDoorbellSize (0x%u) must be greater than 0 and less than 0x%u.",
              DWORD2(v109),
              0x4000LL,
              0LL,
              0LL,
              0LL);
          }
LABEL_48:
          v13 = -1073741811;
          goto LABEL_40;
        }
        WdLogSingleEntry1(2LL, (__int64)this);
        WdLogGlobalForLineNumber = 1385;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Adapter 0x%I64x: Driver reported failure getting User mode submission Caps.",
          (__int64)this,
          0LL,
          0LL,
          0LL,
          0LL);
LABEL_40:
        DXGCRITICALREGION::~DXGCRITICALREGION((DXGCRITICALREGION *)&v91);
        return v13;
      }
      break;
    }
    if ( *(int *)(v37 + 2784) < 8960 )
    {
      *(_DWORD *)(v37 + 2512) &= 0xFFFFF87F;
    }
  }
  v62 = DXGADAPTER::CheckMcdmDdiSubmission(*((DXGADAPTER **)this + 2));
  if ( v62 < 0 )
  {
LABEL_159:
    v13 = v62;
    goto LABEL_40;
  }
  if ( !*(_BYTE *)(*((_QWORD *)this + 2) + 209LL) )
  {
    v92 = 0;
    v62 = ADAPTER_RENDER::ConfigureSysMm(this, (union SYSMM_IOMMU_STATE *)&v92);
    if ( v62 < 0 )
    {
      goto LABEL_159;
    }
    v63 = *((_QWORD *)this + 92);
    Global = DXGGLOBAL::GetGlobal();
    v65 = (*(__int64 (__fastcall **)(ADAPTER_RENDER *, _QWORD, __int64))(*(_QWORD *)(v63 + 8) + 24LL))(
            this,
            *(_QWORD *)(*((_QWORD *)this + 2) + 216LL),
            (__int64)Global + 152);
    *((_QWORD *)this + 93) = v65;
    if ( !v65 )
    {
      goto LABEL_39;
    }
    v66 = 0LL;
    if ( (v92 & 1) != 0 )
    {
      v66 = 1LL;
      if ( (v92 & 2) != 0 )
      {
        v66 = 3LL;
      }
    }
    v67 = (*(__int64 (__fastcall **)(ADAPTER_RENDER *, __int64))(*(_QWORD *)(*((_QWORD *)this + 95) + 8LL) + 8LL))(
            this,
            v66);
    *((_QWORD *)this + 96) = v67;
    if ( !v67 )
    {
      goto LABEL_39;
    }
  }
  memset(v108, 0, sizeof(v108));
  v108[3] |= 1u;
  v108[2] = 3;
  SynchronizationObjectInternal = CreateSynchronizationObjectInternal(
                                    0LL,
                                    1,
                                    this,
                                    (__int64)v108,
                                    11,
                                    0,
                                    (DXGSYNCOBJECT **)this + 113,
                                    0LL,
                                    0LL);
  v69 = SynchronizationObjectInternal;
  if ( SynchronizationObjectInternal < 0 )
  {
    WdLogSingleEntry2(2LL, (__int64)this, SynchronizationObjectInternal);
    WdLogGlobalForLineNumber = 1499;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Adapter 0x%I64x: CreateSynchronizationObjectInternal failed. Returning 0x%I64x",
      (__int64)this,
      v69,
      0LL,
      0LL,
      0LL);
    v13 = v69;
    goto LABEL_40;
  }
  v70 = (int *)*((_QWORD *)this + 2);
  if ( v70[696] >= 4864 )
  {
    NumDifferentPhysicalAdapters = DXGADAPTER::GetNumDifferentPhysicalAdapters((DXGADAPTER *)v70);
    v95 = NumDifferentPhysicalAdapters;
    v72 = 0;
    v93 = 0;
    v73 = 0LL;
    while ( v72 < NumDifferentPhysicalAdapters )
    {
      v74 = *(unsigned __int16 *)(344 * v73 + *(_QWORD *)(*((_QWORD *)this + 2) + 3040LL));
      v75 = 4 * v74;
      v76 = v74;
      if ( !is_mul_ok(v74, 4uLL) )
      {
        v75 = -1LL;
      }
      v77 = (unsigned int *)operator new[](v75, 0x4B677844u, POOL_FLAG_NON_PAGED);
      v79 = v77;
      if ( !v77 )
      {
        goto LABEL_39;
      }
      v101 = v93;
      v106.pOutputData = v77;
      v106.OutputDataSize = 4 * v74;
      v80 = &v93;
      v81 = (DXGADAPTER *)*((_QWORD *)this + 2);
      if ( NumDifferentPhysicalAdapters <= 1 )
      {
        v80 = &v101;
      }
      *(_QWORD *)&v106.Type = 10LL;
      *(_QWORD *)&v106.InputDataSize = 4LL;
      *(_QWORD *)&v106.Flags.0 = 0LL;
      HIDWORD(v106.hKmdProcessHandle) = 0;
      v106.pInputData = v80;
      v82 = DXGADAPTER::DdiQueryAdapterInfo(v81, &v106, v78);
      v83 = 1;
      if ( v82 < 0 )
      {
        goto LABEL_187;
      }
      if ( (_DWORD)v74 )
      {
        v84 = 0LL;
        v85 = v79;
        do
        {
          v86 = *v85;
          if ( *v85 - 1 <= 0x1E || v86 >= 0x41 )
          {
            v87 = *v85;
            WdLogSingleEntry3(2LL, (__int64)this, v87, v84);
            WdLogGlobalForLineNumber = 1547;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Adapter 0x%I64x: Invalid timestamp precision. Valid domain is {0, [32-64]}. Precision=%d, Node=%d",
              (__int64)this,
              v87,
              v84,
              0LL,
              0LL);
            v83 = 0;
          }
          else if ( !v86 )
          {
            *((_BYTE *)this + 968) = 1;
          }
          ++v84;
          ++v85;
          --v76;
        }
        while ( v76 );
        if ( !v83 )
        {
LABEL_187:
          DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v79);
          *((_BYTE *)this + 968) = 0;
          v79 = 0LL;
          if ( v82 >= 0 )
          {
            v13 = -1073741438;
            WdLogSingleEntry2(2LL, (__int64)this, -1073741438LL);
            v19 = L"Adapter 0x%I64x: Precision data is bad. Returning 0x%I64x";
            WdLogGlobalForLineNumber = 1587;
            goto LABEL_68;
          }
          WdLogSingleEntry1(4LL, (__int64)this);
          WdLogGlobalForLineNumber = 1579;
        }
      }
      NumDifferentPhysicalAdapters = v95;
      *(_QWORD *)(344LL * v93 + *(_QWORD *)(*((_QWORD *)this + 2) + 3040LL) + 40) = v79;
      v72 = v93 + 1;
      v93 = v72;
      v73 = v72;
    }
    if ( ADAPTER_RENDER::IsClockCalibrationSupported(this) )
    {
      *((_QWORD *)this + 129) = -500000LL;
      KeInitializeTimer((PKTIMER)((char *)this + 1040));
      KeInitializeDpc((PRKDPC)((char *)this + 1104), (PKDEFERRED_ROUTINE)DxgkpCalibrateGpuTimerDpc, this);
    }
    if ( *((_BYTE *)this + 968) )
    {
      KeInitializeSpinLock((PKSPIN_LOCK)this + 157);
    }
  }
  DXGCRITICALREGION::~DXGCRITICALREGION((DXGCRITICALREGION *)&v91);
  return 0LL;
}
