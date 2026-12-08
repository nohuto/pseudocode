/*
 * XREFs of ?AcquireVidPnSourceOwner@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@PEBW4_D3DKMT_VIDPNSOURCEOWNER_TYPE@@PEBIIU_D3DKMT_VIDPNSOURCEOWNER_FLAGS@@@Z
 * Callers:
 *     ?SetVidPnSourceOwnerInternal@@YAJPEBU_D3DKMT_SETVIDPNSOURCEOWNER@@U_D3DKMT_VIDPNSOURCEOWNER_FLAGS@@PEBQEAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ?AcquireVidPnSourceOwnership@BLTQUEUE@@QEAAJPEAVDXGDEVICE@@@Z
 *     ?CheckSessionOwnership@DISPLAY_SOURCE@@QEAAEXZ
 *     ?GetCddInterface@ADAPTER_DISPLAY@@QEBAPEBU_CDDDXGK_INTERFACE@@I@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?HasContextWithHintType@DXGDEVICE@@QEAAEW4_D3DKMT_CLIENTHINT@@@Z
 *     ?IsAdapterSessionized@DXGADAPTER@@QEBA_NPEAU_LUID@@PEAIPEA_K@Z
 *     ?IsCoreResourceExclusiveOwner@ADAPTER_RENDER@@QEBAEXZ
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsPartOfDesktop@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?MoveContextToPendingDestroyList@OUTPUTDUPL_MGR@@QEAAXIPEAVDXGDEVICE@@HHW4_DXGK_DIAG_OUTPUTDUPL_DESTROY_REASON@@@Z
 *     ?ReleaseSharedVidPnSourceOwner@ADAPTER_DISPLAY@@AEAAEPEAVDXGDEVICE@@I@Z
 *     ?UpdateGammaRamp@ADAPTER_DISPLAY@@QEAAJI@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall ADAPTER_DISPLAY::AcquireVidPnSourceOwner(
        ADAPTER_DISPLAY *this,
        struct DXGDEVICE *a2,
        const enum _D3DKMT_VIDPNSOURCEOWNER_TYPE *a3,
        char *a4,
        unsigned int a5,
        struct _D3DKMT_VIDPNSOURCEOWNER_FLAGS a6)
{
  __int64 v10; // rbp
  const wchar_t *v11; // r9
  struct DXGPROCESS *Current; // rbx
  struct _LUID *v13; // rdx
  DXGADAPTER *v15; // rcx
  bool IsAdapterSessionized; // al
  __int64 v17; // r11
  __int64 v18; // rbx
  __int64 v19; // rdi
  __int64 CurrentProcess; // rax
  int ProcessSessionId; // eax
  __int64 v22; // rbx
  __int64 v23; // rax
  unsigned int v24; // eax
  __int64 v25; // rax
  unsigned int v26; // eax
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rdx
  unsigned int i; // ebx
  __int64 v31; // rdx
  unsigned int j; // eax
  __int64 v33; // r12
  __int64 v34; // rcx
  __int64 v35; // r9
  __int64 v36; // r10
  __int64 v37; // rax
  struct DXGDEVICE *v38; // r11
  int v39; // r8d
  struct DXGDEVICE *v40; // rax
  unsigned int v41; // ebx
  __int64 v42; // rax
  __int64 v43; // rcx
  __int64 v44; // r9
  __int64 v45; // rax
  __int64 v46; // r9
  __int64 v47; // r8
  __int64 v48; // rdx
  struct _D3DKMT_VIDPNSOURCEOWNER_FLAGS::$E3CFEB816EDED244F3F6DA55B10CA063::$8A2F5ADB3529A3A021294BA5D3A2A057 v49; // ebx
  signed __int64 v50; // r15
  __int64 v51; // r12
  __int64 v52; // rdx
  __int64 v53; // rcx
  struct DXGDEVICE *v54; // r9
  int v55; // eax
  int v56; // r8d
  __int64 v57; // rdx
  const struct _CDDDXGK_INTERFACE *CddInterface; // rax
  __int64 v59; // [rsp+28h] [rbp-60h]
  __int64 v60; // [rsp+30h] [rbp-58h]
  __int64 v61; // [rsp+38h] [rbp-50h]
  __int64 v62; // [rsp+40h] [rbp-48h]
  _DWORD v63[4]; // [rsp+50h] [rbp-38h] BYREF
  unsigned int v64; // [rsp+90h] [rbp+8h] BYREF

  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner(*((PERESOURCE **)this + 2)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2108;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"IsCoreResourceExclusiveOwner()",
      2108LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v10 = a5;
  if ( *((_DWORD *)this + 24) < a5 )
  {
    WdLogSingleEntry3(2LL, (__int64)a2, a5, -1073741811LL);
    v62 = 0LL;
    v11 = L"Device 0x%I64x: Invalid Output (0x%I64x) specified, returning 0x%I64x";
    v61 = 0LL;
    v60 = -1073741811LL;
    WdLogGlobalForLineNumber = 2115;
LABEL_5:
    v59 = v10;
    goto LABEL_100;
  }
  if ( !a3 || !a4 )
  {
    WdLogSingleEntry5(2LL, (__int64)a2, (__int64)a3, (__int64)a4, (__int64)a3, -1073741811LL);
    v62 = -1073741811LL;
    v11 = L"Device 0x%I64x: Invalid parameter (0x%I64x 0x%I64x 0x%I64x) specified, returning 0x%I64x";
    v61 = (__int64)a3;
    v60 = (__int64)a4;
    v59 = (__int64)a3;
    WdLogGlobalForLineNumber = 2132;
    goto LABEL_100;
  }
  v63[0] = 0;
  Current = DXGPROCESS::GetCurrent();
  if ( !Current )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2142;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pProcess", 2142LL, 0LL, 0LL, 0LL, 0LL);
  }
  (*(void (__fastcall **)(_DWORD *, _QWORD, _QWORD))(*((_QWORD *)Current + 11) + 240LL))(v63, 0LL, 0LL);
  if ( !v63[0] )
  {
    WdLogSingleEntry2(3LL, (__int64)a2, -1073741790LL);
    WdLogGlobalForLineNumber = 2151;
    return 3221225506LL;
  }
  v15 = (DXGADAPTER *)*((_QWORD *)this + 2);
  v64 = 0;
  IsAdapterSessionized = DXGADAPTER::IsAdapterSessionized(v15, v13, &v64, 0LL);
  if ( IsAdapterSessionized )
  {
    if ( !(_DWORD)v17 )
    {
      v18 = v64;
      v19 = IsAdapterSessionized;
      WdLogSingleEntry5(2LL, (__int64)a2, 0LL, IsAdapterSessionized, v64, -1073741790LL);
      WdLogGlobalForLineNumber = 2171;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Console session is trying to acquire ownership of a session adapter, device 0x%I64x, RemoteSession = 0x%I64x, bI"
         "sAdapterSessionized = 0x%I64x, AdapterSessionId = 0x%I64x, returning 0x%I64x",
        (__int64)a2,
        0LL,
        v19,
        v18,
        -1073741790LL);
      if ( !(unsigned __int8)WdIsDebuggerPresent(1LL) )
      {
        return 3221225506LL;
      }
      DbgPrintEx(0x65u, 0, "Breaking in so rcoote can check why console app is taking sessionized output ownership");
LABEL_20:
      __debugbreak();
      return 3221225506LL;
    }
    CurrentProcess = PsGetCurrentProcess();
    ProcessSessionId = PsGetProcessSessionId(CurrentProcess);
    v22 = v64;
    if ( v64 != ProcessSessionId )
    {
      v23 = PsGetCurrentProcess();
      v24 = PsGetProcessSessionId(v23);
      WdLogSingleEntry4(2LL, (__int64)a2, (unsigned int)v22, v24, -1073741790LL);
      WdLogGlobalForLineNumber = 2192;
      v25 = PsGetCurrentProcess();
      v26 = PsGetProcessSessionId(v25);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Remote session trying acquire ownership of a different sessions adapter, device 0x%I64x, AdapterSession  = 0x%I6"
         "4x, Current Session  = 0x%I64x",
        (__int64)a2,
        v22,
        v26,
        -1073741790LL,
        0LL);
      LOBYTE(v27) = 1;
      if ( !(unsigned __int8)WdIsDebuggerPresent(v27) )
      {
        return 3221225506LL;
      }
      DbgPrintEx(
        0x65u,
        0,
        "Breaking in so rcoote can check why remote app is trying to take ownership of a remote session ouput");
      goto LABEL_20;
    }
  }
  else if ( (_DWORD)v17 )
  {
    WdLogSingleEntry5(3LL, (__int64)a2, v17, IsAdapterSessionized, v64, -1073741790LL);
    WdLogGlobalForLineNumber = 2216;
    return 3221225506LL;
  }
  v28 = *(_QWORD *)(*((_QWORD *)a2 + 2) + 16LL);
  if ( !v28 || !ADAPTER_RENDER::IsCoreResourceExclusiveOwner(*(ADAPTER_RENDER **)(v28 + 3176)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2224;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(pRenderAdapter != NULL) && (pRenderAdapter->GetRenderCore()->IsCoreResourceExclusiveOwner())",
      2224LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  for ( i = 0; ; ++i )
  {
    if ( i >= (unsigned int)v10 )
    {
      if ( DXGDEVICE::HasContextWithHintType((ADAPTER_RENDER **)a2, (enum _D3DKMT_CLIENTHINT)v29) )
      {
        WdLogSingleEntry1(4LL, (__int64)a2);
        WdLogGlobalForLineNumber = 2452;
      }
      if ( !(_DWORD)v10 )
      {
        return 0LL;
      }
      v49 = a6.0;
      v50 = (char *)a3 - a4;
      v51 = (unsigned int)v10;
      while ( 1 )
      {
        v52 = *((_QWORD *)this + 16);
        v53 = 4024LL * *(unsigned int *)a4;
        v54 = *(struct DXGDEVICE **)(v53 + v52 + 728);
        if ( !v54 )
        {
          break;
        }
        v55 = *(_DWORD *)&a4[v50];
        if ( v55 != 4 )
        {
          v56 = *(_DWORD *)(v53 + v52 + 736);
          if ( v54 == a2 )
          {
            if ( v56 != v55 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 2480;
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"m_pDisplaySource[pVidPnSourceId[i]].m_VidPnSourceOwnerType == pVidPnSourceOwnerType[i]",
                2480LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            goto LABEL_89;
          }
          if ( v56 != 1 || v55 == 1 )
          {
            WdLogSingleEntry0();
            WdLogGlobalForLineNumber = 2490;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"(D3DKMT_VIDPNSOURCEOWNER_SHARED == m_pDisplaySource[pVidPnSourceId[i]].m_VidPnSourceOwnerType) && (D3DKMT_"
               "VIDPNSOURCEOWNER_SHARED != pVidPnSourceOwnerType[i])",
              2490LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          ADAPTER_DISPLAY::ReleaseSharedVidPnSourceOwner(
            (PERESOURCE **)this,
            *(ADAPTER_RENDER ***)(4024LL * *(unsigned int *)a4 + *((_QWORD *)this + 16) + 728),
            *(_DWORD *)a4);
          goto LABEL_88;
        }
LABEL_89:
        if ( *(_DWORD *)&a4[v50] == 4 )
        {
          *(_QWORD *)(4024LL * *(unsigned int *)a4 + *((_QWORD *)this + 16) + 744) = a2;
        }
        else
        {
          v57 = *((_QWORD *)this + 58);
          if ( v57 )
          {
            BLTQUEUE::AcquireVidPnSourceOwnership((BLTQUEUE *)(*(_QWORD *)(v57 + 8) + 3040LL * *(unsigned int *)a4), a2);
          }
          *(_QWORD *)(4024LL * *(unsigned int *)a4 + *((_QWORD *)this + 16) + 728) = a2;
          *(_DWORD *)(4024LL * *(unsigned int *)a4 + *((_QWORD *)this + 16) + 736) = *(_DWORD *)&a4[v50];
          *(struct _D3DKMT_VIDPNSOURCEOWNER_FLAGS::$E3CFEB816EDED244F3F6DA55B10CA063::$8A2F5ADB3529A3A021294BA5D3A2A057 *)(4024LL * *(unsigned int *)a4 + *((_QWORD *)this + 16) + 740) = v49;
        }
        *(_QWORD *)(4024LL * *(unsigned int *)a4 + *((_QWORD *)this + 16) + 752) = *((_QWORD *)a2 + 5);
        ADAPTER_DISPLAY::UpdateGammaRamp((DXGADAPTER **)this, *(_DWORD *)a4);
        WdLogSingleEntry4(4LL, (__int64)a2, *(unsigned int *)a4, *(int *)&a4[v50], v51);
        WdLogGlobalForLineNumber = 2537;
        if ( *(_DWORD *)&a4[v50] == 3 )
        {
          CddInterface = ADAPTER_DISPLAY::GetCddInterface(this, *(_DWORD *)a4);
          if ( CddInterface )
          {
            (*((void (__fastcall **)(_QWORD))CddInterface + 2))(*(_QWORD *)CddInterface);
          }
        }
        a4 += 4;
        if ( !--v10 )
        {
          return 0LL;
        }
      }
      if ( *(_DWORD *)(v53 + v52 + 736) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 2500;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"D3DKMT_VIDPNSOURCEOWNER_UNOWNED == m_pDisplaySource[pVidPnSourceId[i]].m_VidPnSourceOwnerType",
          2500LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
LABEL_88:
      OUTPUTDUPL_MGR::MoveContextToPendingDestroyList(*((_QWORD *)this + 15), *(_DWORD *)a4, 0LL, 0, 0, 1);
      goto LABEL_89;
    }
    v10 = i;
    v31 = a3[i];
    if ( a3[i] != D3DKMT_VIDPNSOURCEOWNER_SHARED
      && a3[i] != D3DKMT_VIDPNSOURCEOWNER_EXCLUSIVE
      && (unsigned int)(a3[i] - 3) > 1 )
    {
      WdLogSingleEntry5(2LL, (__int64)a2, i, *(unsigned int *)&a4[4 * i], v31, -1073741811LL);
      v11 = L"Device 0x%I64x: Invalid OwnerType (0x%I64x 0x%I64x 0x%I64x) specified, returning 0x%I64x";
      v62 = -1073741811LL;
      v61 = a3[i];
      v60 = *(unsigned int *)&a4[4 * i];
      WdLogGlobalForLineNumber = 2244;
      goto LABEL_5;
    }
    if ( *((_DWORD *)this + 24) <= *(_DWORD *)&a4[4 * i] )
    {
      WdLogSingleEntry5(2LL, (__int64)a2, i, *(unsigned int *)&a4[4 * i], v31, -1073741811LL);
      v11 = L"Device 0x%I64x: Invalid VidPnSourceId (0x%I64x 0x%I64x 0x%I64x) specified, returning 0x%I64x";
      v62 = -1073741811LL;
      v61 = a3[i];
      v60 = *(unsigned int *)&a4[4 * i];
      WdLogGlobalForLineNumber = 2259;
      goto LABEL_5;
    }
    if ( *((_QWORD *)a2 + 237) != *((_QWORD *)this + 2) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2264;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pDevice->GetDisplayAdapter(pVidPnSourceId[i]) == this->GetAdapter()",
        2264LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( !DISPLAY_SOURCE::CheckSessionOwnership((DISPLAY_SOURCE *)(*((_QWORD *)this + 16)
                                                                 + 4024LL * *(unsigned int *)&a4[4 * i])) )
    {
      v48 = *(unsigned int *)&a4[4 * i];
      v41 = -1071774910;
      WdLogSingleEntry2(3LL, v48, -1071774910LL);
      WdLogGlobalForLineNumber = 2274;
      return v41;
    }
    for ( j = 0; j < i; ++j )
    {
      v33 = j;
      v34 = *(unsigned int *)&a4[4 * j];
      if ( *(_DWORD *)&a4[4 * i] == (_DWORD)v34 )
      {
        WdLogSingleEntry5(2LL, (__int64)a2, i, j, v34, -1073741811LL);
        v11 = L"Device 0x%I64x: All VidPnSourceId have to be distinct but entry 0x%I64x and 0x%I64x have identical value o"
               "f 0x%I64x, returning 0x%I64x";
        v62 = -1073741811LL;
        v61 = *(unsigned int *)&a4[4 * v33];
        v60 = v33;
        v59 = i;
        WdLogGlobalForLineNumber = 2291;
        goto LABEL_100;
      }
    }
    if ( !ADAPTER_DISPLAY::IsPartOfDesktop(this, *(_DWORD *)&a4[4 * i]) )
    {
      v46 = *(unsigned int *)&a4[4 * i];
      v47 = i;
      v41 = -1071774972;
      WdLogSingleEntry4(3LL, (__int64)a2, v47, v46, -1071774972LL);
      WdLogGlobalForLineNumber = 2309;
      return v41;
    }
    v29 = a3[i];
    if ( (_DWORD)v29 != 1 )
    {
      if ( (_DWORD)v29 != 3 || !*((_DWORD *)a2 + 116) )
      {
        goto LABEL_45;
      }
      WdLogSingleEntry5(2LL, (__int64)a2, i, *(unsigned int *)&a4[4 * i], v29, -1073741811LL);
      v62 = -1073741811LL;
      v11 = L"Device 0x%I64x: No-Legacy device can't acquire D3DKMT_VIDPNSOURCEOWNER_EXCLUSIVEGDI(0x%I64x 0x%I64x 0x%I64x)"
             ", returning 0x%I64x";
      WdLogGlobalForLineNumber = 2341;
      v61 = a3[i];
      v60 = *(unsigned int *)&a4[4 * i];
      v59 = i;
LABEL_100:
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v11, (__int64)a2, v59, v60, v61, v62);
      return 3221225485LL;
    }
    if ( !*((_DWORD *)a2 + 116) )
    {
      WdLogSingleEntry5(2LL, (__int64)a2, i, *(unsigned int *)&a4[4 * i], v29, -1073741811LL);
      v62 = -1073741811LL;
      v11 = L"Device 0x%I64x: Legacy device can't acquire D3DKMT_VIDPNSOURCEOWNER_SHARED (0x%I64x 0x%I64x 0x%I64x), returning 0x%I64x";
      WdLogGlobalForLineNumber = 2325;
      v61 = a3[i];
      v60 = *(unsigned int *)&a4[4 * i];
      v59 = i;
      goto LABEL_100;
    }
LABEL_45:
    v35 = *((_QWORD *)this + 16);
    v36 = *(unsigned int *)&a4[4 * i];
    v37 = 4024 * v36;
    v38 = *(struct DXGDEVICE **)(4024 * v36 + v35 + 728);
    if ( !v38 )
    {
      if ( *(_DWORD *)(v37 + v35 + 736) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 2441;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"D3DKMT_VIDPNSOURCEOWNER_UNOWNED == m_pDisplaySource[pVidPnSourceId[i]].m_VidPnSourceOwnerType",
          2441LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      goto LABEL_62;
    }
    v39 = *(_DWORD *)(v37 + v35 + 736);
    if ( v38 == a2 )
    {
      if ( v39 != (_DWORD)v29 )
      {
        _mm_lfence();
        WdLogSingleEntry5(
          2LL,
          (__int64)a2,
          *(unsigned int *)&a4[4 * i],
          *(int *)(4024LL * *(unsigned int *)&a4[4 * i] + *((_QWORD *)this + 16) + 736),
          v29,
          -1073741811LL);
        v62 = -1073741811LL;
        WdLogGlobalForLineNumber = 2363;
        v61 = a3[i];
        v60 = *(int *)(4024LL * *(unsigned int *)&a4[4 * i] + *((_QWORD *)this + 16) + 736);
        v59 = *(unsigned int *)&a4[4 * i];
LABEL_49:
        v11 = L"Device 0x%I64x: VidPn 0x%I64x can't change owner type from 0x%I64x to 0x%I64x, returning 0x%I64x";
        goto LABEL_100;
      }
      goto LABEL_62;
    }
    if ( v39 != 1 )
    {
      goto LABEL_68;
    }
    if ( (_DWORD)v29 == 1 )
    {
      break;
    }
    v40 = *(struct DXGDEVICE **)(4024 * v36 + v35 + 744);
    if ( v40 == a2 )
    {
      if ( (_DWORD)v29 != 4 )
      {
        WdLogSingleEntry5(2LL, (__int64)a2, v36, 4LL, v29, -1073741811LL);
        v62 = -1073741811LL;
        WdLogGlobalForLineNumber = 2421;
        v61 = a3[i];
        v60 = 4LL;
        v59 = *(unsigned int *)&a4[4 * i];
        goto LABEL_49;
      }
    }
    else if ( v40 )
    {
      v41 = -1071774910;
      WdLogSingleEntry4(3LL, (__int64)a2, v36, v29, -1071774910LL);
      WdLogGlobalForLineNumber = 2433;
      return v41;
    }
LABEL_62:
    v10 = a5;
  }
  if ( (*(_DWORD *)(*((_QWORD *)a2 + 5) + 408LL) & 4) != 0 && (*(_DWORD *)(*((_QWORD *)v38 + 5) + 408LL) & 4) != 0 )
  {
    _mm_lfence();
    v42 = i;
    v41 = -1071774910;
    WdLogSingleEntry5(
      3LL,
      (__int64)a2,
      *(int *)(4024LL * *(unsigned int *)&a4[4 * v42] + *((_QWORD *)this + 16) + 736),
      *(unsigned int *)&a4[4 * v42],
      v29,
      -1071774910LL);
    LOBYTE(v43) = 1;
    WdLogGlobalForLineNumber = 2387;
    if ( (unsigned __int8)WdIsDebuggerPresent(v43) )
    {
      DbgPrintEx(0x65u, 0, "Breaking in to allow debug of potential DWM swap chain leak");
      __debugbreak();
    }
  }
  else
  {
LABEL_68:
    _mm_lfence();
    v44 = *(unsigned int *)&a4[4 * i];
    v45 = i;
    v41 = -1071774910;
    WdLogSingleEntry5(
      3LL,
      (__int64)a2,
      *(int *)(4024 * v44 + *((_QWORD *)this + 16) + 736),
      v44,
      a3[v45],
      -1071774910LL);
    WdLogGlobalForLineNumber = 2408;
  }
  return v41;
}
