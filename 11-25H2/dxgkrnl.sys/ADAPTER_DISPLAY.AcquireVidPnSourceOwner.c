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
  __int64 v17; // rdx
  __int64 v18; // r11
  __int64 v19; // rbx
  __int64 v20; // rdi
  __int64 CurrentProcess; // rax
  int ProcessSessionId; // eax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rbx
  __int64 v26; // rax
  unsigned int v27; // eax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rax
  unsigned int v31; // eax
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rdx
  unsigned int i; // ebx
  __int64 v36; // rdx
  unsigned int j; // eax
  __int64 v38; // r12
  __int64 v39; // rcx
  __int64 v40; // r9
  __int64 v41; // r10
  __int64 v42; // rax
  struct DXGDEVICE *v43; // r11
  int v44; // r8d
  struct DXGDEVICE *v45; // rax
  unsigned int v46; // ebx
  __int64 v47; // rax
  __int64 v48; // rcx
  __int64 v49; // r9
  __int64 v50; // rax
  __int64 v51; // r9
  __int64 v52; // r8
  __int64 v53; // rdx
  struct _D3DKMT_VIDPNSOURCEOWNER_FLAGS::$E3CFEB816EDED244F3F6DA55B10CA063::$8A2F5ADB3529A3A021294BA5D3A2A057 v54; // ebx
  signed __int64 v55; // r15
  __int64 v56; // r12
  __int64 v57; // rdx
  __int64 v58; // rcx
  struct DXGDEVICE *v59; // r9
  int v60; // eax
  int v61; // r8d
  __int64 v62; // rdx
  const struct _CDDDXGK_INTERFACE *CddInterface; // rax
  __int64 v64; // [rsp+28h] [rbp-60h]
  __int64 v65; // [rsp+30h] [rbp-58h]
  __int64 v66; // [rsp+38h] [rbp-50h]
  __int64 v67; // [rsp+40h] [rbp-48h]
  _DWORD v68[4]; // [rsp+50h] [rbp-38h] BYREF
  unsigned int v69; // [rsp+90h] [rbp+8h] BYREF

  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner(*((PERESOURCE **)this + 2)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2094;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"IsCoreResourceExclusiveOwner()",
      2094LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v10 = a5;
  if ( *((_DWORD *)this + 24) < a5 )
  {
    WdLogSingleEntry3(2LL, (__int64)a2, a5, -1073741811LL);
    v67 = 0LL;
    v11 = L"Device 0x%I64x: Invalid Output (0x%I64x) specified, returning 0x%I64x";
    v66 = 0LL;
    v65 = -1073741811LL;
    WdLogGlobalForLineNumber = 2101;
LABEL_5:
    v64 = v10;
    goto LABEL_100;
  }
  if ( !a3 || !a4 )
  {
    WdLogSingleEntry5(2LL, (__int64)a2, (__int64)a3, (__int64)a4, (__int64)a3, -1073741811LL);
    v67 = -1073741811LL;
    v11 = L"Device 0x%I64x: Invalid parameter (0x%I64x 0x%I64x 0x%I64x) specified, returning 0x%I64x";
    v66 = (__int64)a3;
    v65 = (__int64)a4;
    v64 = (__int64)a3;
    WdLogGlobalForLineNumber = 2118;
    goto LABEL_100;
  }
  v68[0] = 0;
  Current = DXGPROCESS::GetCurrent();
  if ( !Current )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2128;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pProcess", 2128LL, 0LL, 0LL, 0LL, 0LL);
  }
  (*(void (__fastcall **)(_DWORD *, _QWORD, _QWORD))(*((_QWORD *)Current + 11) + 240LL))(v68, 0LL, 0LL);
  if ( !v68[0] )
  {
    WdLogSingleEntry2(3LL, (__int64)a2, -1073741790LL);
    WdLogGlobalForLineNumber = 2137;
    return 3221225506LL;
  }
  v15 = (DXGADAPTER *)*((_QWORD *)this + 2);
  v69 = 0;
  IsAdapterSessionized = DXGADAPTER::IsAdapterSessionized(v15, v13, &v69, 0LL);
  if ( IsAdapterSessionized )
  {
    if ( !(_DWORD)v18 )
    {
      v19 = v69;
      v20 = IsAdapterSessionized;
      WdLogSingleEntry5(2LL, (__int64)a2, 0LL, IsAdapterSessionized, v69, -1073741790LL);
      WdLogGlobalForLineNumber = 2157;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Console session is trying to acquire ownership of a session adapter, device 0x%I64x, RemoteSession = 0x%I64x, bI"
         "sAdapterSessionized = 0x%I64x, AdapterSessionId = 0x%I64x, returning 0x%I64x",
        (__int64)a2,
        0LL,
        v20,
        v19,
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
    CurrentProcess = PsGetCurrentProcess(IsAdapterSessionized, v17);
    ProcessSessionId = PsGetProcessSessionId(CurrentProcess);
    v25 = v69;
    if ( v69 != ProcessSessionId )
    {
      v26 = PsGetCurrentProcess(v24, v23);
      v27 = PsGetProcessSessionId(v26);
      WdLogSingleEntry4(2LL, (__int64)a2, (unsigned int)v25, v27, -1073741790LL);
      WdLogGlobalForLineNumber = 2178;
      v30 = PsGetCurrentProcess(v29, v28);
      v31 = PsGetProcessSessionId(v30);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Remote session trying acquire ownership of a different sessions adapter, device 0x%I64x, AdapterSession  = 0x%I6"
         "4x, Current Session  = 0x%I64x",
        (__int64)a2,
        v25,
        v31,
        -1073741790LL,
        0LL);
      LOBYTE(v32) = 1;
      if ( !(unsigned __int8)WdIsDebuggerPresent(v32) )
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
  else if ( (_DWORD)v18 )
  {
    WdLogSingleEntry5(3LL, (__int64)a2, v18, IsAdapterSessionized, v69, -1073741790LL);
    WdLogGlobalForLineNumber = 2202;
    return 3221225506LL;
  }
  v33 = *(_QWORD *)(*((_QWORD *)a2 + 2) + 16LL);
  if ( !v33 || !ADAPTER_RENDER::IsCoreResourceExclusiveOwner(*(ADAPTER_RENDER **)(v33 + 3176)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2210;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(pRenderAdapter != NULL) && (pRenderAdapter->GetRenderCore()->IsCoreResourceExclusiveOwner())",
      2210LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  for ( i = 0; ; ++i )
  {
    if ( i >= (unsigned int)v10 )
    {
      if ( DXGDEVICE::HasContextWithHintType((ADAPTER_RENDER **)a2, (enum _D3DKMT_CLIENTHINT)v34) )
      {
        WdLogSingleEntry1(4LL, (__int64)a2);
        WdLogGlobalForLineNumber = 2438;
      }
      if ( !(_DWORD)v10 )
      {
        return 0LL;
      }
      v54 = a6.0;
      v55 = (char *)a3 - a4;
      v56 = (unsigned int)v10;
      while ( 1 )
      {
        v57 = *((_QWORD *)this + 16);
        v58 = 4032LL * *(unsigned int *)a4;
        v59 = *(struct DXGDEVICE **)(v58 + v57 + 728);
        if ( !v59 )
        {
          break;
        }
        v60 = *(_DWORD *)&a4[v55];
        if ( v60 != 4 )
        {
          v61 = *(_DWORD *)(v58 + v57 + 736);
          if ( v59 == a2 )
          {
            if ( v61 != v60 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 2466;
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"m_pDisplaySource[pVidPnSourceId[i]].m_VidPnSourceOwnerType == pVidPnSourceOwnerType[i]",
                2466LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            goto LABEL_89;
          }
          if ( v61 != 1 || v60 == 1 )
          {
            WdLogSingleEntry0();
            WdLogGlobalForLineNumber = 2476;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"(D3DKMT_VIDPNSOURCEOWNER_SHARED == m_pDisplaySource[pVidPnSourceId[i]].m_VidPnSourceOwnerType) && (D3DKMT_"
               "VIDPNSOURCEOWNER_SHARED != pVidPnSourceOwnerType[i])",
              2476LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          ADAPTER_DISPLAY::ReleaseSharedVidPnSourceOwner(
            (PERESOURCE **)this,
            *(ADAPTER_RENDER ***)(4032LL * *(unsigned int *)a4 + *((_QWORD *)this + 16) + 728),
            *(_DWORD *)a4);
          goto LABEL_88;
        }
LABEL_89:
        if ( *(_DWORD *)&a4[v55] == 4 )
        {
          *(_QWORD *)(4032LL * *(unsigned int *)a4 + *((_QWORD *)this + 16) + 744) = a2;
        }
        else
        {
          v62 = *((_QWORD *)this + 58);
          if ( v62 )
          {
            BLTQUEUE::AcquireVidPnSourceOwnership((BLTQUEUE *)(*(_QWORD *)(v62 + 8) + 3040LL * *(unsigned int *)a4), a2);
          }
          *(_QWORD *)(4032LL * *(unsigned int *)a4 + *((_QWORD *)this + 16) + 728) = a2;
          *(_DWORD *)(4032LL * *(unsigned int *)a4 + *((_QWORD *)this + 16) + 736) = *(_DWORD *)&a4[v55];
          *(struct _D3DKMT_VIDPNSOURCEOWNER_FLAGS::$E3CFEB816EDED244F3F6DA55B10CA063::$8A2F5ADB3529A3A021294BA5D3A2A057 *)(4032LL * *(unsigned int *)a4 + *((_QWORD *)this + 16) + 740) = v54;
        }
        *(_QWORD *)(4032LL * *(unsigned int *)a4 + *((_QWORD *)this + 16) + 752) = *((_QWORD *)a2 + 5);
        ADAPTER_DISPLAY::UpdateGammaRamp((DXGADAPTER **)this, *(_DWORD *)a4);
        WdLogSingleEntry4(4LL, (__int64)a2, *(unsigned int *)a4, *(int *)&a4[v55], v56);
        WdLogGlobalForLineNumber = 2523;
        if ( *(_DWORD *)&a4[v55] == 3 )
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
      if ( *(_DWORD *)(v58 + v57 + 736) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 2486;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"D3DKMT_VIDPNSOURCEOWNER_UNOWNED == m_pDisplaySource[pVidPnSourceId[i]].m_VidPnSourceOwnerType",
          2486LL,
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
    v36 = a3[i];
    if ( a3[i] != D3DKMT_VIDPNSOURCEOWNER_SHARED
      && a3[i] != D3DKMT_VIDPNSOURCEOWNER_EXCLUSIVE
      && (unsigned int)(a3[i] - 3) > 1 )
    {
      WdLogSingleEntry5(2LL, (__int64)a2, i, *(unsigned int *)&a4[4 * i], v36, -1073741811LL);
      v11 = L"Device 0x%I64x: Invalid OwnerType (0x%I64x 0x%I64x 0x%I64x) specified, returning 0x%I64x";
      v67 = -1073741811LL;
      v66 = a3[i];
      v65 = *(unsigned int *)&a4[4 * i];
      WdLogGlobalForLineNumber = 2230;
      goto LABEL_5;
    }
    if ( *((_DWORD *)this + 24) <= *(_DWORD *)&a4[4 * i] )
    {
      WdLogSingleEntry5(2LL, (__int64)a2, i, *(unsigned int *)&a4[4 * i], v36, -1073741811LL);
      v11 = L"Device 0x%I64x: Invalid VidPnSourceId (0x%I64x 0x%I64x 0x%I64x) specified, returning 0x%I64x";
      v67 = -1073741811LL;
      v66 = a3[i];
      v65 = *(unsigned int *)&a4[4 * i];
      WdLogGlobalForLineNumber = 2245;
      goto LABEL_5;
    }
    if ( *((_QWORD *)a2 + 237) != *((_QWORD *)this + 2) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2250;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pDevice->GetDisplayAdapter(pVidPnSourceId[i]) == this->GetAdapter()",
        2250LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( !DISPLAY_SOURCE::CheckSessionOwnership((DISPLAY_SOURCE *)(*((_QWORD *)this + 16)
                                                                 + 4032LL * *(unsigned int *)&a4[4 * i])) )
    {
      v53 = *(unsigned int *)&a4[4 * i];
      v46 = -1071774910;
      WdLogSingleEntry2(3LL, v53, -1071774910LL);
      WdLogGlobalForLineNumber = 2260;
      return v46;
    }
    for ( j = 0; j < i; ++j )
    {
      v38 = j;
      v39 = *(unsigned int *)&a4[4 * j];
      if ( *(_DWORD *)&a4[4 * i] == (_DWORD)v39 )
      {
        WdLogSingleEntry5(2LL, (__int64)a2, i, j, v39, -1073741811LL);
        v11 = L"Device 0x%I64x: All VidPnSourceId have to be distinct but entry 0x%I64x and 0x%I64x have identical value o"
               "f 0x%I64x, returning 0x%I64x";
        v67 = -1073741811LL;
        v66 = *(unsigned int *)&a4[4 * v38];
        v65 = v38;
        v64 = i;
        WdLogGlobalForLineNumber = 2277;
        goto LABEL_100;
      }
    }
    if ( !ADAPTER_DISPLAY::IsPartOfDesktop(this, *(_DWORD *)&a4[4 * i]) )
    {
      v51 = *(unsigned int *)&a4[4 * i];
      v52 = i;
      v46 = -1071774972;
      WdLogSingleEntry4(3LL, (__int64)a2, v52, v51, -1071774972LL);
      WdLogGlobalForLineNumber = 2295;
      return v46;
    }
    v34 = a3[i];
    if ( (_DWORD)v34 != 1 )
    {
      if ( (_DWORD)v34 != 3 || !*((_DWORD *)a2 + 116) )
      {
        goto LABEL_45;
      }
      WdLogSingleEntry5(2LL, (__int64)a2, i, *(unsigned int *)&a4[4 * i], v34, -1073741811LL);
      v67 = -1073741811LL;
      v11 = L"Device 0x%I64x: No-Legacy device can't acquire D3DKMT_VIDPNSOURCEOWNER_EXCLUSIVEGDI(0x%I64x 0x%I64x 0x%I64x)"
             ", returning 0x%I64x";
      WdLogGlobalForLineNumber = 2327;
      v66 = a3[i];
      v65 = *(unsigned int *)&a4[4 * i];
      v64 = i;
LABEL_100:
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v11, (__int64)a2, v64, v65, v66, v67);
      return 3221225485LL;
    }
    if ( !*((_DWORD *)a2 + 116) )
    {
      WdLogSingleEntry5(2LL, (__int64)a2, i, *(unsigned int *)&a4[4 * i], v34, -1073741811LL);
      v67 = -1073741811LL;
      v11 = L"Device 0x%I64x: Legacy device can't acquire D3DKMT_VIDPNSOURCEOWNER_SHARED (0x%I64x 0x%I64x 0x%I64x), returning 0x%I64x";
      WdLogGlobalForLineNumber = 2311;
      v66 = a3[i];
      v65 = *(unsigned int *)&a4[4 * i];
      v64 = i;
      goto LABEL_100;
    }
LABEL_45:
    v40 = *((_QWORD *)this + 16);
    v41 = *(unsigned int *)&a4[4 * i];
    v42 = 4032 * v41;
    v43 = *(struct DXGDEVICE **)(4032 * v41 + v40 + 728);
    if ( !v43 )
    {
      if ( *(_DWORD *)(v42 + v40 + 736) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 2427;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"D3DKMT_VIDPNSOURCEOWNER_UNOWNED == m_pDisplaySource[pVidPnSourceId[i]].m_VidPnSourceOwnerType",
          2427LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      goto LABEL_62;
    }
    v44 = *(_DWORD *)(v42 + v40 + 736);
    if ( v43 == a2 )
    {
      if ( v44 != (_DWORD)v34 )
      {
        _mm_lfence();
        WdLogSingleEntry5(
          2LL,
          (__int64)a2,
          *(unsigned int *)&a4[4 * i],
          *(int *)(4032LL * *(unsigned int *)&a4[4 * i] + *((_QWORD *)this + 16) + 736),
          v34,
          -1073741811LL);
        v67 = -1073741811LL;
        WdLogGlobalForLineNumber = 2349;
        v66 = a3[i];
        v65 = *(int *)(4032LL * *(unsigned int *)&a4[4 * i] + *((_QWORD *)this + 16) + 736);
        v64 = *(unsigned int *)&a4[4 * i];
LABEL_49:
        v11 = L"Device 0x%I64x: VidPn 0x%I64x can't change owner type from 0x%I64x to 0x%I64x, returning 0x%I64x";
        goto LABEL_100;
      }
      goto LABEL_62;
    }
    if ( v44 != 1 )
    {
      goto LABEL_68;
    }
    if ( (_DWORD)v34 == 1 )
    {
      break;
    }
    v45 = *(struct DXGDEVICE **)(4032 * v41 + v40 + 744);
    if ( v45 == a2 )
    {
      if ( (_DWORD)v34 != 4 )
      {
        WdLogSingleEntry5(2LL, (__int64)a2, v41, 4LL, v34, -1073741811LL);
        v67 = -1073741811LL;
        WdLogGlobalForLineNumber = 2407;
        v66 = a3[i];
        v65 = 4LL;
        v64 = *(unsigned int *)&a4[4 * i];
        goto LABEL_49;
      }
    }
    else if ( v45 )
    {
      v46 = -1071774910;
      WdLogSingleEntry4(3LL, (__int64)a2, v41, v34, -1071774910LL);
      WdLogGlobalForLineNumber = 2419;
      return v46;
    }
LABEL_62:
    v10 = a5;
  }
  if ( (*(_DWORD *)(*((_QWORD *)a2 + 5) + 408LL) & 4) != 0 && (*(_DWORD *)(*((_QWORD *)v43 + 5) + 408LL) & 4) != 0 )
  {
    _mm_lfence();
    v47 = i;
    v46 = -1071774910;
    WdLogSingleEntry5(
      3LL,
      (__int64)a2,
      *(int *)(4032LL * *(unsigned int *)&a4[4 * v47] + *((_QWORD *)this + 16) + 736),
      *(unsigned int *)&a4[4 * v47],
      v34,
      -1071774910LL);
    LOBYTE(v48) = 1;
    WdLogGlobalForLineNumber = 2373;
    if ( (unsigned __int8)WdIsDebuggerPresent(v48) )
    {
      DbgPrintEx(0x65u, 0, "Breaking in to allow debug of potential DWM swap chain leak");
      __debugbreak();
    }
  }
  else
  {
LABEL_68:
    _mm_lfence();
    v49 = *(unsigned int *)&a4[4 * i];
    v50 = i;
    v46 = -1071774910;
    WdLogSingleEntry5(
      3LL,
      (__int64)a2,
      *(int *)(4032 * v49 + *((_QWORD *)this + 16) + 736),
      v49,
      a3[v50],
      -1071774910LL);
    WdLogGlobalForLineNumber = 2394;
  }
  return v46;
}
