/*
 * XREFs of ?FunctionalizeWorker@CCD_TOPOLOGY@@AEAAJI_N@Z
 * Callers:
 *     ?Functionalize@CCD_TOPOLOGY@@QEAAJI_N@Z
 * Callees:
 *     ??0CCD_TOPOLOGY@@QEAA@GG@Z
 *     ??1CCD_TOPOLOGY@@QEAA@XZ
 *     ?AdjustDesktopLayout@CCD_TOPOLOGY@@QEAAJ_N@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?AssignByLuid@DXGADAPTER_REFERENCE@@QEAA_NAEBU_LUID@@@Z
 *     ?BmlGetPathModalityForAdapter@@YAJPEAUD3DKMT_GETPATHSMODALITY@@AEAU_LUID@@_NW4DXGK_DIAG_CCD_BML_ORIGIN@@I@Z
 *     ?ClearGivenDescriptionFlagOnAllPaths@CCD_TOPOLOGY@@QEAAX_K@Z
 *     ?ConvertLegacyQDCDWMClonePath@CCD_TOPOLOGY@@QEAAJXZ
 *     ?EnsureContentRegionAndDWMClipBoxAreValid@CCD_TOPOLOGY@@QEAAJXZ
 *     ?FillScalingIntent@CCD_TOPOLOGY@@QEAAXXZ
 *     ?ForceIHVScaling@ADAPTER_DISPLAY@@QEBAEXZ
 *     ?IsAdaptersFirstPathByModality@CCD_TOPOLOGY@@QEBA_NI@Z
 *     ?LogFunctionalizePacket@CCD_TOPOLOGY@@QEAAJH@Z
 *     ?Reserve@CCD_TOPOLOGY@@QEAAGG@Z
 *     ?RestoreAnyFlagsModifiedBeforeCallingBML@CCD_TOPOLOGY@@QEAAHPEBU_LUID@@@Z
 *     ?RetrieveActive@CCD_TOPOLOGY@@QEAAJ_N00PEAG@Z
 *     ?SetGivenPathDataFromActivePath@CCD_TOPOLOGY@@QEAAXPEAUD3DKMT_PATHMODALITY_DESCRIPTOR@@PEBV1@@Z
 *     ?ValidateIncomingPathModalityFlags@CCD_TOPOLOGY@@QEAAXXZ
 *     _CCD_TOPOLOGY::EnumerateFunctionalModesWorker_::_2_::_AUTO_USING_PM_PathChangeReason1940::__AUTO_USING_PM_PathChangeReason1940
 */

