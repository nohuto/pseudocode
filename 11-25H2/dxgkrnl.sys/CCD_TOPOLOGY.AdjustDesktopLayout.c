/*
 * XREFs of ?AdjustDesktopLayout@CCD_TOPOLOGY@@QEAAJ_N@Z
 * Callers:
 *     ?ConvertVidPnToPathsModality@CCD_BTL@@QEAAJPEAVDMMVIDPN@@PEAPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?FunctionalizeWorker@CCD_TOPOLOGY@@AEAAJI_N@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?_QueryDesktopSurfaceRegionWithRotation@CCD_TOPOLOGY@@CAXAEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@_NPEAU_D3DKMDT_2DREGION@@@Z
 *     ?AdjustSlateVirtualMonitorsPosition@CCD_TOPOLOGY@@AEAAJPEAUtagRECT@@AEAIAEAJ@Z
 *     ?D3DKMDT_VPPR_GET_OFFSET_ROTATION@@YA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@W41@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetPathDescriptor@CCD_TOPOLOGY@@QEBAPEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@I@Z
 *     ?IsPrimaryClonePathByModality@CCD_TOPOLOGY@@QEBA_NI@Z
 *     ?IsVirtualSlate@CCD_TOPOLOGY@@AEAA_NPEAUD3DKMT_PATHMODALITY_DESCRIPTOR@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     Feature_FixBufferOverrunInAdjustDesktopLayout__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall CCD_TOPOLOGY::AdjustDesktopLayout(CCD_TOPOLOGY *this, char a2)
{
  unsigned int v2; // r15d
  unsigned int i; // edi
  __int64 v5; // rax
  unsigned __int16 v6; // cx
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *PathDescriptor; // rbx
  __int64 v8; // rcx
  unsigned int j; // edi
  __int64 v10; // rax
  unsigned __int16 v11; // cx
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v12; // rbx
  __int64 v13; // r14
  unsigned int v14; // ecx
  __int64 v15; // rcx
  struct DXGPROCESS *Current; // rax
  __int64 v17; // r13
  unsigned int v18; // r14d
  struct tagRECT *v19; // r12
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v21; // rcx
  SIZE_T v22; // rax
  SIZE_T v23; // rax
  __int64 v24; // rax
  unsigned __int16 v25; // cx
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v26; // rdi
  CCD_TOPOLOGY *v27; // rcx
  UINT cx; // edx
  void *v29; // rbx
  int v31; // eax
  unsigned int v32; // edi
  unsigned int v33; // r15d
  int v34; // ebx
  __int64 v35; // rax
  unsigned __int16 v36; // cx
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v37; // rax
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v38; // rdi
  int v39; // ecx
  int v40; // edx
  __int64 v41; // rdx
  unsigned int k; // r14d
  __int64 top; // rcx
  LONG left; // r13d
  __int64 v45; // rdx
  unsigned int v46; // r14d
  unsigned __int64 v47; // rax
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v48; // rax
  _QWORD *v49; // rax
  __int64 v50; // r13
  _QWORD *v51; // rax
  __int64 v52; // rcx
  int v53; // ecx
  int v55; // [rsp+5Ch] [rbp-65h] BYREF
  unsigned int v56; // [rsp+60h] [rbp-61h] BYREF
  int v57; // [rsp+64h] [rbp-5Dh]
  __int64 v58; // [rsp+68h] [rbp-59h]
  unsigned __int64 v59; // [rsp+70h] [rbp-51h]
  void *v60; // [rsp+78h] [rbp-49h]
  struct _D3DKMDT_2DREGION v61; // [rsp+80h] [rbp-41h] BYREF
  struct _D3DKMDT_2DREGION v62; // [rsp+88h] [rbp-39h] BYREF
  struct _D3DKMDT_2DREGION v63; // [rsp+90h] [rbp-31h] BYREF
  __int64 v64; // [rsp+98h] [rbp-29h]
  _BYTE v65[20]; // [rsp+A8h] [rbp-19h] BYREF
  __int128 v66; // [rsp+BCh] [rbp-5h]
  __int128 v67; // [rsp+CCh] [rbp+Bh]
  __int64 v68; // [rsp+DCh] [rbp+1Bh]
  int v69; // [rsp+E4h] [rbp+23h]

  v2 = 0;
  v55 = 0;
  for ( i = 0; ; ++i )
  {
    v5 = *((_QWORD *)this + 8);
    v6 = v5 ? *(_WORD *)(v5 + 20) : 0;
    if ( i >= v6 )
    {
      break;
    }
    PathDescriptor = CCD_TOPOLOGY::GetPathDescriptor(this, i);
    if ( (*(_DWORD *)PathDescriptor & 0x800LL) != 0 && CCD_TOPOLOGY::IsPrimaryClonePathByModality(this, i) )
    {
      if ( (unsigned int)D3DKMDT_VPPR_GET_OFFSET_ROTATION(*((_DWORD *)PathDescriptor + 33)) != 1 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 5281;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"D3DKMDT_VPPR_GET_OFFSET_ROTATION(pPathDescriptor->Rotation) == D3DKMDT_VPPR_IDENTITY",
          5281LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v62 = 0LL;
      CCD_TOPOLOGY::_QueryDesktopSurfaceRegionWithRotation(PathDescriptor, 0, &v62);
      v8 = *((_QWORD *)PathDescriptor + 31);
      if ( v8 )
      {
        *(_QWORD *)(v8 + 76) = *((_QWORD *)PathDescriptor + 18);
        *(_DWORD *)(*((_QWORD *)PathDescriptor + 31) + 72LL) |= 0x20u;
      }
      if ( (signed int)(v62.cx + *((_DWORD *)PathDescriptor + 36)) > v55 )
      {
        v55 = v62.cx + *((_DWORD *)PathDescriptor + 36);
      }
    }
  }
  for ( j = 0; ; ++j )
  {
    v10 = *((_QWORD *)this + 8);
    v11 = v10 ? *(_WORD *)(v10 + 20) : 0;
    if ( j >= v11 )
    {
      break;
    }
    v12 = CCD_TOPOLOGY::GetPathDescriptor(this, j);
    v13 = *(_QWORD *)v12;
    if ( (*(_QWORD *)v12 & 0x800LL) == 0 && CCD_TOPOLOGY::IsPrimaryClonePathByModality(this, j) )
    {
      *((_DWORD *)v12 + 36) = v55;
      v14 = *((_DWORD *)v12 + 33);
      *((_DWORD *)v12 + 37) = 0;
      *(_QWORD *)v12 = v13 | 0x800;
      if ( (unsigned int)D3DKMDT_VPPR_GET_OFFSET_ROTATION(v14) != 1 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 5326;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"D3DKMDT_VPPR_GET_OFFSET_ROTATION(pPathDescriptor->Rotation) == D3DKMDT_VPPR_IDENTITY",
          5326LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v63 = 0LL;
      CCD_TOPOLOGY::_QueryDesktopSurfaceRegionWithRotation(v12, 0, &v63);
      v15 = *((_QWORD *)v12 + 31);
      if ( v15 )
      {
        *(_DWORD *)(v15 + 76) = v55;
        *(_DWORD *)(*((_QWORD *)v12 + 31) + 80LL) = 0;
        *(_DWORD *)(*((_QWORD *)v12 + 31) + 72LL) |= 0x20u;
      }
      v55 += v63.cx;
    }
  }
  Current = DXGPROCESS::GetCurrent();
  if ( !Current )
  {
    return 0LL;
  }
  v17 = *((_QWORD *)Current + 11);
  if ( !v17 )
  {
    return 0LL;
  }
  v56 = 0;
  v18 = -1;
  memset(v65, 0, sizeof(v65));
  v60 = 0LL;
  v68 = 0LL;
  v19 = (struct tagRECT *)v65;
  v69 = 0;
  v66 = 0LL;
  v67 = 0LL;
  IsEnabledDeviceUsageNoInline = Feature_FixBufferOverrunInAdjustDesktopLayout__private_IsEnabledDeviceUsageNoInline();
  v21 = *((_QWORD *)this + 8);
  if ( v21 )
  {
    if ( IsEnabledDeviceUsageNoInline )
    {
      if ( *(_WORD *)(v21 + 20) >= 4u )
      {
        v22 = 16 * (*(unsigned __int16 *)(v21 + 20) + 1LL);
        if ( !is_mul_ok(*(unsigned __int16 *)(v21 + 20) + 1LL, 0x10uLL) )
        {
          v22 = -1LL;
        }
        v60 = operator new[](v22, 0x4B677844u, POOL_FLAG_PAGED);
        v19 = (struct tagRECT *)v60;
        if ( !v60 )
        {
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 5368;
          return 3221225495LL;
        }
      }
    }
    else if ( *(_WORD *)(v21 + 20) > 4u )
    {
      v23 = 16LL * *(unsigned __int16 *)(v21 + 20);
      if ( !is_mul_ok(*(unsigned __int16 *)(v21 + 20), 0x10uLL) )
      {
        v23 = -1LL;
      }
      v60 = operator new[](v23, 0x4B677844u, POOL_FLAG_PAGED);
      v19 = (struct tagRECT *)v60;
      if ( !v60 )
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 5381;
        return 3221225495LL;
      }
    }
  }
  while ( 1 )
  {
    v24 = *((_QWORD *)this + 8);
    v25 = v24 ? *(_WORD *)(v24 + 20) : 0;
    if ( v2 >= v25 )
    {
      break;
    }
    v26 = CCD_TOPOLOGY::GetPathDescriptor(this, v2);
    if ( CCD_TOPOLOGY::IsPrimaryClonePathByModality(this, v2)
      && !*((_DWORD *)v26 + 53)
      && (a2 || !CCD_TOPOLOGY::IsVirtualSlate(v27, (const struct _LUID *)v26)) )
    {
      if ( (unsigned int)D3DKMDT_VPPR_GET_OFFSET_ROTATION(*((_DWORD *)v26 + 33)) != 1 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 5412;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"D3DKMDT_VPPR_GET_OFFSET_ROTATION(pPathDescriptor->Rotation) == D3DKMDT_VPPR_IDENTITY",
          5412LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v61 = 0LL;
      CCD_TOPOLOGY::_QueryDesktopSurfaceRegionWithRotation(v26, 0, &v61);
      cx = v61.cx;
      v19[v56].left = *((_DWORD *)v26 + 36);
      v19[v56].top = *((_DWORD *)v26 + 37);
      v19[v56].right = *((_DWORD *)v26 + 36) + cx;
      v19[v56].bottom = *((_DWORD *)v26 + 37) + v61.cy;
      if ( v18 == -1 && !*((_DWORD *)v26 + 36) && !*((_DWORD *)v26 + 37) )
      {
        v18 = v56;
      }
      ++v56;
    }
    ++v2;
  }
  v29 = v60;
  if ( v18 == -1 )
  {
    WdLogSingleEntry0(3LL);
    v18 = 0;
    WdLogGlobalForLineNumber = 5436;
  }
  if ( !(*(unsigned int (__fastcall **)(struct tagRECT *, _QWORD, _QWORD))(v17 + 336))(v19, v56, v18) )
  {
    WdLogSingleEntry1(2LL, *((_QWORD *)this + 8));
    WdLogGlobalForLineNumber = 5445;
    if ( v60 )
    {
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v60);
    }
    return 3221225495LL;
  }
  v55 = 0;
  if ( a2 || (v31 = CCD_TOPOLOGY::AdjustSlateVirtualMonitorsPosition(this, v19, &v56, &v55), v32 = v31, v31 >= 0) )
  {
    v33 = 0;
    v34 = 0;
    while ( 1 )
    {
      v35 = *((_QWORD *)this + 8);
      v36 = v35 ? *(_WORD *)(v35 + 20) : 0;
      if ( v33 >= v36 )
      {
        break;
      }
      v37 = CCD_TOPOLOGY::GetPathDescriptor(this, v33);
      v38 = v37;
      if ( *((_DWORD *)v37 + 53) )
      {
        v39 = v55;
        HIDWORD(v64) = 0;
        v40 = *((_DWORD *)v37 + 24);
        *(_QWORD *)v37 |= 0x800uLL;
        LODWORD(v64) = v39;
        *((_QWORD *)v37 + 18) = v64;
        *((_DWORD *)v37 + 39) = *((_DWORD *)v37 + 25);
        *((_DWORD *)v37 + 38) = v40;
        v55 += v40;
      }
      else
      {
        v41 = *((_QWORD *)this + 8);
        for ( k = 0; k < *(unsigned __int16 *)(v41 + 20); ++k )
        {
          if ( *(_DWORD *)(296LL * k + v41 + 240) == *(_DWORD *)(296LL * v33 + v41 + 240) )
          {
            goto LABEL_81;
          }
        }
        k = -559038737;
LABEL_81:
        if ( k == v33 )
        {
          top = (unsigned int)v19[v34].top;
          left = v19[v34].left;
          v45 = (unsigned int)(v19[v34].bottom - top);
          v46 = v19[v34].right - left;
          v59 = __PAIR64__(v45, v46);
          ++v34;
          HIDWORD(v47) = v45;
          v57 = top;
          LODWORD(v58) = v45;
        }
        else
        {
          v58 = *((_QWORD *)CCD_TOPOLOGY::GetPathDescriptor(this, k) + 18);
          v48 = CCD_TOPOLOGY::GetPathDescriptor(this, k);
          left = v58;
          v57 = HIDWORD(v58);
          v47 = *((_QWORD *)v48 + 19);
          v59 = v47;
          top = HIDWORD(v47);
          v46 = v47;
          LODWORD(v58) = HIDWORD(v47);
        }
        if ( *((_QWORD *)v38 + 19) != __PAIR64__(HIDWORD(v47), v46) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 5527;
        }
        if ( *((_DWORD *)v38 + 36) != left )
        {
          v49 = (_QWORD *)WdLogNewEntry5_WdTrace(top, v45);
          v49[3] = v33;
          v49[4] = *((int *)v38 + 36);
          top = left;
          v49[5] = left;
          WdLogGlobalForLineNumber = 5535;
        }
        *((_DWORD *)v38 + 36) = left;
        v50 = v57;
        if ( *((_DWORD *)v38 + 37) != v57 )
        {
          v51 = (_QWORD *)WdLogNewEntry5_WdTrace(top, v45);
          v51[3] = v33;
          v51[4] = *((int *)v38 + 37);
          v51[5] = v50;
          WdLogGlobalForLineNumber = 5544;
        }
        *(_QWORD *)v38 |= 0x800uLL;
        v52 = *((_QWORD *)v38 + 31);
        *((_DWORD *)v38 + 37) = v50;
        if ( v52 )
        {
          *(_QWORD *)(v52 + 76) = *((_QWORD *)v38 + 18);
          v53 = v58;
          *(_DWORD *)(*((_QWORD *)v38 + 31) + 172LL) = v46;
          *(_DWORD *)(*((_QWORD *)v38 + 31) + 176LL) = v53;
          *(_DWORD *)(*((_QWORD *)v38 + 31) + 72LL) |= 0x180020u;
        }
      }
      ++v33;
    }
    if ( v60 )
    {
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v60);
    }
    return 0LL;
  }
  WdLogSingleEntry2(2LL, *((_QWORD *)this + 8), v31);
  WdLogGlobalForLineNumber = 5461;
  if ( v29 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v29);
  }
  return v32;
}
