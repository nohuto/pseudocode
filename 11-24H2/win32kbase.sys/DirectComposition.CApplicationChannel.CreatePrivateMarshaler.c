/*
 * XREFs of ?CreatePrivateMarshaler@CApplicationChannel@DirectComposition@@IEAAJIPEAPEAVCResourceMarshaler@2@@Z
 * Callers:
 *     ?CreateInternalPrivateResource@CApplicationChannel@DirectComposition@@QEAAJIPEAPEAVCResourceMarshaler@2@@Z
 *     ?EnsureWriteableInteraction@CVisualMarshaler@DirectComposition@@QEAAJPEAVCApplicationChannel@2@_N1PEBGPEAPEAVCInteractionMarshaler@2@@Z
 *     ?ProcessCommandBufferIterator@CApplicationChannel@DirectComposition@@IEAAJPEAXI_NPEAK@Z
 *     ?SetBufferProperty@CVisualMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEBX_KPEA_N@Z
 *     ?SetTransformMatrixHelper@CVisualMarshaler@DirectComposition@@QEAAJPEAVCApplicationChannel@2@PEBX_KPEA_N@Z
 *     ?SetTransformParent@CVisualMarshaler@DirectComposition@@IEAAJPEAVCApplicationChannel@2@PEAVCResourceMarshaler@2@_NPEA_N@Z
 * Callees:
 *     ??0CCaptureControllerMarshaler@DirectComposition@@QEAA@XZ
 *     ??0CDropShadowMarshaler@DirectComposition@@QEAA@XZ
 *     ??0CHolographicViewerMarshaler@DirectComposition@@QEAA@XZ
 *     ??0CInteractionMarshaler@DirectComposition@@QEAA@XZ
 *     ??0CInteractionTrackerMarshaler@DirectComposition@@QEAA@XZ
 *     ??0CNaturalAnimationMarshaler@DirectComposition@@QEAA@XZ
 *     ??0CProjectedShadowSceneMarshaler@DirectComposition@@QEAA@XZ
 *     ??0CVisualMarshaler@DirectComposition@@IEAA@W4MIL_RESOURCE_TYPE@@@Z
 *     ??0CVisualMarshaler@DirectComposition@@QEAA@XZ
 *     ??2CCompositionMagnifierBrushMarshaler@DirectComposition@@SAPEAX_K@Z
 *     ??2CGenericMarshaler@DirectComposition@@SAPEAX_K@Z
 *     ??2CSoftwareCursorScopeMarshaler@DirectComposition@@SAPEAX_K@Z
 *     ?GeneratedCreatePrivateMarshaler@DirectComposition@@YAJIPEAPEAVCResourceMarshaler@1@@Z
 *     DirectComposition::Memory::AllocateAndClear_0
 *     Feature_CompositionMagnifier_Iter2__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DirectComposition::CApplicationChannel::CreatePrivateMarshaler(
        __int64 this,
        __int64 a2,
        struct DirectComposition::CResourceMarshaler **a3)
{
  struct DirectComposition::CResourceMarshaler **v3; // r14
  int v4; // ebx
  DirectComposition::CApplicationChannel *v5; // rsi
  int v6; // ebp
  __int64 v7; // rax
  _QWORD *v8; // r10
  void **v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // r10
  _QWORD *v13; // rcx
  _QWORD *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rax
  bool v18; // zf
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  DirectComposition::CCaptureControllerMarshaler *v22; // rax
  _QWORD *v23; // rax
  bool v24; // zf
  int v25; // eax
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // rax
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // rax
  __int64 v40; // rdi
  __int64 v41; // rax
  __int64 v42; // rax
  __int64 v43; // rax
  __int64 v44; // rax
  __int64 v45; // rax
  __int64 v46; // rax
  __int64 v47; // rax
  __int64 v48; // rax
  DirectComposition::CDropShadowMarshaler *v49; // rax
  __int64 v50; // rax
  __int64 v51; // rax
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
  __int64 v62; // rax
  __int64 v63; // rax
  DirectComposition::CHolographicViewerMarshaler *v64; // rax
  __int64 v65; // rax
  void **v66; // rax
  __int64 v67; // rax
  __int64 v68; // rax
  DirectComposition::CInteractionTrackerMarshaler *v69; // rax
  DirectComposition::CInteractionMarshaler *v70; // rax
  __int64 v71; // rax
  __int64 v72; // rax
  __int64 v73; // rax
  __int64 v74; // rax
  __int64 v75; // rax
  __int64 v76; // rax
  __int64 v77; // rax
  __int64 v78; // rax
  __int64 v79; // rax
  __int64 v80; // rax
  __int64 v81; // rax
  __int64 v82; // rax
  __int64 v83; // rax
  LARGE_INTEGER *v84; // rax
  __int64 v85; // rax
  __int64 v86; // rax
  __int64 v87; // rax
  __int64 v88; // rax
  __int64 v89; // rax
  __int64 v90; // rax
  __int64 v91; // rax
  __int64 v92; // rax
  __int64 v93; // rax
  __int64 v94; // rax
  DirectComposition::CProjectedShadowSceneMarshaler *v95; // rax
  __int64 v96; // rax
  __int64 v97; // rax
  __int64 v98; // rax
  __int64 v99; // rax
  __int64 v100; // rax
  void **v101; // rdx
  __int64 v102; // rax
  __int64 v103; // rax
  __int64 v104; // rax
  __int64 v105; // rax
  __int64 v106; // rax
  __int64 v107; // rax
  __int64 v108; // rax
  __int64 v109; // rax
  __int64 v110; // rax
  __int64 v111; // rax
  __int64 v112; // rax
  __int64 v113; // rax
  __int64 v114; // rax
  __int64 v115; // rax
  __int64 v116; // rdx
  __int64 v117; // rcx
  __int64 v118; // r8
  __int64 v119; // rax
  __int64 v120; // rax
  __int64 v121; // rax
  DirectComposition::CVisualMarshaler *v122; // rax
  __int64 v123; // rax
  __int64 v124; // rax
  __int64 v125; // rax
  __int64 v126; // rax
  __int64 v127; // rax
  __int64 v128; // rax
  __int64 v129; // rax
  __int64 v130; // rax
  _QWORD *v132; // [rsp+68h] [rbp+20h] BYREF

  v132 = 0LL;
  v3 = a3;
  v4 = a2;
  v5 = (DirectComposition::CApplicationChannel *)this;
  v6 = 0;
  if ( (unsigned int)a2 > 0x90 )
  {
    if ( (unsigned int)a2 <= 0xA9 )
    {
      if ( (_DWORD)a2 == 169 )
      {
        LOBYTE(a3) = 1;
        v120 = DirectComposition::Memory::AllocateAndClear_0(0xB8uLL, 1701200708LL, (__int64)a3);
        v8 = (_QWORD *)v120;
        if ( v120 )
        {
          *(_DWORD *)(v120 + 32) = 0;
          *(_QWORD *)(v120 + 48) = 0LL;
          *(_QWORD *)(v120 + 24) = 1LL;
          *(_DWORD *)(v120 + 36) = 169;
          *(_DWORD *)(v120 + 72) = 0;
          *(_DWORD *)(v120 + 20) = ~(_DWORD)v120 ^ 1;
          v9 = &DirectComposition::CTableTransferEffectMarshaler::`vftable';
          v8[10] = 0LL;
          v8[11] = 0LL;
          v8[12] = 0LL;
          *((_DWORD *)v8 + 26) = 0;
          goto LABEL_19;
        }
        return (unsigned int)-1073741801;
      }
      if ( (unsigned int)a2 > 0xA0 )
      {
        if ( (_DWORD)a2 != 161 )
        {
          if ( (_DWORD)a2 == 162 )
          {
            goto LABEL_217;
          }
          if ( (_DWORD)a2 == 163 )
          {
            LOBYTE(a3) = 1;
            v115 = DirectComposition::Memory::AllocateAndClear_0(0x88uLL, 1936671556LL, (__int64)a3);
            v8 = (_QWORD *)v115;
            if ( v115 )
            {
              *(_DWORD *)(v115 + 32) = 0;
              *(_QWORD *)(v115 + 48) = 0LL;
              *(_QWORD *)(v115 + 24) = 1LL;
              *(_DWORD *)(v115 + 36) = 163;
              *(_DWORD *)(v115 + 20) = ~(_DWORD)v115 ^ 1;
              v9 = &DirectComposition::CSpriteShapeMarshaler::`vftable';
              goto LABEL_19;
            }
            return (unsigned int)-1073741801;
          }
          if ( (_DWORD)a2 != 164 )
          {
            if ( (_DWORD)a2 == 167 )
            {
              LOBYTE(a3) = 1;
              v113 = DirectComposition::Memory::AllocateAndClear_0(0x90uLL, 1936343876LL, (__int64)a3);
              v8 = (_QWORD *)v113;
              if ( v113 )
              {
                *(_DWORD *)(v113 + 32) = 0;
                *(_QWORD *)(v113 + 48) = 0LL;
                *(_QWORD *)(v113 + 24) = 1LL;
                *(_DWORD *)(v113 + 36) = 167;
                *(_DWORD *)(v113 + 20) = ~(_DWORD)v113 ^ 1;
                v9 = &DirectComposition::CSurfaceBrushMarshaler::`vftable';
                goto LABEL_19;
              }
              return (unsigned int)-1073741801;
            }
            goto LABEL_358;
          }
          LOBYTE(a3) = 1;
          v114 = DirectComposition::Memory::AllocateAndClear_0(0x188uLL, 1987265348LL, (__int64)a3);
          if ( v114 )
          {
            DirectComposition::CVisualMarshaler::CVisualMarshaler(v114, 164);
            *((_DWORD *)v8 + 96) = 0;
            *v8 = &DirectComposition::CSpriteVisualMarshaler::`vftable';
            goto LABEL_360;
          }
          goto LABEL_45;
        }
        if ( (unsigned int)Feature_CompositionMagnifier_Iter2__private_IsEnabledDeviceUsageNoInline() )
        {
          v119 = DirectComposition::CSoftwareCursorScopeMarshaler::operator new(v117, v116, v118);
          v8 = (_QWORD *)v119;
          if ( v119 )
          {
            *(_DWORD *)(v119 + 32) = 0;
            *(_QWORD *)(v119 + 48) = 0LL;
            *(_QWORD *)(v119 + 24) = 1LL;
            *(_DWORD *)(v119 + 36) = 161;
            *(_DWORD *)(v119 + 20) = ~(_DWORD)v119 ^ 1;
            v9 = &DirectComposition::CSoftwareCursorScopeMarshaler::`vftable';
            goto LABEL_19;
          }
          return (unsigned int)-1073741801;
        }
        return (unsigned int)-1073741811;
      }
      switch ( (_DWORD)a2 )
      {
        case 0xA0:
          LOBYTE(a3) = 1;
          v112 = DirectComposition::Memory::AllocateAndClear_0(0x90uLL, 1634943812LL, (__int64)a3);
          v8 = (_QWORD *)v112;
          if ( v112 )
          {
            *(_DWORD *)(v112 + 32) = 0;
            *(_QWORD *)(v112 + 48) = 0LL;
            *(_QWORD *)(v112 + 24) = 1LL;
            *(_DWORD *)(v112 + 36) = 160;
            *(_DWORD *)(v112 + 20) = ~(_DWORD)v112 ^ 1;
            v9 = &DirectComposition::CSnapshotMarshaler::`vftable';
            goto LABEL_19;
          }
          return (unsigned int)-1073741801;
        case 0x97:
          LOBYTE(a3) = 1;
          v111 = DirectComposition::Memory::AllocateAndClear_0(0x60uLL, 1852654404LL, (__int64)a3);
          v8 = (_QWORD *)v111;
          if ( v111 )
          {
            *(_DWORD *)(v111 + 32) = 0;
            *(_QWORD *)(v111 + 48) = 0LL;
            *(_QWORD *)(v111 + 24) = 1LL;
            *(_DWORD *)(v111 + 36) = 151;
            *(_DWORD *)(v111 + 20) = ~(_DWORD)v111 ^ 1;
            v9 = &DirectComposition::CSceneSurfaceMaterialInputMarshaler::`vftable';
            goto LABEL_19;
          }
          return (unsigned int)-1073741801;
        case 0x99:
          LOBYTE(a3) = 1;
          v110 = DirectComposition::Memory::AllocateAndClear_0(0x88uLL, 1701200708LL, (__int64)a3);
          v8 = (_QWORD *)v110;
          if ( v110 )
          {
            *(_DWORD *)(v110 + 32) = 0;
            *(_QWORD *)(v110 + 48) = 0LL;
            *(_QWORD *)(v110 + 24) = 1LL;
            *(_DWORD *)(v110 + 36) = 153;
            *(_DWORD *)(v110 + 72) = 0;
            *(_DWORD *)(v110 + 20) = ~(_DWORD)v110 ^ 1;
            v9 = &DirectComposition::CShadowEffectMarshaler::`vftable';
            v8[10] = 0LL;
            v8[11] = 0LL;
            v8[12] = 0LL;
            *((_DWORD *)v8 + 26) = 0;
            goto LABEL_19;
          }
          return (unsigned int)-1073741801;
        case 0x9A:
          LOBYTE(a3) = 1;
          v109 = DirectComposition::Memory::AllocateAndClear_0(0x190uLL, 1752384324LL, (__int64)a3);
          if ( v109 )
          {
            DirectComposition::CVisualMarshaler::CVisualMarshaler(v109, 154);
            *((_DWORD *)v8 + 98) = 0;
            *v8 = &DirectComposition::CShapeVisualMarshaler::`vftable';
            goto LABEL_360;
          }
          goto LABEL_45;
        case 0x9B:
          LOBYTE(a3) = 1;
          v108 = DirectComposition::Memory::AllocateAndClear_0(0x48uLL, 1936933700LL, (__int64)a3);
          v8 = (_QWORD *)v108;
          if ( v108 )
          {
            *(_DWORD *)(v108 + 32) = 0;
            *(_QWORD *)(v108 + 48) = 0LL;
            *(_QWORD *)(v108 + 24) = 1LL;
            *(_DWORD *)(v108 + 36) = 155;
            *(_DWORD *)(v108 + 20) = ~(_DWORD)v108 ^ 1;
            v9 = &DirectComposition::CSharedSectionMarshaler::`vftable';
            goto LABEL_19;
          }
          return (unsigned int)-1073741801;
      }
      v25 = a2 - 157;
      if ( (_DWORD)a2 == 157 )
      {
        LOBYTE(a3) = 1;
        v107 = DirectComposition::Memory::AllocateAndClear_0(0x48uLL, 1736065860LL, (__int64)a3);
        v8 = (_QWORD *)v107;
        if ( v107 )
        {
          *(_DWORD *)(v107 + 32) = 0;
          *(_QWORD *)(v107 + 48) = 0LL;
          *(_QWORD *)(v107 + 24) = 1LL;
          *(_DWORD *)(v107 + 36) = 157;
          *(_DWORD *)(v107 + 20) = ~(_DWORD)v107 ^ 1;
          v9 = &DirectComposition::CSharedSectionWrapperMarshaler::`vftable';
          goto LABEL_19;
        }
        return (unsigned int)-1073741801;
      }
      goto LABEL_305;
    }
    if ( (unsigned int)a2 <= 0xB7 )
    {
      switch ( (_DWORD)a2 )
      {
        case 0xB7:
          goto LABEL_217;
        case 0xB0:
          LOBYTE(a3) = 1;
          v125 = DirectComposition::Memory::AllocateAndClear_0(0x98uLL, 1701200708LL, (__int64)a3);
          v8 = (_QWORD *)v125;
          if ( v125 )
          {
            *(_DWORD *)(v125 + 32) = 0;
            *(_QWORD *)(v125 + 48) = 0LL;
            *(_QWORD *)(v125 + 24) = 1LL;
            *(_DWORD *)(v125 + 36) = 176;
            *(_DWORD *)(v125 + 72) = 0;
            *(_DWORD *)(v125 + 20) = ~(_DWORD)v125 ^ 1;
            v9 = &DirectComposition::CTurbulenceEffectMarshaler::`vftable';
            v8[10] = 0LL;
            v8[11] = 0LL;
            v8[12] = 0LL;
            *((_DWORD *)v8 + 26) = 0;
            goto LABEL_19;
          }
          return (unsigned int)-1073741801;
        case 0xB2:
          LOBYTE(a3) = 1;
          v124 = DirectComposition::Memory::AllocateAndClear_0(0x58uLL, 1651917636LL, (__int64)a3);
          v8 = (_QWORD *)v124;
          if ( v124 )
          {
            *(_DWORD *)(v124 + 32) = 0;
            *(_QWORD *)(v124 + 48) = 0LL;
            *(_QWORD *)(v124 + 24) = 1LL;
            *(_DWORD *)(v124 + 36) = 178;
            *(_DWORD *)(v124 + 20) = ~(_DWORD)v124 ^ 1;
            v9 = &DirectComposition::CViewBoxMarshaler::`vftable';
            goto LABEL_19;
          }
          return (unsigned int)-1073741801;
        case 0xB3:
          LOBYTE(a3) = 1;
          v123 = DirectComposition::Memory::AllocateAndClear_0(0xD8uLL, 1836467012LL, (__int64)a3);
          v8 = (_QWORD *)v123;
          if ( v123 )
          {
            *(_DWORD *)(v123 + 32) = 0;
            *(_QWORD *)(v123 + 48) = 0LL;
            *(_QWORD *)(v123 + 24) = 1LL;
            *(_DWORD *)(v123 + 36) = 179;
            *(_DWORD *)(v123 + 20) = ~(_DWORD)v123 ^ 1;
            v9 = &DirectComposition::CVirtualMonitorCaptureRenderTargetMarshaler::`vftable';
            goto LABEL_19;
          }
          return (unsigned int)-1073741801;
      }
      if ( (_DWORD)a2 != 180 )
      {
        if ( (_DWORD)a2 == 182 )
        {
          LOBYTE(a3) = 1;
          v121 = DirectComposition::Memory::AllocateAndClear_0(0x70uLL, 1920353092LL, (__int64)a3);
          v8 = (_QWORD *)v121;
          if ( v121 )
          {
            *(_DWORD *)(v121 + 32) = 0;
            *(_QWORD *)(v121 + 48) = 0LL;
            *(_QWORD *)(v121 + 24) = 1LL;
            *(_DWORD *)(v121 + 36) = 182;
            *(_DWORD *)(v121 + 20) = ~(_DWORD)v121 ^ 1;
            v9 = &DirectComposition::CVisualCaptureMarshaler::`vftable';
            goto LABEL_19;
          }
          return (unsigned int)-1073741801;
        }
        goto LABEL_358;
      }
      LOBYTE(a3) = 1;
      v122 = (DirectComposition::CVisualMarshaler *)DirectComposition::Memory::AllocateAndClear_0(
                                                      0x170uLL,
                                                      1769358148LL,
                                                      (__int64)a3);
      if ( v122 )
      {
        v23 = (_QWORD *)DirectComposition::CVisualMarshaler::CVisualMarshaler(v122);
        goto LABEL_44;
      }
      goto LABEL_45;
    }
    switch ( (_DWORD)a2 )
    {
      case 0xB9:
        LOBYTE(a3) = 1;
        v130 = DirectComposition::Memory::AllocateAndClear_0(0x40uLL, 1718764356LL, (__int64)a3);
        v8 = (_QWORD *)v130;
        if ( v130 )
        {
          *(_DWORD *)(v130 + 32) = 0;
          *(_QWORD *)(v130 + 48) = 0LL;
          *(_QWORD *)(v130 + 24) = 1LL;
          *(_DWORD *)(v130 + 36) = 185;
          *(_DWORD *)(v130 + 20) = ~(_DWORD)v130 ^ 1;
          v9 = &DirectComposition::CVisualReferenceControllerMarshaler::`vftable';
          goto LABEL_19;
        }
        goto LABEL_359;
      case 0xBA:
        LOBYTE(a3) = 1;
        v129 = DirectComposition::Memory::AllocateAndClear_0(0x60uLL, 1936474948LL, (__int64)a3);
        v8 = (_QWORD *)v129;
        if ( v129 )
        {
          *(_DWORD *)(v129 + 32) = 0;
          *(_QWORD *)(v129 + 48) = 0LL;
          *(_QWORD *)(v129 + 24) = 1LL;
          *(_DWORD *)(v129 + 36) = 186;
          *(_DWORD *)(v129 + 20) = ~(_DWORD)v129 ^ 1;
          v9 = &DirectComposition::CVisualSurfaceMarshaler::`vftable';
          goto LABEL_19;
        }
        return (unsigned int)-1073741801;
      case 0xBB:
        LOBYTE(a3) = 1;
        v128 = DirectComposition::Memory::AllocateAndClear_0(0x48uLL, 2003452740LL, (__int64)a3);
        v8 = (_QWORD *)v128;
        if ( v128 )
        {
          *(_DWORD *)(v128 + 32) = 0;
          *(_QWORD *)(v128 + 48) = 0LL;
          *(_QWORD *)(v128 + 24) = 1LL;
          *(_DWORD *)(v128 + 36) = 187;
          *(_DWORD *)(v128 + 20) = ~(_DWORD)v128 ^ 1;
          v9 = &DirectComposition::CBlurredWallpaperBackdropBrushMarshaler::`vftable';
          goto LABEL_19;
        }
        return (unsigned int)-1073741801;
    }
    if ( (_DWORD)a2 != 188 )
    {
      if ( (_DWORD)a2 == 189 )
      {
        LOBYTE(a3) = 1;
        v126 = DirectComposition::Memory::AllocateAndClear_0(0x50uLL, 1937326916LL, (__int64)a3);
        v8 = (_QWORD *)v126;
        if ( v126 )
        {
          *(_DWORD *)(v126 + 32) = 0;
          *(_QWORD *)(v126 + 48) = 0LL;
          *(_QWORD *)(v126 + 24) = 1LL;
          *(_DWORD *)(v126 + 36) = 189;
          *(_DWORD *)(v126 + 20) = ~(_DWORD)v126 ^ 1;
          v9 = &DirectComposition::CYCbCrSurfaceMarshaler::`vftable';
          goto LABEL_19;
        }
        return (unsigned int)-1073741801;
      }
      goto LABEL_358;
    }
    LOBYTE(a3) = 1;
    v127 = DirectComposition::Memory::AllocateAndClear_0(0x228uLL, 1853309764LL, (__int64)a3);
    if ( !v127 )
    {
      goto LABEL_45;
    }
    DirectComposition::CVisualMarshaler::CVisualMarshaler(v127, 188);
    v101 = &DirectComposition::CWindowNodeMarshaler::`vftable';
LABEL_280:
    *v8 = v101;
    goto LABEL_360;
  }
  if ( (_DWORD)a2 == 144 )
  {
    LOBYTE(a3) = 1;
    v106 = DirectComposition::Memory::AllocateAndClear_0(0x58uLL, 1752843076LL, (__int64)a3);
    v8 = (_QWORD *)v106;
    if ( v106 )
    {
      *(_DWORD *)(v106 + 32) = 0;
      *(_QWORD *)(v106 + 48) = 0LL;
      *(_QWORD *)(v106 + 24) = 1LL;
      *(_DWORD *)(v106 + 36) = 144;
      *(_DWORD *)(v106 + 20) = ~(_DWORD)v106 ^ 1;
      v9 = &DirectComposition::CSceneMeshRendererComponentMarshaler::`vftable';
      goto LABEL_19;
    }
    return (unsigned int)-1073741801;
  }
  if ( (unsigned int)a2 > 0x4A )
  {
    if ( (unsigned int)a2 <= 0x67 )
    {
      if ( (_DWORD)a2 == 103 )
      {
        LOBYTE(a3) = 1;
        v83 = DirectComposition::Memory::AllocateAndClear_0(0x120uLL, 1768768324LL, (__int64)a3);
        v8 = (_QWORD *)v83;
        if ( !v83 )
        {
          return (unsigned int)-1073741801;
        }
        *(_DWORD *)(v83 + 32) = 0;
        *(_QWORD *)(v83 + 48) = 0LL;
        *(_QWORD *)(v83 + 24) = 1LL;
        *(_DWORD *)(v83 + 36) = 103;
        *(_QWORD *)(v83 + 112) = 0LL;
        *(_BYTE *)(v83 + 108) &= 0xF8u;
        *(_DWORD *)(v83 + 20) = ~(_DWORD)v83 ^ 1;
        *(_QWORD *)v83 = &DirectComposition::CManipulationMarshaler::`vftable';
        *(_DWORD *)(v83 + 120) = 0;
        *(_QWORD *)(v83 + 128) = 0LL;
        *(_QWORD *)(v83 + 136) = 0LL;
        goto LABEL_360;
      }
      if ( (unsigned int)a2 <= 0x59 )
      {
        if ( (_DWORD)a2 == 89 )
        {
          LOBYTE(a3) = 1;
          v73 = DirectComposition::Memory::AllocateAndClear_0(0x70uLL, 1936278340LL, (__int64)a3);
          v8 = (_QWORD *)v73;
          if ( !v73 )
          {
            return (unsigned int)-1073741801;
          }
          *(_DWORD *)(v73 + 32) = 0;
          *(_QWORD *)(v73 + 48) = 0LL;
          *(_QWORD *)(v73 + 24) = 1LL;
          *(_DWORD *)(v73 + 36) = 89;
          *(_BYTE *)(v73 + 80) = 1;
          *(_DWORD *)(v73 + 20) = ~(_DWORD)v73 ^ 1;
          *(_QWORD *)v73 = &DirectComposition::CInteractionTrackerBindingManagerMarshaler::`vftable';
          *(_QWORD *)(v73 + 104) = 24LL;
        }
        else
        {
          if ( (unsigned int)a2 <= 0x52 )
          {
            switch ( (_DWORD)a2 )
            {
              case 'R':
                goto LABEL_217;
              case 'K':
                LOBYTE(a3) = 1;
                v68 = DirectComposition::Memory::AllocateAndClear_0(0x48uLL, 1835549508LL, (__int64)a3);
                v8 = (_QWORD *)v68;
                if ( v68 )
                {
                  *(_DWORD *)(v68 + 32) = 0;
                  *(_QWORD *)(v68 + 48) = 0LL;
                  *(_QWORD *)(v68 + 24) = 1LL;
                  *(_DWORD *)(v68 + 36) = 75;
                  *(_DWORD *)(v68 + 20) = ~(_DWORD)v68 ^ 1;
                  v9 = &DirectComposition::CHolographicExclusiveModeMarshaler::`vftable';
                  goto LABEL_19;
                }
                return (unsigned int)-1073741801;
              case 'L':
                LOBYTE(a3) = 1;
                v67 = DirectComposition::Memory::AllocateAndClear_0(0x68uLL, 1701331780LL, (__int64)a3);
                v8 = (_QWORD *)v67;
                if ( !v67 )
                {
                  return (unsigned int)-1073741801;
                }
                *(_DWORD *)(v67 + 32) = 0;
                *(_QWORD *)(v67 + 48) = 0LL;
                *(_QWORD *)(v67 + 24) = 1LL;
                *(_DWORD *)(v67 + 36) = 76;
                *(_DWORD *)(v67 + 20) = ~(_DWORD)v67 ^ 1;
                v66 = &DirectComposition::CHolographicExclusiveViewMarshaler::`vftable';
                break;
              case 'N':
                LOBYTE(a3) = 1;
                v65 = DirectComposition::Memory::AllocateAndClear_0(0x60uLL, 1768440644LL, (__int64)a3);
                v8 = (_QWORD *)v65;
                if ( !v65 )
                {
                  return (unsigned int)-1073741801;
                }
                *(_DWORD *)(v65 + 32) = 0;
                *(_QWORD *)(v65 + 48) = 0LL;
                *(_QWORD *)(v65 + 24) = 1LL;
                *(_DWORD *)(v65 + 36) = 78;
                *(_DWORD *)(v65 + 20) = ~(_DWORD)v65 ^ 1;
                v66 = &DirectComposition::CHolographicInteropTextureMarshaler::`vftable';
                break;
              case 'O':
                LOBYTE(a3) = 1;
                v64 = (DirectComposition::CHolographicViewerMarshaler *)DirectComposition::Memory::AllocateAndClear_0(
                                                                          0x88uLL,
                                                                          2020098884LL,
                                                                          (__int64)a3);
                if ( v64 )
                {
                  v23 = DirectComposition::CHolographicViewerMarshaler::CHolographicViewerMarshaler(v64);
                  goto LABEL_44;
                }
                goto LABEL_45;
              case 'P':
                LOBYTE(a3) = 1;
                v63 = DirectComposition::Memory::AllocateAndClear_0(0x38uLL, 1885881156LL, (__int64)a3);
                v8 = (_QWORD *)v63;
                if ( v63 )
                {
                  *(_DWORD *)(v63 + 32) = 0;
                  *(_QWORD *)(v63 + 48) = 0LL;
                  *(_QWORD *)(v63 + 24) = 1LL;
                  *(_DWORD *)(v63 + 36) = 80;
                  *(_DWORD *)(v63 + 20) = ~(_DWORD)v63 ^ 1;
                  v9 = &DirectComposition::CHoverPointerSourceMarshaler::`vftable';
                  goto LABEL_19;
                }
                return (unsigned int)-1073741801;
              case 'Q':
                LOBYTE(a3) = 1;
                v62 = DirectComposition::Memory::AllocateAndClear_0(0x78uLL, 1701200708LL, (__int64)a3);
                v8 = (_QWORD *)v62;
                if ( v62 )
                {
                  *(_DWORD *)(v62 + 32) = 0;
                  *(_QWORD *)(v62 + 48) = 0LL;
                  *(_QWORD *)(v62 + 24) = 1LL;
                  *(_DWORD *)(v62 + 36) = 81;
                  *(_DWORD *)(v62 + 72) = 0;
                  *(_DWORD *)(v62 + 20) = ~(_DWORD)v62 ^ 1;
                  v9 = &DirectComposition::CHueRotationEffectMarshaler::`vftable';
                  v8[10] = 0LL;
                  v8[11] = 0LL;
                  v8[12] = 0LL;
                  *((_DWORD *)v8 + 26) = 0;
                  goto LABEL_19;
                }
                return (unsigned int)-1073741801;
              default:
                goto LABEL_358;
            }
            *v8 = v66;
            *((_DWORD *)v8 + 4) |= 0x20u;
            goto LABEL_360;
          }
          if ( (_DWORD)a2 == 84 )
          {
            goto LABEL_217;
          }
          if ( (_DWORD)a2 == 85 )
          {
            LOBYTE(a3) = 1;
            v72 = DirectComposition::Memory::AllocateAndClear_0(0x98uLL, 1634288452LL, (__int64)a3);
            v8 = (_QWORD *)v72;
            if ( v72 )
            {
              *(_DWORD *)(v72 + 32) = 0;
              *(_QWORD *)(v72 + 48) = 0LL;
              *(_QWORD *)(v72 + 24) = 1LL;
              *(_DWORD *)(v72 + 36) = 85;
              *(_DWORD *)(v72 + 20) = ~(_DWORD)v72 ^ 1;
              v9 = &DirectComposition::CInjectionAnimationMarshaler::`vftable';
              goto LABEL_19;
            }
            return (unsigned int)-1073741801;
          }
          if ( (_DWORD)a2 != 86 )
          {
            if ( (_DWORD)a2 == 87 )
            {
              LOBYTE(a3) = 1;
              v70 = (DirectComposition::CInteractionMarshaler *)DirectComposition::Memory::AllocateAndClear_0(
                                                                  0x150uLL,
                                                                  1869169476LL,
                                                                  (__int64)a3);
              if ( v70 )
              {
                v23 = DirectComposition::CInteractionMarshaler::CInteractionMarshaler(v70);
                goto LABEL_44;
              }
            }
            else
            {
              if ( (_DWORD)a2 != 88 )
              {
                goto LABEL_358;
              }
              LOBYTE(a3) = 1;
              v69 = (DirectComposition::CInteractionTrackerMarshaler *)DirectComposition::Memory::AllocateAndClear_0(
                                                                         0x1D0uLL,
                                                                         1919501124LL,
                                                                         (__int64)a3);
              if ( v69 )
              {
                v23 = DirectComposition::CInteractionTrackerMarshaler::CInteractionTrackerMarshaler(v69);
                goto LABEL_44;
              }
            }
            goto LABEL_45;
          }
          LOBYTE(a3) = 1;
          v71 = DirectComposition::Memory::AllocateAndClear_0(0xA0uLL, 1802060612LL, (__int64)a3);
          v8 = (_QWORD *)v71;
          if ( !v71 )
          {
            return (unsigned int)-1073741801;
          }
          *(_DWORD *)(v71 + 32) = 0;
          *(_QWORD *)(v71 + 48) = 0LL;
          *(_QWORD *)(v71 + 24) = 1LL;
          *(_DWORD *)(v71 + 36) = 86;
          *(_BYTE *)(v71 + 120) = 1;
          *(_DWORD *)(v71 + 20) = ~(_DWORD)v71 ^ 1;
          *(_QWORD *)v71 = &DirectComposition::CInkMarshaler::`vftable';
          *(_QWORD *)(v71 + 144) = 36LL;
        }
        goto LABEL_360;
      }
      if ( (unsigned int)a2 > 0x61 )
      {
        switch ( (_DWORD)a2 )
        {
          case 'b':
            goto LABEL_217;
          case 'c':
            LOBYTE(a3) = 1;
            v82 = DirectComposition::Memory::AllocateAndClear_0(0x98uLL, 1701200708LL, (__int64)a3);
            v8 = (_QWORD *)v82;
            if ( v82 )
            {
              *(_DWORD *)(v82 + 32) = 0;
              *(_QWORD *)(v82 + 48) = 0LL;
              *(_QWORD *)(v82 + 24) = 1LL;
              *(_DWORD *)(v82 + 36) = 99;
              *(_DWORD *)(v82 + 72) = 0;
              *(_DWORD *)(v82 + 20) = ~(_DWORD)v82 ^ 1;
              v9 = &DirectComposition::CLinearTransferEffectMarshaler::`vftable';
              v8[10] = 0LL;
              v8[11] = 0LL;
              v8[12] = 0LL;
              *((_DWORD *)v8 + 26) = 0;
              goto LABEL_19;
            }
            return (unsigned int)-1073741801;
          case 'd':
            LOBYTE(a3) = 1;
            v81 = DirectComposition::Memory::AllocateAndClear_0(0x70uLL, 1735148356LL, (__int64)a3);
            v8 = (_QWORD *)v81;
            if ( v81 )
            {
              *(_DWORD *)(v81 + 32) = 0;
              *(_QWORD *)(v81 + 48) = 0LL;
              *(_QWORD *)(v81 + 24) = 1LL;
              *(_DWORD *)(v81 + 36) = 100;
              *(_DWORD *)(v81 + 20) = ~(_DWORD)v81 ^ 1;
              v9 = &DirectComposition::CLineGeometryMarshaler::`vftable';
              goto LABEL_19;
            }
            return (unsigned int)-1073741801;
        }
        v25 = a2 - 101;
        v24 = (_DWORD)a2 == 101;
        goto LABEL_216;
      }
      switch ( (_DWORD)a2 )
      {
        case 'a':
          LOBYTE(a3) = 1;
          v79 = DirectComposition::Memory::AllocateAndClear_0(0x80uLL, 1818903364LL, (__int64)a3);
          v8 = (_QWORD *)v79;
          if ( v79 )
          {
            *(_DWORD *)(v79 + 32) = 0;
            *(_QWORD *)(v79 + 48) = 0LL;
            *(_QWORD *)(v79 + 24) = 1LL;
            *(_DWORD *)(v79 + 36) = 97;
            *(_QWORD *)(v79 + 72) = 2LL;
            *(_DWORD *)(v79 + 20) = ~(_DWORD)v79 ^ 1;
            v9 = &DirectComposition::CLinearGradientBrushMarshaler::`vftable';
            *((_DWORD *)v8 + 20) = 1;
            v8[11] = 0LL;
            v8[12] = 0LL;
            v8[13] = 0LL;
            goto LABEL_19;
          }
          return (unsigned int)-1073741801;
        case 'Z':
          LOBYTE(a3) = 1;
          v78 = DirectComposition::Memory::AllocateAndClear_0(0x130uLL, 1718305604LL, (__int64)a3);
          v8 = (_QWORD *)v78;
          if ( !v78 )
          {
            return (unsigned int)-1073741801;
          }
          *(_DWORD *)(v78 + 32) = 0;
          *(_QWORD *)(v78 + 48) = 0LL;
          *(_QWORD *)(v78 + 24) = 1LL;
          *(_DWORD *)(v78 + 36) = 90;
          *(_DWORD *)(v78 + 20) = ~(_DWORD)v78 ^ 1;
          *(_QWORD *)v78 = &DirectComposition::CKeyframeAnimationMarshaler::`vftable';
          *(_DWORD *)(v78 + 256) = 1065353216;
          *(_DWORD *)(v78 + 260) = 1065353216;
          goto LABEL_360;
        case '[':
          LOBYTE(a3) = 1;
          v77 = DirectComposition::Memory::AllocateAndClear_0(0x188uLL, 1986806596LL, (__int64)a3);
          if ( v77 )
          {
            DirectComposition::CVisualMarshaler::CVisualMarshaler(v77, 91);
            *((_DWORD *)v8 + 97) = 0;
            *v8 = &DirectComposition::CLayerVisualMarshaler::`vftable';
            goto LABEL_360;
          }
          goto LABEL_45;
        case '\\':
          LOBYTE(a3) = 1;
          v76 = DirectComposition::Memory::AllocateAndClear_0(0x40uLL, 1952531268LL, (__int64)a3);
          v8 = (_QWORD *)v76;
          if ( v76 )
          {
            *(_DWORD *)(v76 + 32) = 0;
            *(_QWORD *)(v76 + 48) = 0LL;
            *(_QWORD *)(v76 + 24) = 1LL;
            *(_DWORD *)(v76 + 36) = 92;
            *(_DWORD *)(v76 + 20) = ~(_DWORD)v76 ^ 1;
            v9 = &DirectComposition::CLegacyAnimationTriggerMarshaler::`vftable';
            goto LABEL_19;
          }
          return (unsigned int)-1073741801;
        case '^':
          LOBYTE(a3) = 1;
          v75 = DirectComposition::Memory::AllocateAndClear_0(0xA0uLL, 1801732932LL, (__int64)a3);
          v8 = (_QWORD *)v75;
          if ( v75 )
          {
            *(_DWORD *)(v75 + 32) = 0;
            *(_QWORD *)(v75 + 48) = 0LL;
            *(_QWORD *)(v75 + 24) = 1LL;
            *(_DWORD *)(v75 + 36) = 94;
            *(_DWORD *)(v75 + 20) = ~(_DWORD)v75 ^ 1;
            v9 = &DirectComposition::CLegacyRenderTargetMarshaler::`vftable';
            goto LABEL_19;
          }
          return (unsigned int)-1073741801;
      }
      v25 = a2 - 95;
      if ( (_DWORD)a2 == 95 )
      {
        LOBYTE(a3) = 1;
        v74 = DirectComposition::Memory::AllocateAndClear_0(0xA0uLL, 1784955716LL, (__int64)a3);
        v8 = (_QWORD *)v74;
        if ( v74 )
        {
          *(_DWORD *)(v74 + 32) = 0;
          *(_QWORD *)(v74 + 48) = 0LL;
          *(_QWORD *)(v74 + 24) = 1LL;
          *(_DWORD *)(v74 + 36) = 95;
          *(_DWORD *)(v74 + 20) = ~(_DWORD)v74 ^ 1;
          v9 = &DirectComposition::CLegacyStereoRenderTargetMarshaler::`vftable';
          goto LABEL_19;
        }
        return (unsigned int)-1073741801;
      }
LABEL_305:
      v18 = v25 == 1;
      goto LABEL_306;
    }
    this = 120LL;
    if ( (unsigned int)a2 <= 0x78 )
    {
      if ( (_DWORD)a2 == 120 )
      {
        LOBYTE(a3) = 1;
        v95 = (DirectComposition::CProjectedShadowSceneMarshaler *)DirectComposition::Memory::AllocateAndClear_0(
                                                                     0x88uLL,
                                                                     1937392452LL,
                                                                     (__int64)a3);
        if ( v95 )
        {
          v23 = DirectComposition::CProjectedShadowSceneMarshaler::CProjectedShadowSceneMarshaler(v95);
          goto LABEL_44;
        }
        goto LABEL_45;
      }
      if ( (unsigned int)a2 <= 0x6F )
      {
        switch ( (_DWORD)a2 )
        {
          case 'o':
            LOBYTE(a3) = 1;
            v89 = DirectComposition::Memory::AllocateAndClear_0(0x78uLL, 1852457796LL, (__int64)a3);
            v8 = (_QWORD *)v89;
            if ( v89 )
            {
              *(_DWORD *)(v89 + 32) = 0;
              *(_QWORD *)(v89 + 48) = 0LL;
              *(_QWORD *)(v89 + 24) = 1LL;
              *(_DWORD *)(v89 + 36) = 111;
              *(_DWORD *)(v89 + 20) = ~(_DWORD)v89 ^ 1;
              v9 = &DirectComposition::CNineGridBrushMarshaler::`vftable';
              goto LABEL_19;
            }
            return (unsigned int)-1073741801;
          case 'h':
            LOBYTE(a3) = 1;
            v88 = DirectComposition::Memory::AllocateAndClear_0(0x80uLL, 1634550596LL, (__int64)a3);
            v8 = (_QWORD *)v88;
            if ( v88 )
            {
              *(_DWORD *)(v88 + 32) = 0;
              *(_QWORD *)(v88 + 48) = 0LL;
              *(_QWORD *)(v88 + 24) = 1LL;
              *(_DWORD *)(v88 + 36) = 104;
              *(_DWORD *)(v88 + 20) = ~(_DWORD)v88 ^ 1;
              v9 = &DirectComposition::CManipulationTransformMarshaler::`vftable';
              goto LABEL_19;
            }
            return (unsigned int)-1073741801;
          case 'i':
            LOBYTE(a3) = 1;
            v87 = DirectComposition::Memory::AllocateAndClear_0(0x58uLL, 1835680580LL, (__int64)a3);
            v8 = (_QWORD *)v87;
            if ( v87 )
            {
              *(_DWORD *)(v87 + 32) = 0;
              *(_QWORD *)(v87 + 48) = 0LL;
              *(_QWORD *)(v87 + 24) = 1LL;
              *(_DWORD *)(v87 + 36) = 105;
              *(_DWORD *)(v87 + 20) = ~(_DWORD)v87 ^ 1;
              v9 = &DirectComposition::CMaskBrushMarshaler::`vftable';
              goto LABEL_19;
            }
            return (unsigned int)-1073741801;
          case 'k':
            LOBYTE(a3) = 1;
            v86 = DirectComposition::Memory::AllocateAndClear_0(0x60uLL, 1953317700LL, (__int64)a3);
            v8 = (_QWORD *)v86;
            if ( v86 )
            {
              *(_DWORD *)(v86 + 32) = 0;
              *(_QWORD *)(v86 + 48) = 0LL;
              *(_QWORD *)(v86 + 24) = 1LL;
              *(_DWORD *)(v86 + 36) = 107;
              *(_DWORD *)(v86 + 20) = ~(_DWORD)v86 ^ 1;
              v9 = &DirectComposition::CMatrixTransformMarshaler::`vftable';
              goto LABEL_19;
            }
            return (unsigned int)-1073741801;
          case 'l':
            LOBYTE(a3) = 1;
            v85 = DirectComposition::Memory::AllocateAndClear_0(0x88uLL, 862798660LL, (__int64)a3);
            v8 = (_QWORD *)v85;
            if ( v85 )
            {
              *(_DWORD *)(v85 + 32) = 0;
              *(_QWORD *)(v85 + 48) = 0LL;
              *(_QWORD *)(v85 + 24) = 1LL;
              *(_DWORD *)(v85 + 36) = 108;
              *(_DWORD *)(v85 + 20) = ~(_DWORD)v85 ^ 1;
              v9 = &DirectComposition::CMatrixTransform3DMarshaler::`vftable';
              goto LABEL_19;
            }
            return (unsigned int)-1073741801;
          case 'm':
            goto LABEL_217;
        }
        if ( (_DWORD)a2 != 110 )
        {
          goto LABEL_358;
        }
        LOBYTE(a3) = 1;
        v84 = (LARGE_INTEGER *)DirectComposition::Memory::AllocateAndClear_0(0xC8uLL, 1634616132LL, (__int64)a3);
        if ( v84 )
        {
          v23 = DirectComposition::CNaturalAnimationMarshaler::CNaturalAnimationMarshaler(v84);
          goto LABEL_44;
        }
        goto LABEL_45;
      }
      switch ( (_DWORD)a2 )
      {
        case 'q':
          LOBYTE(a3) = 1;
          v94 = DirectComposition::Memory::AllocateAndClear_0(0x70uLL, 2037400388LL, (__int64)a3);
          v8 = (_QWORD *)v94;
          if ( v94 )
          {
            *(_DWORD *)(v94 + 32) = 0;
            *(_QWORD *)(v94 + 48) = 0LL;
            *(_QWORD *)(v94 + 24) = 1LL;
            *(_DWORD *)(v94 + 36) = 113;
            *(_DWORD *)(v94 + 20) = ~(_DWORD)v94 ^ 1;
            v9 = &DirectComposition::CPathGeometryMarshaler::`vftable';
            goto LABEL_19;
          }
          return (unsigned int)-1073741801;
        case 's':
          LOBYTE(a3) = 1;
          v93 = DirectComposition::Memory::AllocateAndClear_0(0x48uLL, 1668301636LL, (__int64)a3);
          v8 = (_QWORD *)v93;
          if ( v93 )
          {
            *(_DWORD *)(v93 + 32) = 0;
            *(_QWORD *)(v93 + 48) = 0LL;
            *(_QWORD *)(v93 + 24) = 1LL;
            *(_DWORD *)(v93 + 36) = 115;
            *(_DWORD *)(v93 + 20) = ~(_DWORD)v93 ^ 1;
            v9 = &DirectComposition::CPrimitiveColorMarshaler::`vftable';
            goto LABEL_19;
          }
          return (unsigned int)-1073741801;
        case 't':
          LOBYTE(a3) = 1;
          v92 = DirectComposition::Memory::AllocateAndClear_0(0xC8uLL, 1735410500LL, (__int64)a3);
          v8 = (_QWORD *)v92;
          if ( v92 )
          {
            *(_DWORD *)(v92 + 32) = 0;
            *(_QWORD *)(v92 + 48) = 0LL;
            *(_QWORD *)(v92 + 24) = 1LL;
            *(_DWORD *)(v92 + 36) = 116;
            *(_DWORD *)(v92 + 20) = ~(_DWORD)v92 ^ 1;
            v9 = &DirectComposition::CPrimitiveGroupMarshaler::`vftable';
            goto LABEL_19;
          }
          return (unsigned int)-1073741801;
        case 'v':
          LOBYTE(a3) = 1;
          v91 = DirectComposition::Memory::AllocateAndClear_0(0x68uLL, 1668956996LL, (__int64)a3);
          v8 = (_QWORD *)v91;
          if ( v91 )
          {
            *(_DWORD *)(v91 + 32) = 0;
            *(_QWORD *)(v91 + 48) = 0LL;
            *(_QWORD *)(v91 + 24) = 1LL;
            *(_DWORD *)(v91 + 36) = 118;
            *(_DWORD *)(v91 + 20) = ~(_DWORD)v91 ^ 1;
            v9 = &DirectComposition::CProjectedShadowCasterMarshaler::`vftable';
            goto LABEL_19;
          }
          return (unsigned int)-1073741801;
      }
      if ( (_DWORD)a2 != 119 )
      {
        goto LABEL_358;
      }
      LOBYTE(a3) = 1;
      v90 = DirectComposition::Memory::AllocateAndClear_0(0x60uLL, 1920615236LL, (__int64)a3);
      v8 = (_QWORD *)v90;
      if ( !v90 )
      {
        return (unsigned int)-1073741801;
      }
      *(_DWORD *)(v90 + 32) = 0;
      *(_QWORD *)(v90 + 48) = 0LL;
      *(_QWORD *)(v90 + 24) = 1LL;
      *(_DWORD *)(v90 + 36) = 119;
      *(_DWORD *)(v90 + 80) = 1;
      *(_DWORD *)(v90 + 20) = ~(_DWORD)v90 ^ 1;
      *(_QWORD *)v90 = &DirectComposition::CProjectedShadowReceiverMarshaler::`vftable';
      goto LABEL_360;
    }
    if ( (unsigned int)a2 > 0x7F )
    {
      switch ( (_DWORD)a2 )
      {
        case 0x81:
          LOBYTE(a3) = 1;
          v105 = DirectComposition::Memory::AllocateAndClear_0(0x78uLL, 1835287364LL, (__int64)a3);
          v8 = (_QWORD *)v105;
          if ( !v105 )
          {
            return (unsigned int)-1073741801;
          }
          *(_DWORD *)(v105 + 32) = 0;
          *(_QWORD *)(v105 + 48) = 0LL;
          *(_QWORD *)(v105 + 24) = 1LL;
          *(_DWORD *)(v105 + 36) = 129;
          *(_DWORD *)(v105 + 56) = 3;
          *(_DWORD *)(v105 + 20) = ~(_DWORD)v105 ^ 1;
          *(_QWORD *)v105 = &DirectComposition::CRemoteAppRenderTargetMarshaler::`vftable';
          goto LABEL_360;
        case 0x82:
          LOBYTE(a3) = 1;
          v104 = DirectComposition::Memory::AllocateAndClear_0(0x70uLL, 1885619012LL, (__int64)a3);
          v8 = (_QWORD *)v104;
          if ( v104 )
          {
            *(_DWORD *)(v104 + 32) = 0;
            *(_QWORD *)(v104 + 48) = 0LL;
            *(_QWORD *)(v104 + 24) = 1LL;
            *(_DWORD *)(v104 + 36) = 130;
            *(_DWORD *)(v104 + 20) = ~(_DWORD)v104 ^ 1;
            v9 = &DirectComposition::CRemoteRenderTargetMarshaler::`vftable';
            goto LABEL_19;
          }
          return (unsigned int)-1073741801;
        case 0x83:
          goto LABEL_217;
        case 0x88:
          LOBYTE(a3) = 1;
          v103 = DirectComposition::Memory::AllocateAndClear_0(0x78uLL, 1701200708LL, (__int64)a3);
          v8 = (_QWORD *)v103;
          if ( v103 )
          {
            *(_DWORD *)(v103 + 32) = 0;
            *(_QWORD *)(v103 + 48) = 0LL;
            *(_QWORD *)(v103 + 24) = 1LL;
            *(_DWORD *)(v103 + 36) = 136;
            *(_DWORD *)(v103 + 72) = 0;
            *(_DWORD *)(v103 + 20) = ~(_DWORD)v103 ^ 1;
            v9 = &DirectComposition::CSaturationEffectMarshaler::`vftable';
            v8[10] = 0LL;
            v8[11] = 0LL;
            v8[12] = 0LL;
            *((_DWORD *)v8 + 26) = 0;
            goto LABEL_19;
          }
          return (unsigned int)-1073741801;
      }
      if ( (_DWORD)a2 != 137 )
      {
        goto LABEL_358;
      }
      LOBYTE(a3) = 1;
      v102 = DirectComposition::Memory::AllocateAndClear_0(0x50uLL, 1819493188LL, (__int64)a3);
      v12 = v102;
      if ( !v102 )
      {
        return (unsigned int)-1073741801;
      }
      *(_DWORD *)(v102 + 48) = 0;
      *(_QWORD *)(v102 + 64) = 0LL;
      *(_QWORD *)(v102 + 40) = 1LL;
      *(_DWORD *)(v102 + 52) = 137;
      *(_DWORD *)(v102 + 36) = (v102 + 16) ^ 0xFFFFFFFE;
      *(_QWORD *)v102 = &DirectComposition::CAnimationMarshaler::`vftable'{for `DirectComposition::CBaseAnimation'};
      *(_QWORD *)(v102 + 16) = &DirectComposition::CScalarMarshaler::`vftable'{for `DirectComposition::CResourceMarshaler'};
LABEL_26:
      v8 = (_QWORD *)(v12 + 16);
      goto LABEL_360;
    }
    if ( (_DWORD)a2 != 127 )
    {
      switch ( (_DWORD)a2 )
      {
        case 'z':
          LOBYTE(a3) = 1;
          v99 = DirectComposition::Memory::AllocateAndClear_0(0x70uLL, 1651524420LL, (__int64)a3);
          v8 = (_QWORD *)v99;
          if ( !v99 )
          {
            return (unsigned int)-1073741801;
          }
          *(_DWORD *)(v99 + 32) = 0;
          *(_QWORD *)(v99 + 48) = 0LL;
          *(_QWORD *)(v99 + 24) = 1LL;
          *(_DWORD *)(v99 + 36) = 122;
          *(_QWORD *)(v99 + 72) = 0LL;
          *(_DWORD *)(v99 + 20) = ~(_DWORD)v99 ^ 1;
          *(_QWORD *)v99 = &DirectComposition::CPropertySetMarshaler::`vftable';
          *(_QWORD *)(v99 + 80) = 0LL;
          *(_QWORD *)(v99 + 88) = 0LL;
          *(_QWORD *)(v99 + 96) = 0LL;
          goto LABEL_360;
        case '{':
          LOBYTE(a3) = 1;
          v98 = DirectComposition::Memory::AllocateAndClear_0(0x70uLL, 2021278532LL, (__int64)a3);
          v8 = (_QWORD *)v98;
          if ( v98 )
          {
            *(_DWORD *)(v98 + 32) = 0;
            *(_QWORD *)(v98 + 48) = 0LL;
            *(_QWORD *)(v98 + 24) = 1LL;
            *(_DWORD *)(v98 + 36) = 123;
            *(_DWORD *)(v98 + 20) = ~(_DWORD)v98 ^ 1;
            v9 = &DirectComposition::CProxyGeometryClipMarshaler::`vftable';
            goto LABEL_19;
          }
          return (unsigned int)-1073741801;
        case '|':
          LOBYTE(a3) = 1;
          v97 = DirectComposition::Memory::AllocateAndClear_0(0x88uLL, 1869235012LL, (__int64)a3);
          v8 = (_QWORD *)v97;
          if ( v97 )
          {
            *(_DWORD *)(v97 + 32) = 0;
            *(_QWORD *)(v97 + 48) = 0LL;
            *(_QWORD *)(v97 + 24) = 1LL;
            *(_DWORD *)(v97 + 36) = 124;
            *(_QWORD *)(v97 + 72) = 2LL;
            *(_DWORD *)(v97 + 20) = ~(_DWORD)v97 ^ 1;
            v9 = &DirectComposition::CRadialGradientBrushMarshaler::`vftable';
            *((_DWORD *)v8 + 20) = 1;
            v8[11] = 0LL;
            v8[12] = 0LL;
            v8[13] = 0LL;
            goto LABEL_19;
          }
          return (unsigned int)-1073741801;
      }
      v25 = a2 - 125;
      if ( (_DWORD)a2 == 125 )
      {
        LOBYTE(a3) = 1;
        v96 = DirectComposition::Memory::AllocateAndClear_0(0x98uLL, 1668432708LL, (__int64)a3);
        v8 = (_QWORD *)v96;
        if ( v96 )
        {
          *(_DWORD *)(v96 + 32) = 0;
          *(_QWORD *)(v96 + 48) = 0LL;
          *(_QWORD *)(v96 + 24) = 1LL;
          *(_DWORD *)(v96 + 36) = 125;
          *(_DWORD *)(v96 + 20) = ~(_DWORD)v96 ^ 1;
          v9 = &DirectComposition::CRectangleClipMarshaler::`vftable';
          goto LABEL_19;
        }
        return (unsigned int)-1073741801;
      }
      goto LABEL_305;
    }
    LOBYTE(a3) = 1;
    v100 = DirectComposition::Memory::AllocateAndClear_0(0x180uLL, 1987199812LL, (__int64)a3);
    if ( !v100 )
    {
      goto LABEL_45;
    }
    DirectComposition::CVisualMarshaler::CVisualMarshaler(v100, 127);
    v101 = &DirectComposition::CRedirectVisualMarshaler::`vftable';
    goto LABEL_280;
  }
  if ( (_DWORD)a2 == 74 )
  {
    LOBYTE(a3) = 1;
    v61 = DirectComposition::Memory::AllocateAndClear_0(0x68uLL, 1684554564LL, (__int64)a3);
    v8 = (_QWORD *)v61;
    if ( v61 )
    {
      *(_DWORD *)(v61 + 32) = 0;
      *(_QWORD *)(v61 + 48) = 0LL;
      *(_QWORD *)(v61 + 24) = 1LL;
      *(_DWORD *)(v61 + 36) = 74;
      *(_DWORD *)(v61 + 20) = ~(_DWORD)v61 ^ 1;
      v9 = &DirectComposition::CHolographicDisplayMarshaler::`vftable';
      goto LABEL_19;
    }
    return (unsigned int)-1073741801;
  }
  if ( (unsigned int)a2 > 0x24 )
  {
    if ( (unsigned int)a2 > 0x39 )
    {
      if ( (unsigned int)a2 > 0x41 )
      {
        if ( (_DWORD)a2 != 67 )
        {
          if ( (_DWORD)a2 == 68 )
          {
            LOBYTE(a3) = 1;
            v60 = DirectComposition::Memory::AllocateAndClear_0(0x70uLL, 1734558532LL, (__int64)a3);
            v8 = (_QWORD *)v60;
            if ( v60 )
            {
              *(_DWORD *)(v60 + 32) = 0;
              *(_QWORD *)(v60 + 48) = 0LL;
              *(_QWORD *)(v60 + 24) = 1LL;
              *(_DWORD *)(v60 + 36) = 68;
              *(_DWORD *)(v60 + 20) = ~(_DWORD)v60 ^ 1;
              v9 = &DirectComposition::CClipGroupMarshaler::`vftable';
              goto LABEL_19;
            }
            return (unsigned int)-1073741801;
          }
          if ( (_DWORD)a2 != 69 )
          {
            if ( (_DWORD)a2 == 70 )
            {
              LOBYTE(a3) = 1;
              v59 = DirectComposition::Memory::AllocateAndClear_0(0x58uLL, 1986478916LL, (__int64)a3);
              v8 = (_QWORD *)v59;
              if ( v59 )
              {
                *(_DWORD *)(v59 + 32) = 0;
                *(_QWORD *)(v59 + 48) = 0LL;
                *(_QWORD *)(v59 + 24) = 1LL;
                *(_DWORD *)(v59 + 36) = 70;
                *(_DWORD *)(v59 + 20) = ~(_DWORD)v59 ^ 1;
                v9 = &DirectComposition::CGlobalDCompVisualMarshaler::`vftable';
                goto LABEL_19;
              }
              return (unsigned int)-1073741801;
            }
            if ( (_DWORD)a2 == 73 )
            {
              LOBYTE(a3) = 1;
              v58 = DirectComposition::Memory::AllocateAndClear_0(0x60uLL, 1667777348LL, (__int64)a3);
              v8 = (_QWORD *)v58;
              if ( v58 )
              {
                *(_DWORD *)(v58 + 32) = 0;
                *(_QWORD *)(v58 + 48) = 0LL;
                *(_QWORD *)(v58 + 24) = 1LL;
                *(_DWORD *)(v58 + 36) = 73;
                *(_DWORD *)(v58 + 20) = ~(_DWORD)v58 ^ 1;
                v9 = &DirectComposition::CHolographicCompositionMarshaler::`vftable';
                goto LABEL_19;
              }
              return (unsigned int)-1073741801;
            }
            goto LABEL_358;
          }
        }
        goto LABEL_217;
      }
      switch ( (_DWORD)a2 )
      {
        case 'A':
          goto LABEL_217;
        case ':':
          LOBYTE(a3) = 1;
          v57 = DirectComposition::Memory::AllocateAndClear_0(0xC8uLL, 2019902276LL, (__int64)a3);
          v8 = (_QWORD *)v57;
          if ( v57 )
          {
            *(_DWORD *)(v57 + 32) = 0;
            *(_QWORD *)(v57 + 48) = 0LL;
            *(_QWORD *)(v57 + 24) = 1LL;
            *(_DWORD *)(v57 + 36) = 58;
            *(_DWORD *)(v57 + 20) = ~(_DWORD)v57 ^ 1;
            v9 = &DirectComposition::CExpressionMarshaler::`vftable';
            goto LABEL_19;
          }
          return (unsigned int)-1073741801;
        case '<':
          goto LABEL_217;
        case '=':
          LOBYTE(a3) = 1;
          v56 = DirectComposition::Memory::AllocateAndClear_0(0x80uLL, 1701200708LL, (__int64)a3);
          v8 = (_QWORD *)v56;
          if ( v56 )
          {
            *(_DWORD *)(v56 + 32) = 0;
            *(_QWORD *)(v56 + 48) = 0LL;
            *(_QWORD *)(v56 + 24) = 1LL;
            *(_DWORD *)(v56 + 36) = 61;
            *(_DWORD *)(v56 + 72) = 0;
            *(_DWORD *)(v56 + 20) = ~(_DWORD)v56 ^ 1;
            v9 = &DirectComposition::CFloodEffectMarshaler::`vftable';
            v8[10] = 0LL;
            v8[11] = 0LL;
            v8[12] = 0LL;
            *((_DWORD *)v8 + 26) = 0;
            goto LABEL_19;
          }
          return (unsigned int)-1073741801;
        case '>':
          LOBYTE(a3) = 1;
          v55 = DirectComposition::Memory::AllocateAndClear_0(0x80uLL, 1701200708LL, (__int64)a3);
          v8 = (_QWORD *)v55;
          if ( v55 )
          {
            *(_DWORD *)(v55 + 32) = 0;
            *(_QWORD *)(v55 + 48) = 0LL;
            *(_QWORD *)(v55 + 24) = 1LL;
            *(_DWORD *)(v55 + 36) = 62;
            *(_DWORD *)(v55 + 72) = 0;
            *(_DWORD *)(v55 + 20) = ~(_DWORD)v55 ^ 1;
            v9 = &DirectComposition::CGaussianBlurEffectMarshaler::`vftable';
            v8[10] = 0LL;
            v8[11] = 0LL;
            v8[12] = 0LL;
            *((_DWORD *)v8 + 26) = 0;
            goto LABEL_19;
          }
          return (unsigned int)-1073741801;
      }
      if ( (_DWORD)a2 != 64 )
      {
        goto LABEL_358;
      }
      LOBYTE(a3) = 1;
      v54 = DirectComposition::Memory::AllocateAndClear_0(0xF0uLL, 1768375108LL, (__int64)a3);
      v8 = (_QWORD *)v54;
      if ( !v54 )
      {
        return (unsigned int)-1073741801;
      }
      *(_DWORD *)(v54 + 32) = 0;
      *(_QWORD *)(v54 + 48) = 0LL;
      *(_QWORD *)(v54 + 24) = 1LL;
      *(_DWORD *)(v54 + 36) = 64;
      *(_BYTE *)(v54 + 64) = 1;
      *(_DWORD *)(v54 + 20) = ~(_DWORD)v54 ^ 1;
      *(_QWORD *)v54 = &DirectComposition::CGenericInkMarshaler::`vftable';
      *(_QWORD *)(v54 + 88) = 1LL;
      *(_BYTE *)(v54 + 104) = 1;
      *(_QWORD *)(v54 + 128) = 1LL;
      *(_BYTE *)(v54 + 180) = 0;
    }
    else
    {
      if ( (_DWORD)a2 == 57 )
      {
        LOBYTE(a3) = 1;
        v53 = DirectComposition::Memory::AllocateAndClear_0(0x70uLL, 2036679492LL, (__int64)a3);
        v8 = (_QWORD *)v53;
        if ( v53 )
        {
          *(_DWORD *)(v53 + 32) = 0;
          *(_QWORD *)(v53 + 48) = 0LL;
          *(_QWORD *)(v53 + 24) = 1LL;
          *(_DWORD *)(v53 + 36) = 57;
          *(_DWORD *)(v53 + 20) = ~(_DWORD)v53 ^ 1;
          v9 = &DirectComposition::CEllipseGeometryMarshaler::`vftable';
          goto LABEL_19;
        }
        return (unsigned int)-1073741801;
      }
      if ( (unsigned int)a2 > 0x2E )
      {
        switch ( (_DWORD)a2 )
        {
          case '/':
            LOBYTE(a3) = 1;
            v52 = DirectComposition::Memory::AllocateAndClear_0(0x68uLL, 1735607108LL, (__int64)a3);
            v8 = (_QWORD *)v52;
            if ( v52 )
            {
              *(_DWORD *)(v52 + 32) = 0;
              *(_QWORD *)(v52 + 48) = 0LL;
              *(_QWORD *)(v52 + 24) = 1LL;
              *(_DWORD *)(v52 + 36) = 155;
              *(_DWORD *)(v52 + 20) = ~(_DWORD)v52 ^ 1;
              v9 = &DirectComposition::CCrossContainerHostReadOnlySharedSectionMarshaler::`vftable';
              goto LABEL_19;
            }
            return (unsigned int)-1073741801;
          case '1':
            LOBYTE(a3) = 1;
            v51 = DirectComposition::Memory::AllocateAndClear_0(0x48uLL, 1920156484LL, (__int64)a3);
            v8 = (_QWORD *)v51;
            if ( v51 )
            {
              *(_DWORD *)(v51 + 32) = 0;
              *(_QWORD *)(v51 + 48) = 0LL;
              *(_QWORD *)(v51 + 24) = 1LL;
              *(_DWORD *)(v51 + 36) = 49;
              *(_DWORD *)(v51 + 20) = ~(_DWORD)v51 ^ 1;
              v9 = &DirectComposition::CDataSourceReaderMarshaler::`vftable';
              goto LABEL_19;
            }
            return (unsigned int)-1073741801;
          case '2':
            LOBYTE(a3) = 1;
            v50 = DirectComposition::Memory::AllocateAndClear_0(0xB0uLL, 1684292420LL, (__int64)a3);
            v8 = (_QWORD *)v50;
            if ( v50 )
            {
              *(_DWORD *)(v50 + 32) = 0;
              *(_QWORD *)(v50 + 48) = 0LL;
              *(_QWORD *)(v50 + 24) = 1LL;
              *(_DWORD *)(v50 + 36) = 50;
              *(_DWORD *)(v50 + 20) = ~(_DWORD)v50 ^ 1;
              v9 = &DirectComposition::CDDisplayRenderTargetMarshaler::`vftable';
              goto LABEL_19;
            }
            return (unsigned int)-1073741801;
        }
        if ( (_DWORD)a2 != 53 )
        {
          if ( (_DWORD)a2 == 55 )
          {
            LOBYTE(a3) = 1;
            v48 = DirectComposition::Memory::AllocateAndClear_0(0x68uLL, 1701462852LL, (__int64)a3);
            v8 = (_QWORD *)v48;
            if ( v48 )
            {
              *(_DWORD *)(v48 + 32) = 0;
              *(_QWORD *)(v48 + 48) = 0LL;
              *(_QWORD *)(v48 + 24) = 1LL;
              *(_DWORD *)(v48 + 36) = 55;
              *(_DWORD *)(v48 + 20) = ~(_DWORD)v48 ^ 1;
              v9 = &DirectComposition::CEffectBrushMarshaler::`vftable';
              goto LABEL_19;
            }
            return (unsigned int)-1073741801;
          }
          goto LABEL_358;
        }
        LOBYTE(a3) = 1;
        v49 = (DirectComposition::CDropShadowMarshaler *)DirectComposition::Memory::AllocateAndClear_0(
                                                           0x78uLL,
                                                           1935950660LL,
                                                           (__int64)a3);
        if ( v49 )
        {
          v23 = DirectComposition::CDropShadowMarshaler::CDropShadowMarshaler(v49);
          goto LABEL_44;
        }
LABEL_45:
        v8 = 0LL;
        goto LABEL_360;
      }
      switch ( (_DWORD)a2 )
      {
        case '.':
          LOBYTE(a3) = 1;
          v47 = DirectComposition::Memory::AllocateAndClear_0(0x58uLL, 1718829892LL, (__int64)a3);
          v8 = (_QWORD *)v47;
          if ( v47 )
          {
            *(_DWORD *)(v47 + 32) = 0;
            *(_QWORD *)(v47 + 48) = 0LL;
            *(_QWORD *)(v47 + 24) = 1LL;
            *(_DWORD *)(v47 + 36) = 46;
            *(_DWORD *)(v47 + 20) = ~(_DWORD)v47 ^ 1;
            v9 = &DirectComposition::CCrossContainerGuestReadWriteSharedSectionMarshaler::`vftable';
            goto LABEL_19;
          }
          return (unsigned int)-1073741801;
        case '%':
          LOBYTE(a3) = 1;
          v46 = DirectComposition::Memory::AllocateAndClear_0(0x60uLL, 1835877188LL, (__int64)a3);
          v8 = (_QWORD *)v46;
          if ( v46 )
          {
            *(_DWORD *)(v46 + 32) = 0;
            *(_QWORD *)(v46 + 48) = 0LL;
            *(_QWORD *)(v46 + 24) = 1LL;
            *(_DWORD *)(v46 + 36) = 37;
            *(_DWORD *)(v46 + 20) = ~(_DWORD)v46 ^ 1;
            v9 = &DirectComposition::CCompositionMipmapSurfaceMarshaler::`vftable';
            goto LABEL_19;
          }
          return (unsigned int)-1073741801;
        case '&':
          LOBYTE(a3) = 1;
          v45 = DirectComposition::Memory::AllocateAndClear_0(0xA0uLL, 1869628228LL, (__int64)a3);
          v8 = (_QWORD *)v45;
          if ( v45 )
          {
            *(_DWORD *)(v45 + 32) = 0;
            *(_QWORD *)(v45 + 48) = 0LL;
            *(_QWORD *)(v45 + 24) = 1LL;
            *(_DWORD *)(v45 + 36) = 38;
            *(_DWORD *)(v45 + 20) = ~(_DWORD)v45 ^ 1;
            v9 = &DirectComposition::CCompositionPointLightMarshaler::`vftable';
            goto LABEL_19;
          }
          return (unsigned int)-1073741801;
      }
      v40 = 2LL;
      if ( (_DWORD)a2 == 40 )
      {
        LOBYTE(a3) = 1;
        v44 = DirectComposition::Memory::AllocateAndClear_0(0xC8uLL, 1886602052LL, (__int64)a3);
        v8 = (_QWORD *)v44;
        if ( v44 )
        {
          *(_DWORD *)(v44 + 32) = 0;
          *(_QWORD *)(v44 + 48) = 0LL;
          *(_QWORD *)(v44 + 24) = 1LL;
          *(_DWORD *)(v44 + 36) = 40;
          *(_DWORD *)(v44 + 20) = ~(_DWORD)v44 ^ 1;
          v9 = &DirectComposition::CCompositionSpotLightMarshaler::`vftable';
          goto LABEL_19;
        }
        return (unsigned int)-1073741801;
      }
      if ( (_DWORD)a2 != 41 )
      {
        if ( (_DWORD)a2 == 43 )
        {
          LOBYTE(a3) = 1;
          v42 = DirectComposition::Memory::AllocateAndClear_0(0xA0uLL, 1633895236LL, (__int64)a3);
          v8 = (_QWORD *)v42;
          if ( v42 )
          {
            *(_DWORD *)(v42 + 32) = 0;
            *(_QWORD *)(v42 + 48) = 0LL;
            *(_QWORD *)(v42 + 24) = 1LL;
            *(_DWORD *)(v42 + 36) = 43;
            *(_DWORD *)(v42 + 20) = ~(_DWORD)v42 ^ 1;
            v9 = &DirectComposition::CConditionalExpressionMarshaler::`vftable';
            goto LABEL_19;
          }
          return (unsigned int)-1073741801;
        }
        if ( (_DWORD)a2 == 44 )
        {
          LOBYTE(a3) = 1;
          v41 = DirectComposition::Memory::AllocateAndClear_0(0x50uLL, 1668236100LL, (__int64)a3);
          v8 = (_QWORD *)v41;
          if ( v41 )
          {
            *(_DWORD *)(v41 + 32) = 0;
            *(_QWORD *)(v41 + 48) = 0LL;
            *(_QWORD *)(v41 + 24) = 1LL;
            *(_DWORD *)(v41 + 36) = 44;
            *(_DWORD *)(v41 + 20) = ~(_DWORD)v41 ^ 1;
            v9 = &DirectComposition::CContainerShapeMarshaler::`vftable';
            goto LABEL_19;
          }
          return (unsigned int)-1073741801;
        }
        goto LABEL_358;
      }
      LOBYTE(a3) = 1;
      v43 = DirectComposition::Memory::AllocateAndClear_0(0x48uLL, 1650672452LL, (__int64)a3);
      v8 = (_QWORD *)v43;
      if ( !v43 )
      {
        return (unsigned int)-1073741801;
      }
      *(_DWORD *)(v43 + 32) = 0;
      *(_QWORD *)(v43 + 48) = 0LL;
      *(_QWORD *)(v43 + 24) = 1LL;
      *(_DWORD *)(v43 + 36) = 41;
      *(_DWORD *)(v43 + 20) = ~(_DWORD)v43 ^ 1;
      *(_QWORD *)v43 = &DirectComposition::CHoverPointerSourceMarshaler::`vftable';
      do
      {
        *(_QWORD *)v43 = &DirectComposition::CCompositionSurfaceBitmapMarshaler::`vftable';
        --v40;
      }
      while ( v40 );
    }
LABEL_360:
    if ( v8 )
    {
      *v3 = (struct DirectComposition::CResourceMarshaler *)v8;
      return (unsigned int)v6;
    }
    return (unsigned int)-1073741801;
  }
  if ( (_DWORD)a2 == 36 )
  {
    if ( (unsigned int)Feature_CompositionMagnifier_Iter2__private_IsEnabledDeviceUsageNoInline() )
    {
      v39 = DirectComposition::CCompositionMagnifierBrushMarshaler::operator new(v37, v36, v38);
      v8 = (_QWORD *)v39;
      if ( v39 )
      {
        *(_DWORD *)(v39 + 32) = 0;
        *(_QWORD *)(v39 + 48) = 0LL;
        *(_QWORD *)(v39 + 24) = 1LL;
        *(_DWORD *)(v39 + 36) = 36;
        *(_DWORD *)(v39 + 20) = ~(_DWORD)v39 ^ 1;
        v9 = &DirectComposition::CCompositionMagnifierBrushMarshaler::`vftable';
        goto LABEL_19;
      }
      return (unsigned int)-1073741801;
    }
    return (unsigned int)-1073741811;
  }
  if ( (unsigned int)a2 > 0x13 )
  {
    if ( (unsigned int)a2 > 0x1C )
    {
      switch ( (_DWORD)a2 )
      {
        case 0x1D:
          LOBYTE(a3) = 1;
          v35 = DirectComposition::Memory::AllocateAndClear_0(0x88uLL, 845366084LL, (__int64)a3);
          v8 = (_QWORD *)v35;
          if ( v35 )
          {
            *(_DWORD *)(v35 + 32) = 0;
            *(_QWORD *)(v35 + 48) = 0LL;
            *(_QWORD *)(v35 + 24) = 1LL;
            *(_DWORD *)(v35 + 36) = 29;
            *(_DWORD *)(v35 + 20) = ~(_DWORD)v35 ^ 1;
            v9 = &DirectComposition::CComponentTransform2DMarshaler::`vftable';
            goto LABEL_19;
          }
          return (unsigned int)-1073741801;
        case 0x1E:
          LOBYTE(a3) = 1;
          v34 = DirectComposition::Memory::AllocateAndClear_0(0xD8uLL, 1868776260LL, (__int64)a3);
          v8 = (_QWORD *)v34;
          if ( v34 )
          {
            *(_DWORD *)(v34 + 32) = 0;
            *(_QWORD *)(v34 + 48) = 0LL;
            *(_QWORD *)(v34 + 24) = 1LL;
            *(_DWORD *)(v34 + 36) = 30;
            *(_DWORD *)(v34 + 20) = ~(_DWORD)v34 ^ 1;
            v9 = &DirectComposition::CComponentTransform3DMarshaler::`vftable';
            goto LABEL_19;
          }
          return (unsigned int)-1073741801;
        case 0x1F:
          LOBYTE(a3) = 1;
          v33 = DirectComposition::Memory::AllocateAndClear_0(0x78uLL, 1701200708LL, (__int64)a3);
          v8 = (_QWORD *)v33;
          if ( v33 )
          {
            *(_DWORD *)(v33 + 32) = 0;
            *(_QWORD *)(v33 + 48) = 0LL;
            *(_QWORD *)(v33 + 24) = 1LL;
            *(_DWORD *)(v33 + 36) = 31;
            *(_DWORD *)(v33 + 72) = 0;
            *(_DWORD *)(v33 + 20) = ~(_DWORD)v33 ^ 1;
            v9 = &DirectComposition::CCompositeEffectMarshaler::`vftable';
            v8[10] = 0LL;
            v8[11] = 0LL;
            v8[12] = 0LL;
            *((_DWORD *)v8 + 26) = 0;
            goto LABEL_19;
          }
          return (unsigned int)-1073741801;
        case 0x20:
          LOBYTE(a3) = 1;
          v32 = DirectComposition::Memory::AllocateAndClear_0(0x78uLL, 1835090756LL, (__int64)a3);
          v8 = (_QWORD *)v32;
          if ( v32 )
          {
            *(_DWORD *)(v32 + 32) = 0;
            *(_QWORD *)(v32 + 48) = 0LL;
            *(_QWORD *)(v32 + 24) = 1LL;
            *(_DWORD *)(v32 + 36) = 32;
            *(_DWORD *)(v32 + 20) = ~(_DWORD)v32 ^ 1;
            v9 = &DirectComposition::CCompositionAmbientLightMarshaler::`vftable';
            goto LABEL_19;
          }
          return (unsigned int)-1073741801;
        case 0x21:
          LOBYTE(a3) = 1;
          v31 = DirectComposition::Memory::AllocateAndClear_0(0x88uLL, 1818510148LL, (__int64)a3);
          v8 = (_QWORD *)v31;
          if ( v31 )
          {
            *(_DWORD *)(v31 + 32) = 0;
            *(_QWORD *)(v31 + 48) = 0LL;
            *(_QWORD *)(v31 + 24) = 1LL;
            *(_DWORD *)(v31 + 36) = 33;
            *(_DWORD *)(v31 + 20) = ~(_DWORD)v31 ^ 1;
            v9 = &DirectComposition::CCompositionDistantLightMarshaler::`vftable';
            goto LABEL_19;
          }
          return (unsigned int)-1073741801;
      }
      goto LABEL_358;
    }
    switch ( (_DWORD)a2 )
    {
      case 0x1C:
        LOBYTE(a3) = 1;
        v30 = DirectComposition::Memory::AllocateAndClear_0(0x60uLL, 1952793412LL, (__int64)a3);
        v8 = (_QWORD *)v30;
        if ( v30 )
        {
          *(_DWORD *)(v30 + 32) = 0;
          *(_QWORD *)(v30 + 48) = 0LL;
          *(_QWORD *)(v30 + 24) = 1LL;
          *(_DWORD *)(v30 + 36) = 28;
          *(_DWORD *)(v30 + 20) = ~(_DWORD)v30 ^ 1;
          v9 = &DirectComposition::CCompiledEffectTemplateMarshaler::`vftable';
          goto LABEL_19;
        }
        return (unsigned int)-1073741801;
      case 0x14:
        LOBYTE(a3) = 1;
        v29 = DirectComposition::Memory::AllocateAndClear_0(0x98uLL, 1919107908LL, (__int64)a3);
        v8 = (_QWORD *)v29;
        if ( v29 )
        {
          *(_DWORD *)(v29 + 32) = 0;
          *(_QWORD *)(v29 + 48) = 0LL;
          *(_QWORD *)(v29 + 24) = 1LL;
          *(_DWORD *)(v29 + 36) = 20;
          *(_DWORD *)(v29 + 20) = ~(_DWORD)v29 ^ 1;
          v9 = &DirectComposition::CCaptureRenderTargetMarshaler::`vftable';
          goto LABEL_19;
        }
        return (unsigned int)-1073741801;
      case 0x16:
        LOBYTE(a3) = 1;
        v28 = DirectComposition::Memory::AllocateAndClear_0(0x58uLL, 1667908420LL, (__int64)a3);
        v8 = (_QWORD *)v28;
        if ( v28 )
        {
          *(_DWORD *)(v28 + 32) = 0;
          *(_QWORD *)(v28 + 48) = 0LL;
          *(_QWORD *)(v28 + 24) = 1LL;
          *(_DWORD *)(v28 + 36) = 22;
          *(_DWORD *)(v28 + 20) = ~(_DWORD)v28 ^ 1;
          v9 = &DirectComposition::CColorBrushMarshaler::`vftable';
          goto LABEL_19;
        }
        return (unsigned int)-1073741801;
      case 0x17:
        LOBYTE(a3) = 1;
        v27 = DirectComposition::Memory::AllocateAndClear_0(0x50uLL, 1936147268LL, (__int64)a3);
        v8 = (_QWORD *)v27;
        if ( v27 )
        {
          *(_DWORD *)(v27 + 32) = 0;
          *(_QWORD *)(v27 + 48) = 0LL;
          *(_QWORD *)(v27 + 24) = 1LL;
          *(_DWORD *)(v27 + 36) = 23;
          *(_DWORD *)(v27 + 20) = ~(_DWORD)v27 ^ 1;
          v9 = &DirectComposition::CColorGradientStopMarshaler::`vftable';
          goto LABEL_19;
        }
        return (unsigned int)-1073741801;
      case 0x18:
        LOBYTE(a3) = 1;
        v26 = DirectComposition::Memory::AllocateAndClear_0(0xC8uLL, 1701200708LL, (__int64)a3);
        v8 = (_QWORD *)v26;
        if ( v26 )
        {
          *(_DWORD *)(v26 + 32) = 0;
          *(_QWORD *)(v26 + 48) = 0LL;
          *(_QWORD *)(v26 + 24) = 1LL;
          *(_DWORD *)(v26 + 36) = 24;
          *(_DWORD *)(v26 + 72) = 0;
          *(_DWORD *)(v26 + 20) = ~(_DWORD)v26 ^ 1;
          v9 = &DirectComposition::CColorMatrixEffectMarshaler::`vftable';
          v8[10] = 0LL;
          v8[11] = 0LL;
          v8[12] = 0LL;
          *((_DWORD *)v8 + 26) = 0;
          goto LABEL_19;
        }
        return (unsigned int)-1073741801;
    }
    v25 = a2 - 26;
    v24 = (_DWORD)a2 == 26;
LABEL_216:
    if ( v24 )
    {
      goto LABEL_217;
    }
    goto LABEL_305;
  }
  if ( (_DWORD)a2 == 19 )
  {
    LOBYTE(a3) = 1;
    v22 = (DirectComposition::CCaptureControllerMarshaler *)DirectComposition::Memory::AllocateAndClear_0(
                                                              0x90uLL,
                                                              1902330692LL,
                                                              (__int64)a3);
    if ( v22 )
    {
      v23 = (_QWORD *)DirectComposition::CCaptureControllerMarshaler::CCaptureControllerMarshaler(v22);
LABEL_44:
      v8 = v23;
      goto LABEL_360;
    }
    goto LABEL_45;
  }
  if ( (unsigned int)a2 > 0xC )
  {
    if ( (_DWORD)a2 != 13 )
    {
      switch ( (_DWORD)a2 )
      {
        case 0xE:
          LOBYTE(a3) = 1;
          v21 = DirectComposition::Memory::AllocateAndClear_0(0x78uLL, 1701200708LL, (__int64)a3);
          v8 = (_QWORD *)v21;
          if ( v21 )
          {
            *(_DWORD *)(v21 + 32) = 0;
            *(_QWORD *)(v21 + 48) = 0LL;
            *(_QWORD *)(v21 + 24) = 1LL;
            *(_DWORD *)(v21 + 36) = 14;
            *(_DWORD *)(v21 + 72) = 0;
            *(_DWORD *)(v21 + 20) = ~(_DWORD)v21 ^ 1;
            v9 = &DirectComposition::CBlendEffectMarshaler::`vftable';
            v8[10] = 0LL;
            v8[11] = 0LL;
            v8[12] = 0LL;
            *((_DWORD *)v8 + 26) = 0;
            goto LABEL_19;
          }
          return (unsigned int)-1073741801;
        case 0xF:
          LOBYTE(a3) = 1;
          v20 = DirectComposition::Memory::AllocateAndClear_0(0x48uLL, 1684685636LL, (__int64)a3);
          v8 = (_QWORD *)v20;
          if ( v20 )
          {
            *(_DWORD *)(v20 + 32) = 0;
            *(_QWORD *)(v20 + 48) = 0LL;
            *(_QWORD *)(v20 + 24) = 1LL;
            *(_DWORD *)(v20 + 36) = 15;
            *(_DWORD *)(v20 + 20) = ~(_DWORD)v20 ^ 1;
            v9 = &DirectComposition::CBlurredWallpaperBackdropBrushMarshaler::`vftable';
            goto LABEL_19;
          }
          return (unsigned int)-1073741801;
        case 0x10:
          LOBYTE(a3) = 1;
          v19 = DirectComposition::Memory::AllocateAndClear_0(0x80uLL, 1701200708LL, (__int64)a3);
          v8 = (_QWORD *)v19;
          if ( v19 )
          {
            *(_DWORD *)(v19 + 32) = 0;
            *(_QWORD *)(v19 + 48) = 0LL;
            *(_QWORD *)(v19 + 24) = 1LL;
            *(_DWORD *)(v19 + 36) = 16;
            *(_DWORD *)(v19 + 72) = 0;
            *(_DWORD *)(v19 + 20) = ~(_DWORD)v19 ^ 1;
            v9 = &DirectComposition::CBrightnessEffectMarshaler::`vftable';
            v8[10] = 0LL;
            v8[11] = 0LL;
            v8[12] = 0LL;
            *((_DWORD *)v8 + 26) = 0;
            goto LABEL_19;
          }
          return (unsigned int)-1073741801;
      }
      v18 = (_DWORD)a2 == 18;
LABEL_306:
      if ( !v18 )
      {
        goto LABEL_358;
      }
    }
LABEL_217:
    v80 = DirectComposition::CGenericMarshaler::operator new(this, a2, (__int64)a3);
    v8 = (_QWORD *)v80;
    if ( !v80 )
    {
      return (unsigned int)-1073741801;
    }
    *(_DWORD *)(v80 + 32) = 0;
    *(_QWORD *)(v80 + 48) = 0LL;
    *(_QWORD *)(v80 + 24) = 1LL;
    *(_DWORD *)(v80 + 36) = v4;
    *(_QWORD *)(v80 + 56) = 0LL;
    *(_DWORD *)(v80 + 20) = ~(_DWORD)v80 ^ 1;
    *(_QWORD *)v80 = &DirectComposition::CGenericMarshaler::`vftable';
    *(_QWORD *)(v80 + 64) = 0LL;
    *(_QWORD *)(v80 + 72) = 0LL;
    goto LABEL_360;
  }
  switch ( (_DWORD)a2 )
  {
    case 0xC:
      LOBYTE(a3) = 1;
      v17 = DirectComposition::Memory::AllocateAndClear_0(0x40uLL, 1684161348LL, (__int64)a3);
      v8 = (_QWORD *)v17;
      if ( v17 )
      {
        *(_DWORD *)(v17 + 32) = 0;
        *(_QWORD *)(v17 + 48) = 0LL;
        *(_QWORD *)(v17 + 24) = 1LL;
        *(_DWORD *)(v17 + 36) = 12;
        *(_DWORD *)(v17 + 20) = ~(_DWORD)v17 ^ 1;
        v9 = &DirectComposition::CBatchDeferralMarshaler::`vftable';
        goto LABEL_19;
      }
      return (unsigned int)-1073741801;
    case 1:
      LOBYTE(a3) = 1;
      v16 = DirectComposition::Memory::AllocateAndClear_0(0x98uLL, 1701200708LL, (__int64)a3);
      v8 = (_QWORD *)v16;
      if ( v16 )
      {
        *(_DWORD *)(v16 + 32) = 0;
        *(_QWORD *)(v16 + 48) = 0LL;
        *(_QWORD *)(v16 + 24) = 1LL;
        *(_DWORD *)(v16 + 36) = 1;
        *(_DWORD *)(v16 + 72) = 0;
        *(_DWORD *)(v16 + 20) = ~(_DWORD)v16 ^ 1;
        v9 = &DirectComposition::CAffineTransform2DEffectMarshaler::`vftable';
        v8[10] = 0LL;
        v8[11] = 0LL;
        v8[12] = 0LL;
        *((_DWORD *)v8 + 26) = 0;
        goto LABEL_19;
      }
      return (unsigned int)-1073741801;
    case 2:
      LOBYTE(a3) = 1;
      v11 = DirectComposition::Memory::AllocateAndClear_0(0xF8uLL, 1851867972LL, (__int64)a3);
      v12 = v11;
      if ( !v11 )
      {
        return (unsigned int)-1073741801;
      }
      *(_DWORD *)(v11 + 48) = 0;
      v13 = (_QWORD *)((char *)v5 + 360);
      *(_QWORD *)(v11 + 64) = 0LL;
      *(_QWORD *)(v11 + 40) = 1LL;
      *(_DWORD *)(v11 + 52) = 2;
      *(_DWORD *)(v11 + 36) = (v11 + 16) ^ 0xFFFFFFFE;
      *(_QWORD *)v11 = &DirectComposition::CAnimationMarshaler::`vftable'{for `DirectComposition::CBaseAnimation'};
      *(_QWORD *)(v11 + 16) = &DirectComposition::CAnimationMarshaler::`vftable'{for `DirectComposition::CResourceMarshaler'};
      v14 = (_QWORD *)(v11 + 128);
      v15 = *((_QWORD *)v5 + 45);
      if ( *(DirectComposition::CApplicationChannel **)(v15 + 8) != (DirectComposition::CApplicationChannel *)((char *)v5 + 360) )
      {
        __fastfail(3u);
      }
      *v14 = v15;
      *(_QWORD *)(v12 + 136) = v13;
      *(_QWORD *)(v15 + 8) = v14;
      *v13 = v14;
      goto LABEL_26;
    case 6:
      LOBYTE(a3) = 1;
      v10 = DirectComposition::Memory::AllocateAndClear_0(0x88uLL, 1701200708LL, (__int64)a3);
      v8 = (_QWORD *)v10;
      if ( v10 )
      {
        *(_DWORD *)(v10 + 32) = 0;
        *(_QWORD *)(v10 + 48) = 0LL;
        *(_QWORD *)(v10 + 24) = 1LL;
        *(_DWORD *)(v10 + 36) = 6;
        *(_DWORD *)(v10 + 72) = 0;
        *(_DWORD *)(v10 + 20) = ~(_DWORD)v10 ^ 1;
        v9 = &DirectComposition::CArithmeticCompositeEffectMarshaler::`vftable';
        v8[10] = 0LL;
        v8[11] = 0LL;
        v8[12] = 0LL;
        *((_DWORD *)v8 + 26) = 0;
        goto LABEL_19;
      }
      return (unsigned int)-1073741801;
    case 7:
    case 8:
      goto LABEL_217;
    case 9:
      LOBYTE(a3) = 1;
      v7 = DirectComposition::Memory::AllocateAndClear_0(0x48uLL, 1651131204LL, (__int64)a3);
      v8 = (_QWORD *)v7;
      if ( v7 )
      {
        *(_DWORD *)(v7 + 32) = 0;
        *(_QWORD *)(v7 + 48) = 0LL;
        *(_QWORD *)(v7 + 24) = 1LL;
        *(_DWORD *)(v7 + 36) = 9;
        *(_DWORD *)(v7 + 20) = ~(_DWORD)v7 ^ 1;
        v9 = &DirectComposition::CBlurredWallpaperBackdropBrushMarshaler::`vftable';
LABEL_19:
        *v8 = v9;
        goto LABEL_360;
      }
      return (unsigned int)-1073741801;
  }
LABEL_358:
  v6 = DirectComposition::GeneratedCreatePrivateMarshaler((DirectComposition *)(unsigned int)a2, &v132, a3);
  if ( v6 >= 0 )
  {
LABEL_359:
    v8 = v132;
    goto LABEL_360;
  }
  return (unsigned int)v6;
}
