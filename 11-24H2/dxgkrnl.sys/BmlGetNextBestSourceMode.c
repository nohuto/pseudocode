/*
 * XREFs of BmlGetNextBestSourceMode
 * Callers:
 *     ?BmlPreparePathOrderAndVidPn@@YAJPEAPEAUBML_VIDPN_PATH_ORDER@@PEAVDMMVIDPN@@PEBUD3DKMT_GETPATHSMODALITY@@GGW4DXGK_DIAG_CCD_BML_ORIGIN@@I@Z
 *     BmlFunctionalizePath
 * Callees:
 *     ?BmlCompareModeExtents@@YA?AW4BML_COMPARISON_RESULT@@AEBU_D3DKMDT_2DREGION@@0@Z
 *     ?BmlPixelFormatMatchHdrPixelFormat@@YA_NW4_D3DDDIFORMAT@@W4_DISPLAYCONFIG_HDR_PIXEL_FORMAT@@_N@Z
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     ?FindById@?$IndexedSet@VDMMVIDPNSOURCEMODE@@@@QEBAPEAVDMMVIDPNSOURCEMODE@@I@Z
 *     ?GetBitsPerPixel@DMMVIDPNSOURCEMODE@@QEBAIXZ
 *     ?GetContainingAdapter@VIDPN_MGR@@QEBAPEAVDXGADAPTER@@XZ
 *     ?GetGraphicsInfo@DMMVIDPNSOURCEMODE@@QEBAPEBU_D3DKMDT_GRAPHICS_RENDERING_FORMAT@@XZ
 *     BmlCompareModeRegions
 *     BmlCompareRegionsWithPivot
 *     BmlCompareSourceModes
 *     BmlCompareSourceModesWithContentRes
 *     BmlCompareSourceModesWithMonitors
 *     BmlDoesSourceModeObeyConstraint
 *     BmlGetPixelFormatPreference
 */

