/*
 * XREFs of ?GeneratedCreatePrivateMarshaler@DirectComposition@@YAJIPEAPEAVCResourceMarshaler@1@@Z
 * Callers:
 *     ?CreatePrivateMarshaler@CApplicationChannel@DirectComposition@@IEAAJIPEAPEAVCResourceMarshaler@2@@Z
 * Callees:
 *     ??0CCaptureControllerMarshaler@DirectComposition@@QEAA@XZ
 *     ??0CMeshGeometry2DMarshaler@DirectComposition@@QEAA@XZ
 *     ??0CRegionGeometryMarshaler@DirectComposition@@QEAA@XZ
 *     ??0CVisualGroupMarshaler@DirectComposition@@QEAA@XZ
 *     ??0CVisualMarshaler@DirectComposition@@IEAA@W4MIL_RESOURCE_TYPE@@@Z
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     DirectComposition::Memory::AllocateAndClear_0
 */

__int64 __fastcall DirectComposition::GeneratedCreatePrivateMarshaler(
        DirectComposition *this,
        _QWORD *a2,
        struct DirectComposition::CResourceMarshaler **a3)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  int v9; // ecx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rax
  _QWORD *v13; // r10
  void **v14; // rax
  __int64 v15; // rax
  void **v16; // rdx
  __int64 v17; // rax
  DirectComposition::CCaptureControllerMarshaler *v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx
  int v29; // ecx
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rax
  DirectComposition::CRegionGeometryMarshaler *v35; // rax
  DirectComposition::CMeshGeometry2DMarshaler *v36; // rax
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 v39; // rax
  __int64 v40; // rax
  __int64 v41; // rax
  __int64 v42; // rax
  __int64 v43; // rax
  __int64 v44; // rcx
  __int64 v45; // rcx
  __int64 v46; // rcx
  __int64 v47; // rcx
  __int64 v48; // rcx
  __int64 v49; // rcx
  __int64 v50; // rcx
  __int64 v51; // rcx
  __int64 v52; // rax
  __int64 v53; // rax
  __int64 v54; // rax
  __int64 v55; // rax
  __int64 v56; // rax
  __int64 v57; // rax
  __int64 v58; // rax
  __int64 v59; // rax
  __int64 v60; // rax
  __int64 v61; // rax
  __int64 v62; // rcx
  __int64 v63; // rcx
  __int64 v64; // rcx
  __int64 v65; // rcx
  __int64 v66; // rcx
  __int64 v67; // rcx
  __int64 v68; // rcx
  __int64 v70; // rax
  DirectComposition::CVisualGroupMarshaler *v71; // rax
  __int64 v72; // rax
  __int64 v73; // rax
  __int64 v74; // rax
  __int64 v75; // rax
  __int64 v76; // rax
  __int64 v77; // rax

  if ( (unsigned int)this <= 0x87 )
  {
    if ( (_DWORD)this == 135 )
    {
      v43 = Win32AllocPoolWithQuotaZInitImpl((__int64)this, 0x68uLL, 863126340LL);
      v13 = (_QWORD *)v43;
      if ( v43 )
      {
        *(_DWORD *)(v43 + 32) = 0;
        *(_QWORD *)(v43 + 48) = 0LL;
        *(_QWORD *)(v43 + 24) = 1LL;
        *(_DWORD *)(v43 + 36) = 135;
        *(_DWORD *)(v43 + 20) = ~(_DWORD)v43 ^ 1;
        v14 = &DirectComposition::CRotateTransform3DMarshaler::`vftable';
        goto LABEL_124;
      }
      goto LABEL_125;
    }
    if ( (unsigned int)this > 0x34 )
    {
      v26 = (unsigned int)((_DWORD)this - 56);
      if ( !(_DWORD)v26 )
      {
        v42 = Win32AllocPoolWithQuotaZInitImpl(v26, 0x58uLL, 1734689604LL);
        v13 = (_QWORD *)v42;
        if ( v42 )
        {
          *(_DWORD *)(v42 + 32) = 0;
          *(_QWORD *)(v42 + 48) = 0LL;
          *(_QWORD *)(v42 + 24) = 1LL;
          *(_DWORD *)(v42 + 36) = 56;
          *(_DWORD *)(v42 + 20) = ~(_DWORD)v42 ^ 1;
          v14 = &DirectComposition::CEffectGroupMarshaler::`vftable';
          goto LABEL_124;
        }
        goto LABEL_125;
      }
      v27 = (unsigned int)(v26 - 7);
      if ( !(_DWORD)v27 )
      {
        v41 = Win32AllocPoolWithQuotaZInitImpl(v27, 0x70uLL, 1684489028LL);
        v13 = (_QWORD *)v41;
        if ( !v41 )
        {
          goto LABEL_125;
        }
        *(_DWORD *)(v41 + 32) = 0;
        *(_QWORD *)(v41 + 48) = 0LL;
        *(_QWORD *)(v41 + 24) = 1LL;
        *(_DWORD *)(v41 + 36) = 63;
        *(_DWORD *)(v41 + 20) = ~(_DWORD)v41 ^ 1;
        v14 = &DirectComposition::CGdiSpriteBitmapMarshaler::`vftable';
        goto LABEL_21;
      }
      v28 = (unsigned int)(v27 - 4);
      if ( !(_DWORD)v28 )
      {
        v40 = Win32AllocPoolWithQuotaZInitImpl(v28, 0x50uLL, 1734820676LL);
        v13 = (_QWORD *)v40;
        if ( !v40 )
        {
          goto LABEL_125;
        }
        *(_DWORD *)(v40 + 32) = 0;
        *(_QWORD *)(v40 + 48) = 0LL;
        *(_QWORD *)(v40 + 24) = 1LL;
        *(_DWORD *)(v40 + 36) = 67;
        *(_DWORD *)(v40 + 20) = ~(_DWORD)v40 ^ 1;
        v14 = &DirectComposition::CGeometry2DGroupMarshaler::`vftable';
        goto LABEL_21;
      }
      v29 = v28 - 3;
      if ( !v29 )
      {
        LOBYTE(a3) = 1;
        v39 = DirectComposition::Memory::AllocateAndClear_0(0x58uLL, 1986478916LL, (__int64)a3);
        v13 = (_QWORD *)v39;
        if ( v39 )
        {
          *(_DWORD *)(v39 + 32) = 0;
          *(_QWORD *)(v39 + 48) = 0LL;
          *(_QWORD *)(v39 + 24) = 1LL;
          *(_DWORD *)(v39 + 36) = 70;
          *(_DWORD *)(v39 + 20) = ~(_DWORD)v39 ^ 1;
          v14 = &DirectComposition::CGlobalDCompVisualMarshaler::`vftable';
          goto LABEL_124;
        }
        goto LABEL_125;
      }
      v30 = (unsigned int)(v29 - 12);
      if ( !(_DWORD)v30 )
      {
        v38 = Win32AllocPoolWithQuotaZInitImpl(v30, 0xB8uLL, 1651065668LL);
        v13 = (_QWORD *)v38;
        if ( v38 )
        {
          *(_DWORD *)(v38 + 32) = 0;
          *(_QWORD *)(v38 + 48) = 0LL;
          *(_QWORD *)(v38 + 24) = 1LL;
          *(_DWORD *)(v38 + 36) = 82;
          *(_DWORD *)(v38 + 20) = ~(_DWORD)v38 ^ 1;
          v14 = &DirectComposition::CImageLegacyMilBrushMarshaler::`vftable';
          goto LABEL_124;
        }
        goto LABEL_125;
      }
      v31 = (unsigned int)(v30 - 16);
      if ( !(_DWORD)v31 )
      {
        v37 = Win32AllocPoolWithQuotaZInitImpl(v31, 0x90uLL, 1651262276LL);
        v13 = (_QWORD *)v37;
        if ( v37 )
        {
          *(_DWORD *)(v37 + 32) = 0;
          *(_QWORD *)(v37 + 48) = 0LL;
          *(_QWORD *)(v37 + 24) = 1LL;
          *(_DWORD *)(v37 + 36) = 98;
          *(_QWORD *)(v37 + 104) = 0LL;
          *(_DWORD *)(v37 + 20) = ~(_DWORD)v37 ^ 1;
          v14 = &DirectComposition::CLinearGradientLegacyMilBrushMarshaler::`vftable';
          v13[14] = 0LL;
          v13[15] = 0LL;
          goto LABEL_124;
        }
        goto LABEL_125;
      }
      v32 = (unsigned int)(v31 - 11);
      if ( (_DWORD)v32 )
      {
        v33 = (unsigned int)(v32 - 19);
        if ( (_DWORD)v33 )
        {
          if ( (_DWORD)v33 == 6 )
          {
            v34 = Win32AllocPoolWithQuotaZInitImpl(v33, 0x58uLL, 1869759300LL);
            v13 = (_QWORD *)v34;
            if ( v34 )
            {
              *(_DWORD *)(v34 + 32) = 0;
              *(_QWORD *)(v34 + 48) = 0LL;
              *(_QWORD *)(v34 + 24) = 1LL;
              *(_DWORD *)(v34 + 36) = 134;
              *(_DWORD *)(v34 + 20) = ~(_DWORD)v34 ^ 1;
              v14 = &DirectComposition::CRotateTransformMarshaler::`vftable';
              goto LABEL_124;
            }
            goto LABEL_125;
          }
          return 3221225485LL;
        }
        v35 = (DirectComposition::CRegionGeometryMarshaler *)Win32AllocPoolWithQuotaZInitImpl(
                                                               v33,
                                                               0x78uLL,
                                                               1735541572LL);
        if ( !v35 )
        {
          goto LABEL_125;
        }
        v19 = DirectComposition::CRegionGeometryMarshaler::CRegionGeometryMarshaler(v35);
      }
      else
      {
        v36 = (DirectComposition::CMeshGeometry2DMarshaler *)Win32AllocPoolWithQuotaZInitImpl(
                                                               v32,
                                                               0x88uLL,
                                                               1735213892LL);
        if ( !v36 )
        {
          goto LABEL_125;
        }
        v19 = DirectComposition::CMeshGeometry2DMarshaler::CMeshGeometry2DMarshaler(v36);
      }
