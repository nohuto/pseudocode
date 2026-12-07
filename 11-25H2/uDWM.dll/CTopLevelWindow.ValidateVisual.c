/*
 * XREFs of ?ValidateVisual@CTopLevelWindow@@UEAAJXZ
 * Callers:
 *     ?RenderRecursive@CContainerVisual@@UEAAJXZ
 * Callees:
 *     ??0?$DynArrayImpl@$0A@@@IEAA@PEAXIII@Z
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ??3CDisplayBlackCurtainAnimatedVisual@@KAXPEAXAEBUnothrow_t@std@@@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?AddMultiple@?$DynArrayImpl@$0A@@@IEAAJIIPEAPEAX@Z
 *     ?CopyData@CRegion@FastRegion@@IEAAJPEBVCRgnData@Internal@2@@Z
 *     ?CreateRgnGeometryProxy@CCompositor@@QEAAJPEAPEAVCRgnGeometryProxy@@@Z
 *     ?DisplayNoRef@CDWMDisplaySet@@QEBAPEBVCDWMDisplay@@I@Z
 *     ?EstimateSizeUnion@CRgnData@Internal@FastRegion@@SAHAEBV123@0@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?GetCaptionColor@CTopLevelWindow@@AEBAKXZ
 *     ?GetTransparentGradientColorForAccent@CTopLevelWindow@@AEBAKXZ
 *     ?NotifySWROfMarginOrSizeChange@CWindowData@@QEAAX_N0@Z
 *     ?NotifyTlwTitleBackgroundChange@CDesktopThumbnailBase@@QEAAXPEBVCTopLevelWindow@@K@Z
 *     ?OnTitleBackgroundChange@CLivePreview@@QEAAXPEBVCWindowData@@K@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?ResyncTitleBackgroundColorForClonedWindow@CTopLevelWindow@@QEAAJK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetClip@CVisualProxy@@QEAAJPEAVCBaseGeometryProxy@@@Z
 *     ?StepIterator@CRgnData@Internal@FastRegion@@QEBAXPEAVIterator@CRegion@3@@Z
 *     ?Union@CRgnData@Internal@FastRegion@@QEAAXAEBV123@0@Z
 *     ?Update@CRgnGeometryProxy@@QEAAJPEBUtagRECT@@I@Z
 *     ?UpdateAccentPolicy@CAccent@@QEAAJPEBUtagRECT@@PEBUACCENT_POLICY@@PEAVCBaseGeometryProxy@@@Z
 *     ?UpdateClientAreaBounds@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateClientBlur@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateDCompVisuals@CTopLevelWindow@@AEAAXXZ
 *     ?UpdateGDISurface@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateIcon@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateLivePreviewAnimation@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateMarginsAndStyle@CTopLevelWindow@@AEAAJ_N00PEA_N11@Z
 *     ?UpdateNCAreaBackground@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateNCAreaPositionsAndSizes@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateTitle@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateWindowScale@CTopLevelWindow@@AEAAXXZ
 *     ?ValidateVisual@CAccent@@UEAAJXZ
 *     ?ValidateVisual@CVisual@@UEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsOpenThemeDataPresent
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CTopLevelWindow::ValidateVisual(CVisualProxy **this, __int64 a2, __int64 a3)
{
  int v4; // eax
  int v5; // ecx
  int v6; // r9d
  bool v7; // si
  int v8; // r12d
  bool v9; // r13
  int v10; // r15d
  char v11; // r8
  int v12; // r14d
  char v13; // r10
  bool v14; // di
  int v15; // edx
  char v16; // r11
  int updated; // eax
  unsigned int v18; // edi
  bool v19; // cl
  bool v20; // di
  bool v21; // r14
  __int64 v22; // rdx
  __int64 v23; // r8
  int v24; // r13d
  int v25; // eax
  __int64 v26; // rdx
  unsigned int v27; // r15d
  unsigned int v28; // eax
  char v29; // si
  CDesktopManager *v30; // rcx
  CDWMDisplaySet *v31; // rdi
  CBaseObject **v32; // rdi
  int RgnGeometryProxy; // eax
  unsigned int v35; // esi
  const struct std::nothrow_t *v36; // rdx
  int v37; // eax
  CVisualProxy *v38; // rax
  unsigned int v39; // r14d
  CVisualProxy *v40; // rax
  int v41; // r10d
  __int32 v42; // r11d
  __int32 v43; // r8d
  __int32 v44; // r9d
  __int32 v45; // r12d
  CVisualProxy *v46; // rax
  int v47; // r13d
  __int32 v48; // r15d
  __int32 v49; // ecx
  __int32 v50; // eax
  int v51; // eax
  unsigned int v52; // r15d
  int v53; // eax
  unsigned int v54; // r15d
  char *v55; // r9
  __int64 v56; // r8
  int v57; // eax
  unsigned int v58; // edi
  FastRegion::Internal::CRgnData *v59; // rcx
  LONG *v60; // r15
  LONG *v61; // rsi
  char *v62; // r14
  int v63; // r12d
  __int64 v64; // rdi
  int v65; // eax
  unsigned int v66; // ebx
  LONG v67; // r10d
  LONG v68; // r11d
  __int64 v69; // r8
  LONG v70; // r9d
  struct tagRECT *v71; // rdx
  LONG *v72; // rcx
  unsigned __int64 v73; // rdx
  int v74; // eax
  unsigned int v75; // r15d
  int v76; // eax
  unsigned int v77; // r14d
  int v78; // eax
  int v79; // eax
  unsigned int v80; // r14d
  unsigned int CaptionColor; // eax
  CDesktopManager *v82; // r13
  __int64 v83; // rcx
  CVisualProxy *v84; // rax
  bool v85; // al
  CAccent *v86; // rcx
  __int64 (*v87)(void); // rax
  int v88; // eax
  unsigned int v89; // edi
  int v90; // eax
  unsigned int v91; // edi
  CTopLevelWindow *v92; // rcx
  int v93; // eax
  unsigned int v94; // edi
  int v95; // eax
  FastRegion::Internal::CRgnData *v96; // rcx
  struct FastRegion::Internal::CRgnData *v97; // rcx
  const struct std::nothrow_t *v98; // rdx
  const struct std::nothrow_t *v99; // rdx
  unsigned int v100; // esi
  struct FastRegion::Internal::CRgnData *v101; // rax
  struct FastRegion::Internal::CRgnData *v102; // r15
  int v103; // r12d
  bool v104; // [rsp+40h] [rbp-C0h] BYREF
  bool v105; // [rsp+41h] [rbp-BFh] BYREF
  bool v106; // [rsp+42h] [rbp-BEh] BYREF
  char v107; // [rsp+43h] [rbp-BDh]
  char v108; // [rsp+44h] [rbp-BCh]
  char v109; // [rsp+45h] [rbp-BBh]
  char v110; // [rsp+46h] [rbp-BAh]
  unsigned int v111; // [rsp+48h] [rbp-B8h]
  int v112; // [rsp+4Ch] [rbp-B4h]
  int v113; // [rsp+50h] [rbp-B0h]
  int v114; // [rsp+54h] [rbp-ACh]
  struct FastRegion::Internal::CRgnData *v115; // [rsp+58h] [rbp-A8h] BYREF
  LONG *v116; // [rsp+60h] [rbp-A0h]
  LONG *v117; // [rsp+68h] [rbp-98h]
  char *v118; // [rsp+70h] [rbp-90h]
  int v119; // [rsp+78h] [rbp-88h]
  int v120; // [rsp+7Ch] [rbp-84h]
  __m128i v121; // [rsp+88h] [rbp-78h]
  struct FastRegion::Internal::CRgnData *v122; // [rsp+A0h] [rbp-60h]
  _DWORD v123[3]; // [rsp+A8h] [rbp-58h] BYREF
  _DWORD v124[15]; // [rsp+B4h] [rbp-4Ch] BYREF
  struct FastRegion::Internal::CRgnData *v125; // [rsp+F0h] [rbp-10h] BYREF
  int v126; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v127; // [rsp+100h] [rbp+0h] BYREF
  int v128; // [rsp+140h] [rbp+40h]
  struct FastRegion::Internal::CRgnData *v129; // [rsp+148h] [rbp+48h]
  _BYTE v130[256]; // [rsp+150h] [rbp+50h] BYREF
  struct tagRECT *v131[3]; // [rsp+250h] [rbp+150h] BYREF
  unsigned int v132; // [rsp+268h] [rbp+168h]
  char v133[256]; // [rsp+270h] [rbp+170h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3A8h] [rbp+2A8h]

  if ( ((_BYTE)this[25] & 8) != 0 )
  {
    v90 = CVisual::ValidateVisual((CVisual *)this, a2, a3);
    v91 = v90;
    if ( v90 >= 0 )
    {
      if ( ((_DWORD)this[4] & 0x800000) != 0 )
      {
        CTopLevelWindow::UpdateLivePreviewAnimation((CTopLevelWindow *)this);
        *((_DWORD *)this + 8) &= ~0x800000u;
      }
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4639LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
      (const char *)(unsigned int)v90);
    return v91;
  }
  v4 = *((_DWORD *)this + 8);
  v5 = v4 & 2;
  v112 = v5;
  v6 = v4 & 8;
  v114 = v6;
  v7 = 0;
  v104 = 0;
  v8 = v4 & 0x4000;
  v9 = 0;
  v105 = 0;
  v107 = 0;
  v10 = v4 & 0x100000;
  v11 = (v4 & 0x100000) != 0;
  v108 = v11;
  v12 = v4 & 0x200000;
  v13 = (v4 & 0x200000) != 0;
  v109 = v13;
  v14 = 0;
  v106 = 0;
  v15 = v4 & 0x1000000;
  v113 = v4 & 0x1000000;
  v16 = (v4 & 0x1000000) != 0;
  v110 = v16;
  if ( (v4 & 0x40000) != 0 )
  {
    CTopLevelWindow::UpdateWindowScale((CTopLevelWindow *)this);
    v107 = 1;
    *((_DWORD *)this + 8) &= ~0x40000u;
    v4 = *((_DWORD *)this + 8);
    v5 = v112;
    v15 = v113;
    v11 = v108;
    v13 = v109;
    v16 = v110;
    v6 = v114;
  }
  if ( (v4 & 0x40E000) != 0 || v12 || v5 || v6 || v15 || v10 )
  {
    updated = CTopLevelWindow::UpdateMarginsAndStyle(this, v13, v16, v11, &v104, &v105, &v106);
    v18 = updated;
    if ( updated < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        4683LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
        (const char *)(unsigned int)updated);
      return v18;
    }
    *((_DWORD *)this + 8) &= 0xFE9F1FFF;
    v4 = *((_DWORD *)this + 8);
    v7 = v104;
    v9 = v105;
    v14 = v106;
  }
  if ( (v4 & 0x4000000) != 0 )
  {
    v37 = CTopLevelWindow::UpdateClientAreaBounds(this);
    v111 = v37;
    if ( v37 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        4690LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
        (const char *)(unsigned int)v37);
      return v111;
    }
    *((_DWORD *)this + 8) &= ~0x4000000u;
    v4 = *((_DWORD *)this + 8);
  }
  if ( (v4 & 0x2000000) != 0 )
  {
    v78 = CTopLevelWindow::UpdateGDISurface((CTopLevelWindow *)this);
    v111 = v78;
    if ( v78 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        4697LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
        (const char *)(unsigned int)v78);
      return v111;
    }
    *((_DWORD *)this + 8) &= ~0x2000000u;
    v4 = *((_DWORD *)this + 8);
  }
  v19 = v10 || v12;
  v20 = v19 || v14;
  if ( (v4 & 0x10000) != 0 )
  {
    v76 = CTopLevelWindow::UpdateTitle((CTopLevelWindow *)this);
    v77 = v76;
    if ( v76 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        4708LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
        (const char *)(unsigned int)v76);
      return v77;
    }
    *((_DWORD *)this + 8) &= ~0x10000u;
    v4 = *((_DWORD *)this + 8);
  }
  if ( (v4 & 0x20000) != 0 )
  {
    v79 = CTopLevelWindow::UpdateIcon((CTopLevelWindow *)this);
    v80 = v79;
    if ( v79 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        4714LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
        (const char *)(unsigned int)v79);
      return v80;
    }
    *((_DWORD *)this + 8) &= ~0x20000u;
  }
  v21 = v7 || v112;
  if ( IsOpenThemeDataPresent() && (((_DWORD)this[4] & 0x1000) != 0 || v9 || v7 || v113 || v107 || v10) )
  {
    v53 = CTopLevelWindow::UpdateNCAreaPositionsAndSizes((CTopLevelWindow *)this);
    v54 = v53;
    if ( v53 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        4730LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
        (const char *)(unsigned int)v53);
      return v54;
    }
    *((_DWORD *)this + 8) &= ~0x1000u;
  }
  v24 = 0;
  if ( this[66] && v20 )
  {
    CaptionColor = CTopLevelWindow::GetCaptionColor((CTopLevelWindow *)this);
    (*(void (__fastcall **)(CVisualProxy *, _QWORD))(*(_QWORD *)this[66] + 32LL))(this[66], CaptionColor);
    CLivePreview::OnTitleBackgroundChange(*((CLivePreview **)CDesktopManager::s_pDesktopManagerInstance + 57), this[89]);
    v82 = CDesktopManager::s_pDesktopManagerInstance;
    v111 = 0;
    if ( *((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 320) )
    {
      v100 = v111;
      do
      {
        CDesktopThumbnailBase::NotifyTlwTitleBackgroundChange(
          *(CDesktopThumbnailBase **)(*((_QWORD *)v82 + 157) + 8LL * v100++),
          (const struct CTopLevelWindow *)this);
      }
      while ( v100 < *((_DWORD *)v82 + 320) );
      v7 = v104;
    }
    v83 = *((_QWORD *)this[89] + 60);
    if ( v83 )
    {
      v92 = *(CTopLevelWindow **)(v83 + 24);
      if ( v92 )
      {
        CTopLevelWindow::ResyncTitleBackgroundColorForClonedWindow(v92);
      }
    }
    v24 = 0;
  }
  v25 = CVisual::ValidateVisual((CVisual *)this, v22, v23);
  v27 = v25;
  if ( v25 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4768LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
      (const char *)(unsigned int)v25);
    return v27;
  }
  if ( v20 || v21 || v8 )
  {
    v51 = CTopLevelWindow::UpdateNCAreaBackground((CTopLevelWindow *)this);
    v52 = v51;
    if ( v51 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        4775LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
        (const char *)(unsigned int)v51);
      return v52;
    }
    *((_DWORD *)this + 8) &= ~0x100000u;
  }
  if ( ((_DWORD)this[4] & 0x80000) != 0 || v21 )
  {
    v74 = CTopLevelWindow::UpdateClientBlur((CTopLevelWindow *)this);
    v75 = v74;
    if ( v74 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        4782LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
        (const char *)(unsigned int)v74);
      return v75;
    }
    *((_DWORD *)this + 8) &= ~0x80000u;
  }
  if ( v7 )
  {
    CWindowData::NotifySWROfMarginOrSizeChange(this[89], ((_BYTE)this[25] & 0x20) == 0, ((_BYTE)this[25] & 0x20) != 0);
  }
  if ( this[32] )
  {
    v84 = this[89];
    v85 = (*((_BYTE *)v84 + 172) & 2) == 0 && v20 && *((_DWORD *)v84 + 42) == 2;
    if ( v21 || v114 )
    {
      if ( !v85 )
      {
        goto LABEL_134;
      }
    }
    else if ( !v85 )
    {
LABEL_120:
      v86 = this[32];
      v87 = *(__int64 (**)(void))(*(_QWORD *)v86 + 32LL);
      if ( (char *)v87 == (char *)CAccent::ValidateVisual )
      {
        v88 = CAccent::ValidateVisual(v86);
      }
      else
      {
        v88 = v87();
      }
      v89 = v88;
      if ( v88 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          4813LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
          (const char *)(unsigned int)v88);
        return v89;
      }
      goto LABEL_34;
    }
    *((_DWORD *)this[89] + 44) = CTopLevelWindow::GetTransparentGradientColorForAccent((CTopLevelWindow *)this);
LABEL_134:
    v93 = CAccent::UpdateAccentPolicy(
            this[32],
            (const struct tagRECT *)this[89] + 3,
            (__m128i *)((char *)this[89] + 168),
            *((struct CBaseGeometryProxy **)this[89] + 53));
    v94 = v93;
    if ( v93 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        4810LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
        (const char *)(unsigned int)v93);
      return v94;
    }
    goto LABEL_120;
  }
LABEL_34:
  v28 = *((_DWORD *)this + 8);
  if ( (v28 & 0x800000) != 0 )
  {
    CTopLevelWindow::UpdateLivePreviewAnimation((CTopLevelWindow *)this);
    v28 = (_DWORD)this[4] & 0xFF7FFFFF;
    *((_DWORD *)this + 8) = v28;
  }
  if ( (v28 & 0x8000000) != 0 )
  {
    CTopLevelWindow::UpdateDCompVisuals((CTopLevelWindow *)this);
    *((_DWORD *)this + 8) &= ~0x8000000u;
  }
  v29 = 0;
  v125 = (struct FastRegion::Internal::CRgnData *)&v126;
  v126 = 0;
  v30 = CDesktopManager::s_pDesktopManagerInstance;
  v31 = (CDWMDisplaySet *)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 18);
  if ( v31 )
  {
    if ( *((_DWORD *)v31 + 16) > 1u )
    {
      v38 = this[28];
      if ( v38 )
      {
        if ( *((_QWORD *)v38 + 25) && *((_DWORD *)v38 + 70) )
        {
          v39 = 0;
          while ( 1 )
          {
            v121 = *(__m128i *)((char *)CDWMDisplaySet::DisplayNoRef(v31, v39) + 56);
            v40 = this[89];
            v41 = _mm_cvtsi128_si32(v121) - *((_DWORD *)v40 + 12);
            v42 = v121.m128i_i32[1] - *((_DWORD *)v40 + 13);
            v43 = v121.m128i_i32[2] - *((_DWORD *)v40 + 12);
            v44 = v121.m128i_i32[3] - *((_DWORD *)v40 + 13);
            v45 = v42;
            v46 = this[28];
            v47 = *((_DWORD *)v46 + 64);
            v26 = *((unsigned int *)v46 + 66);
            v48 = *((_DWORD *)v46 + 67);
            if ( v47 <= v41 )
            {
              v47 = v41;
            }
            if ( *((_DWORD *)v46 + 65) > v42 )
            {
              v45 = *((_DWORD *)v46 + 65);
            }
            v49 = v43;
            if ( (int)v26 < v43 )
            {
              v49 = *((_DWORD *)v46 + 66);
            }
            v50 = v44;
            if ( v48 < v44 )
            {
              v50 = v48;
            }
            if ( v50 > v45 && v49 > v47 )
            {
              break;
            }
            v29 = 1;
LABEL_77:
            if ( ++v39 >= *((_DWORD *)v31 + 16) )
            {
              v30 = CDesktopManager::s_pDesktopManagerInstance;
              v24 = 0;
              goto LABEL_40;
            }
          }
          v122 = (struct FastRegion::Internal::CRgnData *)v123;
          if ( v41 >= v43 || v42 >= v44 )
          {
            v26 = 0LL;
          }
          else
          {
            v26 = 2LL;
            v123[1] = v41;
            v123[2] = v43;
            v124[0] = v42;
            v124[1] = (unsigned int)&v127 - 60 - (unsigned int)v124;
            v124[4] = v41;
            v124[5] = v43;
            v124[2] = v44;
            v124[3] = 16;
          }
          v123[0] = v26;
          if ( !(_DWORD)v26 )
          {
            goto LABEL_75;
          }
          if ( !*(_DWORD *)v125 )
          {
            FastRegion::CRegion::CopyData((void **)&v125, (const struct FastRegion::Internal::CRgnData *)v123);
            goto LABEL_75;
          }
          v95 = FastRegion::Internal::CRgnData::EstimateSizeUnion(
                  v125,
                  (const struct FastRegion::Internal::CRgnData *)v123);
          v96 = (FastRegion::Internal::CRgnData *)v130;
          v129 = (struct FastRegion::Internal::CRgnData *)v130;
          v128 = v95;
          if ( (unsigned __int64)v95 > 0x100 )
          {
            v101 = (struct FastRegion::Internal::CRgnData *)operator new[](v95, (const struct std::nothrow_t *)v95);
            v96 = v101;
            if ( !v101 )
            {
              v97 = v129;
              if ( v130 != (_BYTE *)v129 )
              {
LABEL_141:
                CDisplayBlackCurtainAnimatedVisual::operator delete(v97, (const struct std::nothrow_t *)v26);
              }
LABEL_75:
              if ( v123 != (_DWORD *)v122 )
              {
                CDisplayBlackCurtainAnimatedVisual::operator delete(v122, (const struct std::nothrow_t *)v26);
                v122 = (struct FastRegion::Internal::CRgnData *)v123;
                v123[0] = 0;
              }
              goto LABEL_77;
            }
            v129 = v101;
          }
          FastRegion::Internal::CRgnData::Union(v96, v125, v122);
          if ( *(_DWORD *)v129 )
          {
            if ( v130 == (_BYTE *)v129 )
            {
              FastRegion::CRegion::CopyData((void **)&v125, v129);
            }
            else
            {
              v102 = v129;
              v129 = (struct FastRegion::Internal::CRgnData *)v130;
              v103 = v128;
              v128 = 0;
              FastRegion::CRegion::FreeMemory((void **)&v125, (const struct std::nothrow_t *)v26);
              v125 = v102;
              v126 = v103;
            }
          }
          else
          {
            *(_DWORD *)v125 = 0;
          }
          v97 = v129;
          if ( v130 != (_BYTE *)v129 )
          {
            goto LABEL_141;
          }
          goto LABEL_75;
        }
      }
    }
  }
LABEL_40:
  v32 = this + 101;
  if ( !v29 )
  {
    if ( *v32 )
    {
      CBaseObject::Release(*v32);
      *v32 = 0LL;
      CVisualProxy::SetClip(this[2], 0LL);
    }
    goto LABEL_43;
  }
  if ( !*v32 )
  {
    RgnGeometryProxy = CCompositor::CreateRgnGeometryProxy(*((_QWORD *)v30 + 6), this + 101);
    v35 = RgnGeometryProxy;
    if ( RgnGeometryProxy < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        4869LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
        (const char *)(unsigned int)RgnGeometryProxy);
      if ( &v126 != (int *)v125 )
      {
        CDisplayBlackCurtainAnimatedVisual::operator delete(v125, v36);
      }
      return v35;
    }
    CVisualProxy::SetClip(this[2], *v32);
  }
  DynArrayImpl<0>::DynArrayImpl<0>((__int64)v131, (__int64)v133, 16);
  v132 = 0;
  if ( *(_DWORD *)v125 )
  {
    v55 = (char *)v125 + 8 * *(_DWORD *)v125 + 4;
    v56 = (__int64)&v55[*((int *)v55 + 1) - (__int64)*((int *)v125 + 4) - ((_QWORD)v125 + 12)] >> 3;
  }
  else
  {
    LODWORD(v56) = 0;
  }
  v57 = DynArrayImpl<0>::AddMultiple((__int64)v131, 0x10u, v56, (__int64)v55);
  v58 = v57;
  if ( v57 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4874LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
      (const char *)(unsigned int)v57);
    DynArrayImpl<0>::~DynArrayImpl<0>((void **)v131);
    if ( &v126 != (int *)v125 )
    {
      CDisplayBlackCurtainAnimatedVisual::operator delete(v125, v99);
    }
    return v58;
  }
  v115 = v125;
  if ( !*(_DWORD *)v125 )
  {
    v61 = (LONG *)_mm_srli_si128((__m128i)0LL, 8).m128i_u64[0];
    v60 = 0LL;
LABEL_126:
    v62 = v118;
    v63 = v119;
    LODWORD(v64) = v120;
    goto LABEL_95;
  }
  v59 = (FastRegion::Internal::CRgnData *)(*(_DWORD *)v125 - 1);
  v60 = (LONG *)((char *)v125 + 8 * (_QWORD)v59 + 12);
  v116 = v60;
  v61 = (LONG *)((char *)v125 + 12);
  v117 = (LONG *)((char *)v125 + 12);
  v62 = (char *)v125 + *((int *)v125 + 4) + 12;
  v118 = v62;
  v63 = 0;
  v119 = 0;
  v64 = ((__int64)v125 + *((int *)v125 + 6) - (_QWORD)v62 + 20) >> 3;
  v120 = v64;
  if ( (int)v64 <= 0 )
  {
    FastRegion::Internal::CRgnData::StepIterator(v59, (struct FastRegion::CRegion::Iterator *)&v115);
    v61 = v117;
    v60 = v116;
    goto LABEL_126;
  }
LABEL_95:
  while ( v61 < v60 )
  {
    v67 = *v61;
    v68 = v61[2];
    v69 = 2 * v63;
    v70 = *(_DWORD *)&v62[4 * v69 + 4];
    v71 = &v131[0][v24];
    v71->left = *(_DWORD *)&v62[4 * v69];
    v71->top = v67;
    v71->right = v70;
    v71->bottom = v68;
    if ( ++v63 >= (int)v64 )
    {
      v72 = v61 + 2;
      while ( 1 )
      {
        v73 = (unsigned __int64)v72;
        v61 = v72;
        v62 = (char *)v72 + v72[1];
        v72 += 2;
        LODWORD(v64) = ((__int64)v72 + v72[1] - (_QWORD)v62) >> 3;
        if ( (_DWORD)v64 )
        {
          break;
        }
        if ( v73 >= (unsigned __int64)v60 )
        {
          goto LABEL_102;
        }
      }
      v63 = 0;
    }
LABEL_102:
    ++v24;
  }
  v65 = CRgnGeometryProxy::Update(this[101], v131[0], v132);
  v66 = v65;
  if ( v65 >= 0 )
  {
    DynArrayImpl<0>::~DynArrayImpl<0>((void **)v131);
LABEL_43:
    if ( &v126 != (int *)v125 )
    {
      CDisplayBlackCurtainAnimatedVisual::operator delete(v125, (const struct std::nothrow_t *)v26);
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    4875LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
    (const char *)(unsigned int)v65);
  DynArrayImpl<0>::~DynArrayImpl<0>((void **)v131);
  if ( &v126 != (int *)v125 )
  {
    CDisplayBlackCurtainAnimatedVisual::operator delete(v125, v98);
  }
  return v66;
}