__int64 __fastcall BmlGetNextBestSourceMode(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        __int64 a4,
        unsigned int a5,
        _DWORD *a6)
{
  __int64 v6; // rbp
  __int64 v7; // r13
  __int64 v9; // r12
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r14
  __int64 v15; // r15
  __int64 v16; // rsi
  __int64 v17; // rsi
  _QWORD *v18; // rbx
  __int64 v19; // rdx
  unsigned __int64 PixelFormat; // rcx
  __int64 v21; // rbx
  bool v22; // r12
  unsigned int v23; // eax
  __int64 v24; // rax
  struct DXGADAPTER *ContainingAdapter; // rax
  __int64 result; // rax
  int v27; // r14d
  const struct _D3DKMDT_GRAPHICS_RENDERING_FORMAT *GraphicsInfo; // rax
  int v29; // eax
  int v30; // ebx
  __int64 v31; // r14
  unsigned int v32; // ebx
  int PixelFormatPreference; // r14d
  int v34; // eax
  int v35; // r8d
  DMMVIDPNSOURCEMODE *v36; // rax
  __int64 v37; // r8
  int v38; // eax
  __int64 v39; // [rsp+70h] [rbp+8h]
  __int64 v41; // [rsp+88h] [rbp+20h]

  v6 = 0LL;
  v7 = a3;
  v9 = a2;
  if ( !a4 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2060;
  }
  if ( !a6 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2061;
  }
  if ( !v9 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2062;
  }
  v11 = WdLogNewEntry5_WdTrace(a1, a2);
  v13 = a5;
  v14 = 0LL;
  v15 = 120 * v7;
  *(_QWORD *)(v11 + 24) = a4;
  *(_QWORD *)(v11 + 32) = a5;
  WdLogGlobalForLineNumber = 2064;
  v39 = 0LL;
  *a6 = -1;
  if ( a5 != -1 )
  {
    v36 = (DMMVIDPNSOURCEMODE *)IndexedSet<DMMVIDPNSOURCEMODE>::FindById(a4 + 24, a5);
    v39 = (__int64)v36;
    v14 = (__int64)v36;
    if ( !v36 || !BmlDoesSourceModeObeyConstraint(a1, v7, v36) )
    {
      WdLogNewEntry5_WdTrace(v12, v13);
      result = 3223192336LL;
      WdLogGlobalForLineNumber = 2083;
      return result;
    }
  }
  *(_DWORD *)(v15 + a1 + 92) = 0;
  *(_DWORD *)(v15 + a1 + 96) = 0;
  v16 = *(_QWORD *)(a4 + 48);
  v41 = a4 + 48;
  if ( v16 == a4 + 48 )
  {
    return 3223192326LL;
  }
  v17 = v16 - 8;
  if ( !v17 )
  {
    return 3223192326LL;
  }
  do
  {
    v18 = (_QWORD *)WdLogNewEntry5_WdTrace(v12, v13);
    v18[3] = *(unsigned int *)(v17 + 24);
    v18[4] = *(unsigned int *)(v17 + 76);
    v18[5] = *(unsigned int *)(v17 + 80);
    v18[6] = (unsigned int)DMMVIDPNSOURCEMODE::GetBitsPerPixel((DMMVIDPNSOURCEMODE *)v17, v19);
    PixelFormat = *(int *)(v17 + 96);
    v18[7] = PixelFormat;
    ++*(_DWORD *)(v15 + a1 + 92);
    WdLogGlobalForLineNumber = 2101;
    if ( v14 == v17 )
    {
      goto LABEL_22;
    }
    if ( (*(_DWORD *)(a1 + 4) & 0x20000) == 0 && (*(_DWORD *)(a1 + 8) & 4) == 0 )
    {
      PixelFormat = *(_QWORD *)(120 * v7 + a1 + 16);
      if ( !_bittest64((const signed __int64 *)PixelFormat, 0x37u)
        && (*(_DWORD *)(v17 + 76) > *(_DWORD *)(v15 + a1 + 36) || *(_DWORD *)(v17 + 80) > *(_DWORD *)(v15 + a1 + 40)) )
      {
        goto LABEL_22;
      }
    }
    v21 = *(_QWORD *)(v15 + a1 + 16);
    v13 = *(unsigned int *)(a1 + 4);
    v22 = (v13 & 0x40000) == 0 && (*(_QWORD *)v21 & 0x18000000100LL) == 0;
    if ( (*(_QWORD *)v21 & 0x10000000100LL) != 0 )
    {
      PixelFormat = v21 + 128;
      if ( (*(_BYTE *)(v15 + a1 + 132) & 0x10) != 0 && *(_BYTE *)PixelFormat )
      {
        goto LABEL_21;
      }
      v23 = (*(_BYTE *)PixelFormat != 0) + 1;
    }
    else if ( (v13 & 0x40000) != 0 )
    {
      v23 = (~*(_BYTE *)(v15 + a1 + 132) & 0x10 | 8u) >> 3;
    }
    else
    {
      v23 = 1;
    }
    v27 = *(_DWORD *)(v15 + a1 + 120);
    PixelFormat = *(unsigned int *)(v17 + 72);
    if ( v23 == 2 )
    {
      goto LABEL_88;
    }
    if ( (_DWORD)PixelFormat != 1 )
    {
      if ( v23 == 1 )
      {
        goto LABEL_20;
      }
LABEL_88:
      if ( (unsigned int)(PixelFormat - 3) > 1 )
      {
        goto LABEL_20;
      }
    }
    GraphicsInfo = DMMVIDPNSOURCEMODE::GetGraphicsInfo((DMMVIDPNSOURCEMODE *)v17);
    if ( v22 )
    {
      PixelFormat = (unsigned int)GraphicsInfo->PixelFormat;
      if ( GraphicsInfo->PixelFormat != D3DDDIFMT_A8R8G8B8 && GraphicsInfo->PixelFormat != D3DDDIFMT_X8R8G8B8 )
      {
        if ( GraphicsInfo->PixelFormat == D3DDDIFMT_A2B10G10R10 )
        {
          goto LABEL_36;
        }
        if ( GraphicsInfo->PixelFormat != D3DDDIFMT_A8B8G8R8 )
        {
          if ( GraphicsInfo->PixelFormat != D3DDDIFMT_A16B16G16R16F )
          {
            goto LABEL_20;
          }
LABEL_36:
          if ( !BmlPixelFormatMatchHdrPixelFormat(PixelFormat, v27, 0) )
          {
            goto LABEL_20;
          }
        }
      }
    }
    if ( _bittest64((const signed __int64 *)v21, 0x26u)
      && (unsigned int)BmlCompareModeExtents((int *)(v15 + a1 + 52), (_DWORD *)(v17 + 76))
      || (PixelFormat = *(_QWORD *)(v21 + 8), (PixelFormat & 0x8000000100LL) != 0)
      && (v29 = *(_DWORD *)(v21 + 116)) != 0
      && *(_DWORD *)(v17 + 96) != v29
      || (PixelFormat & 0x100) != 0
      && (*(_DWORD *)(v17 + 76) != *(_DWORD *)(v21 + 96) || *(_DWORD *)(v17 + 80) != *(_DWORD *)(v21 + 100)) )
    {
LABEL_20:
      v14 = v39;
LABEL_21:
      v9 = a2;
LABEL_22:
      WdLogNewEntry5_WdTrace(PixelFormat, v13);
      WdLogGlobalForLineNumber = 2114;
      goto LABEL_23;
    }
    v9 = a2;
    v12 = 1LL;
    ++*(_DWORD *)(v15 + a1 + 96);
    v30 = 0;
    if ( !a2 )
    {
      WdLogSingleEntry0();
      v12 = 1LL;
      WdLogGlobalForLineNumber = 1908;
    }
    if ( v17 == v6 )
    {
      WdLogSingleEntry0();
      WdLogGlobalForLineNumber = 1910;
    }
    if ( !v6 )
    {
      goto LABEL_72;
    }
    v31 = *(_QWORD *)(v15 + a1 + 16);
    if ( *(_BYTE *)(v31 + 129) && (*(_DWORD *)(a1 + 8) & 1) != 0 )
    {
      goto LABEL_99;
    }
    if ( !BmlDoesSourceModeObeyConstraint(a1, v7, (DMMVIDPNSOURCEMODE *)v17) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1773;
    }
    if ( !BmlDoesSourceModeObeyConstraint(a1, v7, (DMMVIDPNSOURCEMODE *)v6) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1774;
    }
    v13 = *(unsigned int *)(v31 + 116);
    if ( (_DWORD)v13 )
    {
      v12 = 0x8000000100LL;
      if ( (*(_QWORD *)v31 & 0x8000000100LL) != 0 )
      {
        v35 = *(_DWORD *)(v17 + 96);
        LOBYTE(v12) = *(_DWORD *)(v6 + 96) == (_DWORD)v13;
        if ( (v35 == (_DWORD)v13) != (_BYTE)v12 )
        {
          v30 = -1;
          if ( v35 == (_DWORD)v13 )
          {
            v30 = 1;
          }
          goto LABEL_57;
        }
      }
    }
    if ( (*(_DWORD *)v31 & 0x100LL) != 0 )
    {
      v30 = BmlCompareRegionsWithPivot(
              (struct _D3DKMDT_2DREGION *)(v17 + 76),
              (struct _D3DKMDT_2DREGION *)(v6 + 76),
              (struct _D3DKMDT_2DREGION *)(v31 + 96));
    }
    if ( !v30 )
    {
LABEL_99:
      if ( !*(_BYTE *)(*(_QWORD *)(v15 + a1 + 16) + 129LL)
        || (*(_BYTE *)(v15 + a1 + 124) & 1) == 0
        || (v30 = BmlCompareSourceModesWithContentRes(a1, v7, v17, v6)) == 0 )
      {
        v32 = *(_DWORD *)(v15 + a1 + 120);
        PixelFormatPreference = BmlGetPixelFormatPreference(*(_DWORD *)(v6 + 96), v32);
        v34 = BmlGetPixelFormatPreference(*(_DWORD *)(v17 + 96), v32);
        if ( v34 > PixelFormatPreference )
        {
          v30 = 1;
        }
        else if ( v34 >= PixelFormatPreference )
        {
          v30 = BmlCompareModeRegions((unsigned int *)(v17 + 76), (unsigned int *)(v6 + 76));
          if ( v30 )
          {
            v38 = BmlCompareSourceModesWithMonitors(a1, v7, v37, v17, v6);
            if ( v38 )
            {
              v30 = v38;
            }
          }
        }
        else
        {
          v30 = -1;
        }
      }
    }
LABEL_57:
    if ( v30 != 1 )
    {
      v14 = v39;
      goto LABEL_23;
    }
LABEL_72:
    v14 = v39;
    if ( !v39 || (unsigned int)BmlCompareSourceModes(a1, a2, v7, v17, v39) == -1 )
    {
      WdLogNewEntry5_WdTrace(v12, v13);
      WdLogGlobalForLineNumber = 2141;
      v6 = v17;
    }
LABEL_23:
    v24 = *(_QWORD *)(v17 + 8);
    v17 = v24 - 8;
    if ( v24 == v41 )
    {
      v17 = 0LL;
    }
  }
  while ( v17 );
  if ( v6 )
  {
    *a6 = *(_DWORD *)(v6 + 24);
    ContainingAdapter = VIDPN_MGR::GetContainingAdapter(*(VIDPN_MGR **)(v9 + 48));
    DxgkLogCodePointPacket(
      0x20u,
      v7,
      *(_DWORD *)(v6 + 76),
      *(_DWORD *)(v6 + 80),
      *(_QWORD *)((char *)ContainingAdapter + 412));
    return 0LL;
  }
  return 3223192326LL;
}