LABEL_24:
      v13 = (_QWORD *)v19;
      goto LABEL_126;
    }
    if ( (_DWORD)this == 52 )
    {
      v25 = Win32AllocPoolWithQuotaZInitImpl((__int64)this, 0x48uLL, 1701069636LL);
      v13 = (_QWORD *)v25;
      if ( v25 )
      {
        *(_DWORD *)(v25 + 32) = 0;
        *(_QWORD *)(v25 + 48) = 0LL;
        *(_QWORD *)(v25 + 24) = 1LL;
        *(_DWORD *)(v25 + 36) = 52;
        *(_DWORD *)(v25 + 20) = ~(_DWORD)v25 ^ 1;
        v14 = &DirectComposition::CDesktopTreeMarshaler::`vftable';
        goto LABEL_124;
      }
      goto LABEL_125;
    }
    v4 = (unsigned int)((_DWORD)this - 3);
    if ( (_DWORD)v4 )
    {
      v5 = (unsigned int)(v4 - 1);
      if ( !(_DWORD)v5 )
      {
        v23 = Win32AllocPoolWithQuotaZInitImpl(v5, 0x40uLL, 1667711812LL);
        v13 = (_QWORD *)v23;
        if ( v23 )
        {
          *(_DWORD *)(v23 + 32) = 0;
          *(_QWORD *)(v23 + 48) = 0LL;
          *(_QWORD *)(v23 + 24) = 1LL;
          *(_DWORD *)(v23 + 36) = 4;
          *(_DWORD *)(v23 + 20) = ~(_DWORD)v23 ^ 1;
          v14 = &DirectComposition::CAnimationGlobalConfigurationMarshaler::`vftable';
          goto LABEL_124;
        }
        goto LABEL_125;
      }
      v6 = (unsigned int)(v5 - 1);
      if ( (_DWORD)v6 )
      {
        v7 = (unsigned int)(v6 - 2);
        if ( !(_DWORD)v7 )
        {
          v21 = Win32AllocPoolWithQuotaZInitImpl(v7, 0x58uLL, 2002862916LL);
          v13 = (_QWORD *)v21;
          if ( v21 )
          {
            *(_DWORD *)(v21 + 32) = 0;
            *(_QWORD *)(v21 + 48) = 0LL;
            *(_QWORD *)(v21 + 24) = 1LL;
            *(_DWORD *)(v21 + 36) = 7;
            *(_QWORD *)(v21 + 64) = 0LL;
            *(_DWORD *)(v21 + 20) = ~(_DWORD)v21 ^ 1;
            v14 = &DirectComposition::CAtlasedRectsGroupMarshaler::`vftable';
            v13[9] = 0LL;
            v13[10] = 0LL;
            goto LABEL_124;
          }
          goto LABEL_125;
        }
        v8 = (unsigned int)(v7 - 1);
        if ( !(_DWORD)v8 )
        {
          v20 = Win32AllocPoolWithQuotaZInitImpl(v8, 0x70uLL, 811680580LL);
          v13 = (_QWORD *)v20;
          if ( v20 )
          {
            *(_DWORD *)(v20 + 32) = 0;
            *(_QWORD *)(v20 + 48) = 0LL;
            *(_QWORD *)(v20 + 24) = 1LL;
            *(_DWORD *)(v20 + 36) = 8;
            *(_QWORD *)(v20 + 64) = 0LL;
            *(_DWORD *)(v20 + 20) = ~(_DWORD)v20 ^ 1;
            v14 = &DirectComposition::CAtlasedRectsMeshMarshaler::`vftable';
            v13[9] = 0LL;
            v13[10] = 0LL;
            v13[11] = 0LL;
            v13[12] = 0LL;
            v13[13] = 0LL;
            goto LABEL_124;
          }
          goto LABEL_125;
        }
        v9 = v8 - 11;
        if ( v9 )
        {
          v10 = (unsigned int)(v9 - 15);
          if ( (_DWORD)v10 )
          {
            v11 = (unsigned int)(v10 - 14);
            if ( (_DWORD)v11 )
            {
              if ( (_DWORD)v11 == 3 )
              {
                v12 = Win32AllocPoolWithQuotaZInitImpl(v11, 0x50uLL, 1768178500LL);
                v13 = (_QWORD *)v12;
                if ( v12 )
                {
                  *(_DWORD *)(v12 + 32) = 0;
                  *(_QWORD *)(v12 + 48) = 0LL;
                  *(_QWORD *)(v12 + 24) = 1LL;
                  *(_DWORD *)(v12 + 36) = 51;
                  *(_DWORD *)(v12 + 20) = ~(_DWORD)v12 ^ 1;
                  v14 = &DirectComposition::CDelegatedInkCanvasMarshaler::`vftable';
LABEL_124:
                  *v13 = v14;
                  goto LABEL_126;
                }
LABEL_125:
                v13 = 0LL;
                goto LABEL_126;
              }
              return 3221225485LL;
            }
            v15 = Win32AllocPoolWithQuotaZInitImpl(v11, 0x198uLL, 2036548420LL);
            if ( !v15 )
            {
              goto LABEL_125;
            }
            DirectComposition::CVisualMarshaler::CVisualMarshaler(v15, 48);
            v16 = &DirectComposition::CCursorVisualMarshaler::`vftable';
            goto LABEL_18;
          }
          v17 = Win32AllocPoolWithQuotaZInitImpl(v10, 0x58uLL, 1952727876LL);
          v13 = (_QWORD *)v17;
          if ( !v17 )
          {
            goto LABEL_125;
          }
          *(_DWORD *)(v17 + 32) = 0;
          *(_QWORD *)(v17 + 48) = 0LL;
          *(_QWORD *)(v17 + 24) = 1LL;
          *(_DWORD *)(v17 + 36) = 34;
          *(_DWORD *)(v17 + 20) = ~(_DWORD)v17 ^ 1;
          v14 = &DirectComposition::CCompositionDynamicTextureMarshaler::`vftable';
LABEL_21:
          v13[7] = 0LL;
          v13[8] = 0LL;
          v13[9] = 0LL;
          goto LABEL_124;
        }
        LOBYTE(a3) = 1;
        v18 = (DirectComposition::CCaptureControllerMarshaler *)DirectComposition::Memory::AllocateAndClear_0(
                                                                  0x90uLL,
                                                                  1902330692LL,
                                                                  (__int64)a3);
        if ( !v18 )
        {
          goto LABEL_125;
        }
        v19 = DirectComposition::CCaptureControllerMarshaler::CCaptureControllerMarshaler(v18);
        goto LABEL_24;
      }
      v22 = Win32AllocPoolWithQuotaZInitImpl(v6, 0x78uLL, 1920222020LL);
      v13 = (_QWORD *)v22;
      if ( !v22 )
      {
        goto LABEL_125;
      }
      *(_DWORD *)(v22 + 32) = 0;
      *(_QWORD *)(v22 + 48) = 0LL;
      *(_QWORD *)(v22 + 24) = 1LL;
      *(_DWORD *)(v22 + 36) = 5;
      *(_DWORD *)(v22 + 20) = ~(_DWORD)v22 ^ 1;
      v14 = &DirectComposition::CAnimationTriggerMarshaler::`vftable';
LABEL_31:
      v13[10] = 0LL;
      v13[11] = 0LL;
      v13[12] = 0LL;
      goto LABEL_124;
    }
    v24 = Win32AllocPoolWithQuotaZInitImpl(v4, 0x68uLL, 1751204676LL);
    v13 = (_QWORD *)v24;
    if ( !v24 )
    {
      goto LABEL_125;
    }
    *(_DWORD *)(v24 + 32) = 0;
    *(_QWORD *)(v24 + 48) = 0LL;
    *(_QWORD *)(v24 + 24) = 1LL;
    *(_DWORD *)(v24 + 36) = 3;
    *(_DWORD *)(v24 + 20) = ~(_DWORD)v24 ^ 1;
    v14 = &DirectComposition::CAnimationControllerMarshaler::`vftable';
LABEL_36:
    v13[9] = 0LL;
    v13[10] = 0LL;
    v13[11] = 0LL;
    goto LABEL_124;
  }
  if ( (unsigned int)this > 0xA5 )
  {
    v62 = (unsigned int)((_DWORD)this - 168);
    if ( !(_DWORD)v62 )
    {
      v77 = Win32AllocPoolWithQuotaZInitImpl(v62, 0x78uLL, 2037596996LL);
      v13 = (_QWORD *)v77;
      if ( v77 )
      {
        *(_DWORD *)(v77 + 32) = 0;
        *(_QWORD *)(v77 + 48) = 0LL;
        *(_QWORD *)(v77 + 24) = 1LL;
        *(_DWORD *)(v77 + 36) = 168;
        *(_DWORD *)(v77 + 20) = ~(_DWORD)v77 ^ 1;
        v14 = &DirectComposition::CSynchronousSuperWetInkMarshaler::`vftable';
        goto LABEL_124;
      }
      goto LABEL_125;
    }
    v63 = (unsigned int)(v62 - 4);
    if ( !(_DWORD)v63 )
    {
      v76 = Win32AllocPoolWithQuotaZInitImpl(v63, 0x60uLL, 862405444LL);
      v13 = (_QWORD *)v76;
      if ( !v76 )
      {
        goto LABEL_125;
      }
      *(_DWORD *)(v76 + 32) = 0;
      *(_QWORD *)(v76 + 48) = 0LL;
      *(_QWORD *)(v76 + 24) = 1LL;
      *(_DWORD *)(v76 + 36) = 172;
      *(_DWORD *)(v76 + 20) = ~(_DWORD)v76 ^ 1;
      v14 = &DirectComposition::CTransform3DGroupMarshaler::`vftable';
      goto LABEL_36;
    }
    v64 = (unsigned int)(v63 - 1);
    if ( !(_DWORD)v64 )
    {
      v75 = Win32AllocPoolWithQuotaZInitImpl(v64, 0x60uLL, 1735672644LL);
      v13 = (_QWORD *)v75;
      if ( !v75 )
      {
        goto LABEL_125;
      }
      *(_DWORD *)(v75 + 32) = 0;
      *(_QWORD *)(v75 + 48) = 0LL;
      *(_QWORD *)(v75 + 24) = 1LL;
      *(_DWORD *)(v75 + 36) = 173;
      *(_DWORD *)(v75 + 20) = ~(_DWORD)v75 ^ 1;
      v14 = &DirectComposition::CTransformGroupMarshaler::`vftable';
      goto LABEL_36;
    }
    v65 = (unsigned int)(v64 - 1);
    if ( !(_DWORD)v65 )
    {
      v74 = Win32AllocPoolWithQuotaZInitImpl(v65, 0x50uLL, 1953776452LL);
      v13 = (_QWORD *)v74;
      if ( v74 )
      {
        *(_DWORD *)(v74 + 32) = 0;
        *(_QWORD *)(v74 + 48) = 0LL;
        *(_QWORD *)(v74 + 24) = 1LL;
        *(_DWORD *)(v74 + 36) = 174;
        *(_DWORD *)(v74 + 20) = ~(_DWORD)v74 ^ 1;
        v14 = &DirectComposition::CTranslateTransformMarshaler::`vftable';
        goto LABEL_124;
      }
      goto LABEL_125;
    }
    v66 = (unsigned int)(v65 - 1);
    if ( !(_DWORD)v66 )
    {
      v73 = Win32AllocPoolWithQuotaZInitImpl(v66, 0x58uLL, 863257412LL);
      v13 = (_QWORD *)v73;
      if ( v73 )
      {
        *(_DWORD *)(v73 + 32) = 0;
        *(_QWORD *)(v73 + 48) = 0LL;
        *(_QWORD *)(v73 + 24) = 1LL;
        *(_DWORD *)(v73 + 36) = 175;
        *(_DWORD *)(v73 + 20) = ~(_DWORD)v73 ^ 1;
        v14 = &DirectComposition::CTranslateTransform3DMarshaler::`vftable';
        goto LABEL_124;
      }
      goto LABEL_125;
    }
    v67 = (unsigned int)(v66 - 6);
    if ( !(_DWORD)v67 )
    {
      v72 = Win32AllocPoolWithQuotaZInitImpl(v67, 0x40uLL, 2021016388LL);
      v13 = (_QWORD *)v72;
      if ( v72 )
      {
        *(_DWORD *)(v72 + 32) = 0;
        *(_QWORD *)(v72 + 48) = 0LL;
        *(_QWORD *)(v72 + 24) = 1LL;
        *(_DWORD *)(v72 + 36) = 181;
        *(_DWORD *)(v72 + 20) = ~(_DWORD)v72 ^ 1;
        v14 = &DirectComposition::CVisualBitmapMarshaler::`vftable';
        goto LABEL_124;
      }
      goto LABEL_125;
    }
    v68 = (unsigned int)(v67 - 2);
    if ( !(_DWORD)v68 )
    {
      v71 = (DirectComposition::CVisualGroupMarshaler *)Win32AllocPoolWithQuotaZInitImpl(v68, 0x50uLL, 1735803716LL);
      if ( !v71 )
      {
        goto LABEL_125;
      }
      v19 = DirectComposition::CVisualGroupMarshaler::CVisualGroupMarshaler(v71);
      goto LABEL_24;
    }
    if ( (_DWORD)v68 != 5 )
    {
      return 3221225485LL;
    }
    LOBYTE(a3) = 1;
    v70 = DirectComposition::Memory::AllocateAndClear_0(0x228uLL, 1853309764LL, (__int64)a3);
    if ( !v70 )
    {
      goto LABEL_125;
    }
    DirectComposition::CVisualMarshaler::CVisualMarshaler(v70, 188);
    v16 = &DirectComposition::CWindowNodeMarshaler::`vftable';
  }
  else if ( (_DWORD)this == 165 )
  {
    v61 = Win32AllocPoolWithQuotaZInitImpl((__int64)this, 0x180uLL, 1970488132LL);
    if ( !v61 )
    {
      goto LABEL_125;
    }
    DirectComposition::CVisualMarshaler::CVisualMarshaler(v61, 165);
    v16 = &DirectComposition::CSuperWetInkVisualMarshaler::`vftable';
  }
  else
  {
    v44 = (unsigned int)((_DWORD)this - 138);
    if ( !(_DWORD)v44 )
    {
      v60 = Win32AllocPoolWithQuotaZInitImpl(v44, 0x58uLL, 1953710916LL);
      v13 = (_QWORD *)v60;
      if ( v60 )
      {
        *(_DWORD *)(v60 + 32) = 0;
        *(_QWORD *)(v60 + 48) = 0LL;
        *(_QWORD *)(v60 + 24) = 1LL;
        *(_DWORD *)(v60 + 36) = 138;
        *(_DWORD *)(v60 + 20) = ~(_DWORD)v60 ^ 1;
        v14 = &DirectComposition::CScaleTransformMarshaler::`vftable';
        goto LABEL_124;
      }
      goto LABEL_125;
    }
    v45 = (unsigned int)(v44 - 1);
    if ( !(_DWORD)v45 )
    {
      v59 = Win32AllocPoolWithQuotaZInitImpl(v45, 0x60uLL, 863191876LL);
      v13 = (_QWORD *)v59;
      if ( v59 )
      {
        *(_DWORD *)(v59 + 32) = 0;
        *(_QWORD *)(v59 + 48) = 0LL;
        *(_QWORD *)(v59 + 24) = 1LL;
        *(_DWORD *)(v59 + 36) = 139;
        *(_DWORD *)(v59 + 20) = ~(_DWORD)v59 ^ 1;
        v14 = &DirectComposition::CScaleTransform3DMarshaler::`vftable';
        goto LABEL_124;
      }
      goto LABEL_125;
    }
    v46 = (unsigned int)(v45 - 4);
    if ( !(_DWORD)v46 )
    {
      v58 = Win32AllocPoolWithQuotaZInitImpl(v46, 0x98uLL, 1702511428LL);
      v13 = (_QWORD *)v58;
      if ( v58 )
      {
        *(_DWORD *)(v58 + 32) = 0;
        *(_QWORD *)(v58 + 48) = 0LL;
        *(_QWORD *)(v58 + 24) = 1LL;
        *(_DWORD *)(v58 + 36) = 143;
        *(_DWORD *)(v58 + 20) = ~(_DWORD)v58 ^ 1;
        v14 = &DirectComposition::CSceneMeshMarshaler::`vftable';
        goto LABEL_124;
      }
      goto LABEL_125;
    }
    v47 = (unsigned int)(v46 - 2);
    if ( !(_DWORD)v47 )
    {
      v57 = Win32AllocPoolWithQuotaZInitImpl(v47, 0xA8uLL, 1919763268LL);
      v13 = (_QWORD *)v57;
      if ( v57 )
      {
        *(_DWORD *)(v57 + 32) = 0;
        *(_QWORD *)(v57 + 48) = 0LL;
        *(_QWORD *)(v57 + 24) = 1LL;
        *(_DWORD *)(v57 + 36) = 145;
        *(_DWORD *)(v57 + 20) = ~(_DWORD)v57 ^ 1;
        v14 = &DirectComposition::CSceneMetallicRoughnessMaterialMarshaler::`vftable';
        goto LABEL_124;
      }
      goto LABEL_125;
    }
    v48 = (unsigned int)(v47 - 1);
    if ( !(_DWORD)v48 )
    {
      v56 = Win32AllocPoolWithQuotaZInitImpl(v48, 0x40uLL, 2054832964LL);
      v13 = (_QWORD *)v56;
      if ( v56 )
      {
        *(_DWORD *)(v56 + 32) = 0;
        *(_QWORD *)(v56 + 48) = 0LL;
        *(_QWORD *)(v56 + 24) = 1LL;
        *(_DWORD *)(v56 + 36) = 146;
        *(_DWORD *)(v56 + 20) = ~(_DWORD)v56 ^ 1;
        v14 = &DirectComposition::CSceneModelTransformMarshaler::`vftable';
        goto LABEL_124;
      }
      goto LABEL_125;
    }
    v49 = (unsigned int)(v48 - 1);
    if ( !(_DWORD)v49 )
    {
      v55 = Win32AllocPoolWithQuotaZInitImpl(v49, 0x70uLL, 1954169668LL);
      v13 = (_QWORD *)v55;
      if ( !v55 )
      {
        goto LABEL_125;
      }
      *(_DWORD *)(v55 + 32) = 0;
      *(_QWORD *)(v55 + 48) = 0LL;
      *(_QWORD *)(v55 + 24) = 1LL;
      *(_DWORD *)(v55 + 36) = 147;
      *(_QWORD *)(v55 + 56) = 0LL;
      *(_DWORD *)(v55 + 20) = ~(_DWORD)v55 ^ 1;
      v14 = &DirectComposition::CSceneNodeMarshaler::`vftable';
      v13[8] = 0LL;
      v13[9] = 0LL;
      goto LABEL_31;
    }
    v50 = (unsigned int)(v49 - 5);
    if ( (_DWORD)v50 )
    {
      v51 = (unsigned int)(v50 - 7);
      if ( !(_DWORD)v51 )
      {
        v53 = Win32AllocPoolWithQuotaZInitImpl(v51, 0x58uLL, 1953186628LL);
        v13 = (_QWORD *)v53;
        if ( v53 )
        {
          *(_DWORD *)(v53 + 32) = 0;
          *(_QWORD *)(v53 + 48) = 0LL;
          *(_QWORD *)(v53 + 24) = 1LL;
          *(_DWORD *)(v53 + 36) = 159;
          *(_DWORD *)(v53 + 20) = ~(_DWORD)v53 ^ 1;
          v14 = &DirectComposition::CSkewTransformMarshaler::`vftable';
          goto LABEL_124;
        }
        goto LABEL_125;
      }
      if ( (_DWORD)v51 == 3 )
      {
        v52 = Win32AllocPoolWithQuotaZInitImpl(v51, 0x68uLL, 2054374212LL);
        v13 = (_QWORD *)v52;
        if ( v52 )
        {
          *(_DWORD *)(v52 + 32) = 0;
          *(_QWORD *)(v52 + 48) = 0LL;
          *(_QWORD *)(v52 + 24) = 1LL;
          *(_DWORD *)(v52 + 36) = 162;
          *(_DWORD *)(v52 + 20) = ~(_DWORD)v52 ^ 1;
          v14 = &DirectComposition::CSolidColorLegacyMilBrushMarshaler::`vftable';
          goto LABEL_124;
        }
        goto LABEL_125;
      }
      return 3221225485LL;
    }
    v54 = Win32AllocPoolWithQuotaZInitImpl(v50, 0x180uLL, 1987724100LL);
    if ( !v54 )
    {
      goto LABEL_125;
    }
    DirectComposition::CVisualMarshaler::CVisualMarshaler(v54, 152);
    v16 = &DirectComposition::CSceneVisualMarshaler::`vftable';
  }
LABEL_18:
  *v13 = v16;
LABEL_126:
  *a2 = v13;
  return v13 == 0LL ? 0xC0000017 : 0;
}
