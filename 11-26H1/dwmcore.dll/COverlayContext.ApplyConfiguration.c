/*
 * XREFs of ?ApplyConfiguration@COverlayContext@@QEAAX_NPEAV?$vector@PEBVCVisual@@V?$allocator@PEBVCVisual@@@std@@@std@@@Z
 * Callers:
 *     ?RenderAndPresent@CDDisplayRenderTarget@@UEAAJPEAVCDrawingContext@@@Z
 *     ?RenderAndPresent@CLegacyRenderTarget@@UEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEB_K@?$vector@_KV?$allocator@_K@std@@@std@@AEAAPEA_KQEA_KAEB_K@Z
 *     ??0CDirectFlipInfo@@QEAA@AEBV0@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VCDirectFlipInfo@@U?$default_delete@VCDirectFlipInfo@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4?$shared_ptr@VCRegion@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?Activate@CDirectFlipInfo@@QEAAJXZ
 *     ?ClearDirectFlip@COverlayContext@@IEAAXXZ
 *     ?DelayCursorUpdateForMPO@COverlayContext@@IEBA_NXZ
 *     ?EnsureIndependentFlipState@COverlayContext@@IEAAJPEAVOverlayPlaneInfo@1@_N@Z
 *     ?GetCursorVisibility@COverlayContext@@IEBA?AW4CursorVisibility@@XZ
 *     ?GetEffectiveDirectFlipMode@COverlayContext@@QEBA?AW4Enum@DirectFlipMode@@XZ
 *     ?IsEmpty@?$TMilRect@HUtagRECT@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@QEBA_NXZ
 *     ?IsEmpty@@YA_NAEBUD2D_RECT_F@@@Z
 *     ?IsIndependentFlip@CDirectFlipInfo@@QEBA_NXZ
 *     ?IsMaskInvert@CCursorVisual@@QEBA_NXZ
 *     ?RenderingRealizationChanged@CDirectFlipInfo@@QEBA_NXZ
 *     ?reset@?$shared_ptr@VCRegion@@@std@@QEAAXXZ
 *     ?Reset@CDirectFlipInfo@@QEAAXXZ
 *     ?UpdateHardwareCursor@COverlayContext@@IEAAX_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0xq_EventWriteTransfer
 */