__int64 __fastcall CCD_TOPOLOGY::FunctionalizeWorker(CCD_TOPOLOGY *this, int a2, char a3)
{
  __int64 v3; // rax
  int v4; // r15d
  __int64 v8; // rdi
  __int64 v9; // rsi
  _DWORD *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // r8
  int v13; // eax
  __int64 v14; // rcx
  unsigned int v15; // edi
  int v16; // esi
  unsigned int i; // edx
  unsigned __int16 v18; // ax
  unsigned int v19; // edx
  __int64 v20; // r8
  __int64 v21; // rax
  unsigned int m; // edi
  int v23; // eax
  int v24; // eax
  __int64 v25; // rcx
  _DWORD *v26; // rax
  __int64 v28; // rcx
  _DWORD *v29; // rax
  __int64 v30; // rax
  _DWORD *v31; // rax
  __int64 v32; // rcx
  __int64 v33; // r12
  int PathModalityForAdapter; // eax
  __int64 v35; // r14
  __int64 v36; // rcx
  _DWORD *v37; // rax
  unsigned __int16 v38; // di
  __int64 v39; // rdx
  __int64 v40; // rcx
  int v41; // eax
  __int64 v42; // rdx
  __int64 v43; // rcx
  unsigned int k; // edi
  __int64 v45; // rcx
  __int64 v46; // r14
  __int64 v47; // rdx
  CCD_TOPOLOGY *v48; // rcx
  struct D3DKMT_PATHMODALITY_DESCRIPTOR *v49; // rdx
  _QWORD *v50; // rax
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // [rsp+38h] [rbp-59h] BYREF
  unsigned int v54; // [rsp+40h] [rbp-51h]
  DXGADAPTER *v55[2]; // [rsp+48h] [rbp-49h] BYREF
  _BYTE v56[112]; // [rsp+58h] [rbp-39h] BYREF
  unsigned __int16 j; // [rsp+F8h] [rbp+67h] BYREF

  v3 = *((_QWORD *)this + 8);
  v4 = 0;
  v8 = *(unsigned __int16 *)(v3 + 20);
  v9 = v3 + 56;
  v53 = v3 + 56;
  v54 = v8;
  if ( (_DWORD)v8 )
  {
    v10 = (_DWORD *)(v3 + 312);
    v11 = (unsigned int)v8;
    do
    {
      *v10 |= 1u;
      v10[1] = 0;
      v10 += 74;
      --v11;
    }
    while ( v11 );
  }
  v12 = *((_QWORD *)this + 8);
  if ( !v12 || !*(_WORD *)(v12 + 20) )
  {
    WdLogSingleEntry2(3LL, (__int64)this, v12);
    WdLogGlobalForLineNumber = 1648;
    if ( (_DWORD)v8 )
    {
      v31 = (_DWORD *)(v9 + 256);
      v32 = v8;
      do
      {
        v31[1] = 0;
        *v31 &= ~1u;
        v31 += 74;
        --v32;
      }
      while ( v32 );
    }
    return 3221225473LL;
  }
  CCD_TOPOLOGY::ValidateIncomingPathModalityFlags(this);
  v13 = CCD_TOPOLOGY::ConvertLegacyQDCDWMClonePath(this);
  v14 = *((_QWORD *)this + 8);
  v15 = v13;
  if ( v13 < 0 )
  {
    WdLogSingleEntry2(2LL, *((_QWORD *)this + 8), v13);
    WdLogGlobalForLineNumber = 1666;
LABEL_44:
    CCD_TOPOLOGY::EnumerateFunctionalModesWorker_::_2_::_AUTO_USING_PM_PathChangeReason1940::__AUTO_USING_PM_PathChangeReason1940(&v53);
    return v15;
  }
  v16 = 0;
  for ( i = 0; ; ++i )
  {
    v18 = v14 ? *(_WORD *)(v14 + 20) : 0;
    if ( i >= v18 )
    {
      break;
    }
    v30 = 296LL * i;
    if ( *(_BYTE *)(v30 + v14 + 185) && (*(_DWORD *)(v30 + v14 + 56) & 0x20101) == 0x20000LL )
    {
      v16 = 1;
    }
  }
  if ( !v16 )
  {
    goto LABEL_12;
  }
  v38 = 8;
  CCD_TOPOLOGY::CCD_TOPOLOGY((CCD_TOPOLOGY *)v56, 8LL, 0);
  for ( j = 8; ; v38 = j )
  {
    if ( (unsigned __int16)CCD_TOPOLOGY::Reserve((CCD_TOPOLOGY *)v56, v38) < v38 )
    {
      v50 = (_QWORD *)WdLogNewEntry5_WdTrace(v40, v39);
      v50[3] = v38;
      v50[4] = this;
      v43 = *((_QWORD *)this + 8);
      v50[5] = v43;
      WdLogGlobalForLineNumber = 1714;
      goto LABEL_64;
    }
    v41 = CCD_TOPOLOGY::RetrieveActive((CCD_TOPOLOGY *)v56, 1, a3, 1, &j);
    if ( v41 != -1073741789 )
    {
      break;
    }
  }
  if ( v41 < 0 )
  {
LABEL_64:
    WdLogNewEntry5_WdTrace(v43, v42);
    WdLogGlobalForLineNumber = 1726;
    v16 = 0;
    goto LABEL_65;
  }
  for ( k = 0; ; ++k )
  {
    v45 = *((_QWORD *)this + 8);
    if ( k >= *(unsigned __int16 *)(v45 + 20) )
    {
      break;
    }
    v46 = 296LL * k;
    v55[0] = 0LL;
    if ( !DXGADAPTER_REFERENCE::AssignByLuid((DXGADAPTER_REFERENCE *)v55, (const struct _LUID *)(v46 + v45 + 72)) )
    {
      v16 = 0;
      DXGADAPTER_REFERENCE::Assign(v55, 0LL);
      break;
    }
    if ( *(_BYTE *)(*((_QWORD *)this + 8) + v46 + 185) )
    {
      if ( *((_QWORD *)v55[0] + 397) )
      {
        if ( !ADAPTER_DISPLAY::ForceIHVScaling(*((ADAPTER_DISPLAY **)v55[0] + 396)) )
        {
          v49 = (struct D3DKMT_PATHMODALITY_DESCRIPTOR *)(v46 + v47 + 56);
          if ( (*(_DWORD *)v49 & 0x20101) == 0x20000LL )
          {
            CCD_TOPOLOGY::SetGivenPathDataFromActivePath(v48, v49, (const struct CCD_TOPOLOGY *)v56);
          }
        }
      }
    }
    DXGADAPTER_REFERENCE::Assign(v55, 0LL);
  }
LABEL_65:
  CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)v56);