void __fastcall COverlayContext::ApplyConfiguration(COverlayContext *this, char a2, void **a3)
{
  void **v3; // r12
  char v5; // r14
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v9; // r13
  __int64 v10; // rdi
  __int128 *v11; // r15
  _QWORD *v12; // r12
  int v13; // r12d
  __int64 v14; // r8
  __int64 v15; // rdx
  void (__fastcall *v16)(__int64, CDirectFlipInfo **); // rax
  __int128 v17; // xmm0
  __int64 v18; // rdx
  __int64 *v19; // r8
  __int64 *v20; // rdx
  __int64 v21; // r15
  char v22; // r13
  __int64 v23; // rcx
  char v24; // di
  __int64 v25; // rcx
  void (__fastcall ***v26)(_QWORD, GUID *, CDirectFlipInfo **); // rbx
  int v27; // r9d
  int v28; // eax
  __int64 v29; // rax
  CDirectFlipInfo *v30; // rax
  CDirectFlipInfo *v31; // rax
  __int64 v32; // r8
  __int64 v33; // rax
  __int64 v34; // rcx
  __int64 v35; // rcx
  BOOL v36; // r12d
  __int64 v37; // rdi
  unsigned int i; // r13d
  __int64 v39; // rcx
  int v40; // eax
  __int64 v41; // rdx
  char v42; // r10
  __int64 v43; // r9
  char v44; // bl
  __int64 v45; // rbx
  CCursorVisual *v46; // r9
  __int64 v47; // r8
  __int64 v48; // rax
  _QWORD *v49; // rdx
  int v50; // eax
  _QWORD *v51; // rcx
  char v53; // [rsp+40h] [rbp-30h]
  char v54; // [rsp+41h] [rbp-2Fh]
  void **v55; // [rsp+48h] [rbp-28h] BYREF
  CDirectFlipInfo *v56[3]; // [rsp+50h] [rbp-20h] BYREF

  v55 = a3;
  v3 = a3;
  v54 = 0;
  v5 = 1;
  if ( *((_BYTE *)this + 19052) && (!*((_BYTE *)this + 19124) || *((_DWORD *)this + 4780) != *((_DWORD *)this + 4762)) )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(*((_QWORD *)this + 7) + 8LL) + 48LL))(*((_QWORD *)this + 7) + 8LL);
    v6 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 256LL))(*((_QWORD *)this + 7));
    if ( *(_BYTE *)(v6 + 382) )
    {
      *(_BYTE *)(v6 + 383) = 1;
    }
  }
  v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*((_QWORD *)this + 7) + 8LL) + 32LL))(*((_QWORD *)this + 7) + 8LL);
  v8 = *((_QWORD *)this + 1586);
  v9 = v7;
  v10 = *((_QWORD *)this + 1587);
  v11 = (__int128 *)(v8 + 244);
  while ( v8 != v10 )
  {
    v12 = (_QWORD *)((char *)v11 - 228);
    if ( !TMilRect<int,tagRECT,Mil3DRectL,RectUniqueness::_CMilRectL_>::IsEmpty(v11) )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v12 + 216LL))(*v12);
    }
    if ( *((_DWORD *)v11 + 8) )
    {
      v13 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v12 + 320LL))(*v12);
      if ( *((_DWORD *)v11 + 8) != v13 )
      {
        v14 = *((_QWORD *)this + 7);
        v15 = 0LL;
        v16 = *(void (__fastcall **)(__int64, CDirectFlipInfo **))(*(_QWORD *)v14 + 304LL);
        do
        {
          *((float *)v56 + v15) = (float)*((int *)v11 + v15 + 4);
          ++v15;
        }
        while ( v15 < 4 );
        v16(v14, v56);
        v17 = *v11;
        *((_DWORD *)v11 + 8) = v13;
        v11[1] = v17;
      }
    }
    v18 = *((unsigned int *)v11 - 34);
    LOBYTE(v18) = 1;
    (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64, _DWORD, __int64))(**(_QWORD **)((char *)v11 - 228) + 224LL))(
      *(_QWORD *)((char *)v11 - 228),
      v18,
      1LL,
      (__int64)v11 + 36,
      *((_DWORD *)v11 - 34),
      v9);
    if ( *((_BYTE *)v11 + 119)
      || (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)((char *)v11 - 228) + 352LL))(*(_QWORD *)((char *)v11 - 228))
      && !(*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)((char *)v11 - 228) + 360LL))(*(_QWORD *)((char *)v11 - 228)) )
    {
      v3 = v55;
    }
    else
    {
      v3 = v55;
      v19 = (__int64 *)((char *)v11 - 236);
      v20 = (__int64 *)v55[1];
      if ( v20 == v55[2] )
      {
        std::vector<unsigned __int64>::_Emplace_reallocate<unsigned __int64 const &>(v55, (__int64)v20, v19);
      }
      else
      {
        *v20 = *v19;
        v3[1] = (char *)v3[1] + 8;
      }
    }
    v8 += 392LL;
    v11 = (__int128 *)((char *)v11 + 392);
  }
  v21 = 0LL;
  v22 = 0;
  if ( *((int *)this + 4836) > 0 )
  {
    v23 = *((_QWORD *)this + 2426);
    v22 = 1;
    if ( v23
      && *(_QWORD *)(v23 + 8) == *((_QWORD *)this + 2413)
      && *(_QWORD *)(v23 + 16) == *((_QWORD *)this + 2414)
      && *(_QWORD *)(v23 + 24) == *((_QWORD *)this + 2415)
      && (*(_DWORD *)(v23 + 52) == 1) == (*((_DWORD *)this + 4837) == 1) )
    {
      v24 = 1;
      v54 = 1;
    }
    else
    {
      if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2414) + 136LL))(*((_QWORD *)this + 2414)) )
      {
        goto LABEL_57;
      }
      v24 = 0;
    }
    if ( *((_QWORD *)this + 1587) == *((_QWORD *)this + 1586)
      && !*((_DWORD *)this + 4782)
      && !(*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2414) + 176LL))(*((_QWORD *)this + 2414)) )
    {
      v25 = *((_QWORD *)this + 2414);
      v56[0] = 0LL;
      v26 = (void (__fastcall ***)(_QWORD, GUID *, CDirectFlipInfo **))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v25 + 48LL))(v25);
      if ( v26 )
      {
        if ( v56[0] )
        {
          (*(void (__fastcall **)(CDirectFlipInfo *))(*(_QWORD *)v56[0] + 16LL))(v56[0]);
        }
        (**v26)(v26, &GUID_302508ed_c63d_40f8_af07_af5881d2df95, v56);
      }
      if ( v56[0] && (*(unsigned __int8 (__fastcall **)(CDirectFlipInfo *))(*(_QWORD *)v56[0] + 24LL))(v56[0]) )
      {
        v22 = 0;
        if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
        {
          v27 = 0;
LABEL_55:
          McTemplateU0xq_EventWriteTransfer(
            *(unsigned int *)(*((_QWORD *)this + 2414) + 40LL),
            &EVTDESC_ADVANCED_DIRECTFLIP_CANCEL,
            *(unsigned int *)(*((_QWORD *)this + 2414) + 40LL) | (unsigned __int64)((__int64)(int)HIDWORD(*(_QWORD *)(*((_QWORD *)this + 2414) + 40LL)) << 32),
            v27);
          goto LABEL_56;
        }
        goto LABEL_56;
      }
      if ( *((int *)this + 4837) >= 3 )
      {
        if ( v24 && !(unsigned __int8)CDirectFlipInfo::IsIndependentFlip(*((CDirectFlipInfo **)this + 2426)) )
        {
          goto LABEL_50;
        }
        if ( *((_BYTE *)this + 19476) )
        {
          v22 = 0;
          if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
          {
            v27 = 2;
            goto LABEL_55;
          }
LABEL_56:
          wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)v56);
          goto LABEL_58;
        }
      }
      if ( !v24 )
      {
        goto LABEL_56;
      }