LABEL_12:
  CCD_TOPOLOGY::LogFunctionalizePacket(this, 1);
  v19 = 0;
  *(_DWORD *)(*((_QWORD *)this + 8) + 36LL) = 0;
  v20 = *((_QWORD *)this + 8);
  if ( *(_WORD *)(v20 + 20) )
  {
    do
    {
      v21 = v19++;
      *(_DWORD *)(296 * v21 + v20 + 276) = 0;
      v20 = *((_QWORD *)this + 8);
    }
    while ( v19 < *(unsigned __int16 *)(v20 + 20) );
  }
  for ( m = 0; m < *(unsigned __int16 *)(*((_QWORD *)this + 8) + 20LL); ++m )
  {
    if ( CCD_TOPOLOGY::IsAdaptersFirstPathByModality(this, m) )
    {
      v33 = 296LL * m;
      while ( 1 )
      {
        PathModalityForAdapter = BmlGetPathModalityForAdapter(
                                   *((_QWORD *)this + 8),
                                   (const struct _LUID *)(v33 + *((_QWORD *)this + 8) + 72LL),
                                   *((_BYTE *)this + 76) & 1,
                                   *((_DWORD *)this + 20),
                                   a2);
        v35 = PathModalityForAdapter;
        if ( PathModalityForAdapter != -1071774970 )
        {
          break;
        }
        if ( !v16
          || !(unsigned int)CCD_TOPOLOGY::RestoreAnyFlagsModifiedBeforeCallingBML(
                              this,
                              (const struct _LUID *)(v33 + *((_QWORD *)this + 8) + 72LL))
          || v4 )
        {
          goto LABEL_37;
        }
        v4 = 1;
        WdLogNewEntry5_WdTrace(v52, v51);
        WdLogGlobalForLineNumber = 1824;
      }
      v4 = 0;
      if ( PathModalityForAdapter >= 0 )
      {
        continue;
      }
LABEL_37:
      WdLogSingleEntry5(
        2LL,
        v35,
        *((_QWORD *)this + 8),
        m,
        *(int *)(296LL * m + *((_QWORD *)this + 8) + 76),
        *(unsigned int *)(296LL * m + *((_QWORD *)this + 8) + 72));
      v36 = v54;
      WdLogGlobalForLineNumber = 1847;
      if ( v54 )
      {
        v37 = (_DWORD *)(v53 + 256);
        do
        {
          v37[1] = 0;
          *v37 &= ~1u;
          v37 += 74;
          --v36;
        }
        while ( v36 );
      }
      return (unsigned int)v35;
    }
  }
  CCD_TOPOLOGY::ClearGivenDescriptionFlagOnAllPaths(this, 0x10000000000000LL);
  v23 = CCD_TOPOLOGY::EnsureContentRegionAndDWMClipBoxAreValid(this);
  v15 = v23;
  if ( v23 < 0 )
  {
    WdLogSingleEntry2(2LL, *((_QWORD *)this + 8), v23);
    WdLogGlobalForLineNumber = 1876;
    goto LABEL_44;
  }
  CCD_TOPOLOGY::ClearGivenDescriptionFlagOnAllPaths(this, 0x20000000000000LL);
  v24 = CCD_TOPOLOGY::AdjustDesktopLayout(this, 0);
  v15 = v24;
  if ( v24 >= 0 )
  {
    CCD_TOPOLOGY::FillScalingIntent(this);
    CCD_TOPOLOGY::LogFunctionalizePacket(this, 0);
    v25 = v54;
    if ( v54 )
    {
      v26 = (_DWORD *)(v53 + 256);
      do
      {
        v26[1] = 0;
        *v26 &= ~1u;
        v26 += 74;
        --v25;
      }
      while ( v25 );
    }
    return 0LL;
  }
  WdLogSingleEntry2(2LL, *((_QWORD *)this + 8), v24);
  v28 = v54;
  WdLogGlobalForLineNumber = 1894;
  if ( v54 )
  {
    v29 = (_DWORD *)(v53 + 256);
    do
    {
      v29[1] = 0;
      *v29 &= ~1u;
      v29 += 74;
      --v28;
    }
    while ( v28 );
  }
  return v15;
}