LABEL_50:
      if ( CDirectFlipInfo::RenderingRealizationChanged(*((CDirectFlipInfo **)this + 2426)) )
      {
        goto LABEL_56;
      }
      v28 = *((_DWORD *)this + 4837);
      if ( v28 < 3 )
      {
        goto LABEL_56;
      }
      if ( v28 == 4 )
      {
        goto LABEL_56;
      }
      v22 = 0;
      if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) == 0 )
      {
        goto LABEL_56;
      }
      v27 = 1;
      goto LABEL_55;
    }
LABEL_57:
    v22 = 0;
  }
LABEL_58:
  v29 = *((_QWORD *)this + 2426);
  if ( v29 && (*(_DWORD *)(v29 + 48) != 3 || !a2 && (!v22 || !v54)) )
  {
    COverlayContext::ClearDirectFlip(this);
  }
  if ( !*((_QWORD *)this + 2426) && v22 )
  {
    v30 = (CDirectFlipInfo *)operator new(0x70uLL);
    if ( v30 )
    {
      v31 = CDirectFlipInfo::CDirectFlipInfo(v30, (COverlayContext *)((char *)this + 19296));
    }
    else
    {
      v31 = 0LL;
    }
    *((_DWORD *)v31 + 12) = 2;
    *((_QWORD *)this + 2426) = v31;
    v56[0] = 0LL;
    std::unique_ptr<CDirectFlipInfo>::~unique_ptr<CDirectFlipInfo>(v56);
    if ( *(int *)(*((_QWORD *)this + 2426) + 52LL) >= 3 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(*((_QWORD *)this + 7) + 8LL) + 48LL))(*((_QWORD *)this + 7) + 8LL);
    }
    LOBYTE(v32) = 1;
    (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(*((_QWORD *)this + 2426) + 16LL) + 464LL))(
      *(_QWORD *)(*((_QWORD *)this + 2426) + 16LL),
      1LL,
      v32);
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
    {
      v33 = (*(__int64 (__fastcall **)(__int64, CDirectFlipInfo **))(*(_QWORD *)(*((_QWORD *)this + 7) + 8LL) + 24LL))(
              *((_QWORD *)this + 7) + 8LL,
              v56);
      McTemplateU0xq_EventWriteTransfer(v34, &EVTDESC_ETWGUID_DIRECTFLIP_TRANSITIONEVENT, *(unsigned int *)(v33 + 8), 1);
    }
  }
  v35 = *((_QWORD *)this + 2426);
  if ( v35 )
  {
    if ( v22 )
    {
      v50 = *((_DWORD *)this + 4837);
      *(_DWORD *)(v35 + 52) = v50;
      v51 = (_QWORD *)(v35 + 32);
      if ( v50 < 3 )
      {
        std::shared_ptr<CRegion>::reset(v51);
      }
      else
      {
        std::shared_ptr<CRegion>::operator=(v51, (_QWORD *)this + 2416);
      }
    }
    if ( *(int *)(*((_QWORD *)this + 2426) + 52LL) >= 3 && !a2 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(*((_QWORD *)this + 7) + 8LL) + 48LL))(*((_QWORD *)this + 7) + 8LL);
    }
    if ( (int)CDirectFlipInfo::Activate(*((CDirectFlipInfo **)this + 2426)) < 0 )
    {
      COverlayContext::ClearDirectFlip(this);
    }
    else if ( CDirectFlipInfo::RenderingRealizationChanged(*((CDirectFlipInfo **)this + 2426))
           && (unsigned int)COverlayContext::GetEffectiveDirectFlipMode((__int64)this) == 1 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(*((_QWORD *)this + 7) + 8LL) + 48LL))(*((_QWORD *)this + 7) + 8LL);
    }
  }
  else
  {
    v36 = 1;
    v37 = 0x7D6343EB1A1F58D1LL * ((__int64)(*((_QWORD *)this + 1587) - *((_QWORD *)this + 1586)) >> 3);
    if ( !*((_BYTE *)this + 19052) )
    {
      v36 = *(_DWORD *)this > 1u;
    }
    for ( i = 0; i < (unsigned int)v37; v21 += 392LL )
    {
      v39 = *(_QWORD *)(v21 + *((_QWORD *)this + 1586) + 16);
      v40 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v39 + 368LL))(v39);
      v41 = *((_QWORD *)this + 1586);
      LODWORD(v56[0]) = v40;
      v42 = 0;
      v53 = 0;
      v43 = v41 + v21;
      v44 = *(_BYTE *)(v41 + v21 + 361);
      if ( *(_DWORD *)(v41 + v21 + 372) != v36 + i || *(_BYTE *)(v43 + 363) && (v40 < 3 || !*(_BYTE *)(v43 + 364)) )
      {
        v42 = 1;
        v53 = 1;
      }
      if ( v44
        && (v42
         || v40 == -1
         || !*((_BYTE *)this + 19477)
         || !(*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(v21 + v41 + 16) + 120LL))(*(_QWORD *)(v21 + v41 + 16))
         || CCommonRegistryData::m_fDisableIndependentFlip) )
      {
        v44 = 0;
      }
      COverlayContext::EnsureIndependentFlipState(
        this,
        (struct COverlayContext::OverlayPlaneInfo *)(v21 + *((_QWORD *)this + 1586)),
        v44);
      if ( v53
        || (!v44 || SLODWORD(v56[0]) < 3)
        && (v45 = *((_QWORD *)this + 1586),
            *(_DWORD *)(v21 + v45 + 380) != (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(v21 + v45 + 16)
                                                                                   + 320LL))(*(_QWORD *)(v21 + v45 + 16))) )
      {
        *(_BYTE *)(v21 + *((_QWORD *)this + 1586) + 366) = 1;
      }
      ++i;
    }
    v3 = v55;
  }
  CDirectFlipInfo::Reset((COverlayContext *)((char *)this + 19296));
  if ( *((_QWORD *)this + 2392) )
  {
    if ( COverlayContext::DelayCursorUpdateForMPO((CCursorVisual **)this) )
    {
      if ( 0x7D6343EB1A1F58D1LL * ((__int64)(*((_QWORD *)this + 1587) - *((_QWORD *)this + 1586)) >> 3)
        && !*((_BYTE *)this + 46)
        && CCursorVisual::IsMaskInvert(v46)
        && *(_DWORD *)(v47 + 372) )
      {
        v5 = 0;
      }
      COverlayContext::UpdateHardwareCursor(this, v5);
    }
    if ( (unsigned int)COverlayContext::GetCursorVisibility((__int64)this) != 2
      && IsEmpty((const struct D2D_RECT_F *)((char *)this + 19224)) )
    {
      v48 = *((_QWORD *)this + 2392);
      if ( !*(_BYTE *)(v48 + 753) )
      {
        v49 = v3[1];
        v55 = (void **)*((_QWORD *)this + 2392);
        if ( v49 == v3[2] )
        {
          std::vector<unsigned __int64>::_Emplace_reallocate<unsigned __int64 const &>(
            v3,
            (__int64)v49,
            (__int64 *)&v55);
        }
        else
        {
          *v49 = v48;
          v3[1] = (char *)v3[1] + 8;
        }
      }
    }
  }
}
