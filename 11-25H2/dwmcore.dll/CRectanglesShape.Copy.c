/*
 * XREFs of ?Copy@CRectanglesShape@@QEAAXAEBV1@@Z
 * Callers:
 *     ?GetDirtyRegion@CCompositionDynamicTexture@@UEBA_NAEBUD2D_SIZE_F@@PEAVCRectanglesShape@@@Z
 *     ?GetDirtyRegion@CGenericInk@@UEBA_NAEBUD2D_SIZE_F@@PEAVCRectanglesShape@@@Z
 *     ?GetDirtyRegion@CPrimitiveGroup@@UEBA_NAEBUD2D_SIZE_F@@PEAVCRectanglesShape@@@Z
 * Callees:
 *     ??$?9VCDesktopTree@@Uerr_returncode_policy@wil@@@wil@@YA_NAEBV?$com_ptr_t@VCDesktopTree@@Uerr_returncode_policy@wil@@@0@$$T@Z
 *     ??$move@V?$move_iterator@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@std@@V?$checked_array_iterator@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@stdext@@V?$move_iterator@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@0@0V12@@Z
 *     ??0?$com_ptr_t@VCCompositionSurfaceInfo@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCCompositionSurfaceInfo@@@Z
 *     ??1?$com_ptr_t@VCMILCOMWeakRef@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_K@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 *     ?InternalRelease@?$CMILRefCountBaseT@VIUnknownWeakRefSource@@VCResourceDeleter@@@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove_0
 */

void __fastcall CRectanglesShape::Copy(CRectanglesShape **this, const struct CRectanglesShape *a2)
{
  const struct CRectanglesShape *v2; // r15
  CRectanglesShape *v3; // rdi
  detail::liberal_expansion_policy *v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rsi
  __int64 *v7; // rbx
  __int64 (__fastcall *v8)(CResource *); // rax
  unsigned __int64 v9; // r12
  CResourceWeakRef *v10; // r9
  __int64 v11; // rdx
  CRectanglesShape *v12; // r13
  detail::liberal_expansion_policy *v13; // r14
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // r10
  unsigned __int64 v17; // r8
  char *v18; // rsi
  __int64 v19; // rax
  unsigned __int64 v20; // rdx
  char *v21; // r11
  __int128 v22; // xmm0
  detail::liberal_expansion_policy *v23; // xmm1_8
  _OWORD *v24; // rbx
  detail::liberal_expansion_policy *i; // rax
  __int128 v26; // xmm0
  unsigned __int64 v27; // r13
  unsigned __int64 v28; // rsi
  CRectanglesShape *v29; // rdi
  __int64 v30; // r8
  CRectanglesShape *v31; // rdx
  CRectanglesShape *v32; // rcx
  CRectanglesShape *v33; // rdx
  char *v34; // r13
  char *v35; // rax
  __int128 v36; // [rsp+20h] [rbp-39h] BYREF
  detail::liberal_expansion_policy *v37; // [rsp+30h] [rbp-29h]
  __int128 v38; // [rsp+40h] [rbp-19h]
  const struct CRectanglesShape *v39; // [rsp+50h] [rbp-9h]
  __int128 v40; // [rsp+60h] [rbp+7h] BYREF
  __int64 v41; // [rsp+70h] [rbp+17h]
  CResourceWeakRef *v43; // [rsp+C8h] [rbp+6Fh] BYREF

  v2 = (const struct CRectanglesShape *)*((_QWORD *)a2 + 2);
  v3 = (CRectanglesShape *)this;
  v4 = this[3];
  v5 = ((__int64)v4 - *((_QWORD *)v3 + 2)) >> 4;
  v6 = (__int64)(*((_QWORD *)a2 + 3) - (_QWORD)v2) >> 4;
  if ( v5 )
  {
    v4 = (detail::liberal_expansion_policy *)((char *)v4 - 16 * v5);
    *((_QWORD *)v3 + 3) = v4;
  }
  v7 = (__int64 *)*((_QWORD *)v3 + 7);
  if ( v7 )
  {
    v8 = *(__int64 (__fastcall **)(CResource *))(*v7 + 16);
    if ( v8 == CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease )
    {
      wil::com_ptr_t<CCompositionSurfaceInfo,wil::err_returncode_policy>::com_ptr_t<CCompositionSurfaceInfo,wil::err_returncode_policy>(
        (__int64 *)&v43,
        v7[2]);
      if ( wil::operator!=<CDesktopTree,wil::err_returncode_policy>(&v43, 0LL) )
      {
        EnterCriticalSection((LPCRITICAL_SECTION)((char *)v43 + 16));
      }
      CMILRefCountBaseT<IUnknownWeakRefSource,CResourceDeleter>::InternalRelease((__int64)v7);
      if ( wil::operator!=<CDesktopTree,wil::err_returncode_policy>(&v43, 0LL) )
      {
        LeaveCriticalSection((LPCRITICAL_SECTION)((char *)v43 + 16));
      }
      wil::com_ptr_t<CMILCOMWeakRef,wil::err_returncode_policy>::~com_ptr_t<CMILCOMWeakRef,wil::err_returncode_policy>(&v43);
    }
    else
    {
      v8(*((CResource **)v3 + 7));
    }
    *((_QWORD *)v3 + 7) = 0LL;
  }
  v9 = (unsigned int)v6;
  if ( !v2 && (_DWORD)v6 )
  {
LABEL_36:
    ((void (__fastcall *)(detail::liberal_expansion_policy *, const struct CRectanglesShape *))`gsl::details::get_terminate_handler'::`2'::handler)(
      v4,
      a2);
    __debugbreak();
  }
  v10 = (CResourceWeakRef *)*((_QWORD *)v3 + 2);
  v11 = *((_QWORD *)v3 + 4);
  v12 = (CRectanglesShape *)*((_QWORD *)v3 + 3);
  v13 = (const struct CRectanglesShape *)((char *)v2 + 16 * (unsigned int)v6);
  v14 = (v12 - v10) >> 4;
  *(_QWORD *)&v38 = v2;
  *((_QWORD *)&v38 + 1) = v13;
  v39 = v2;
  v43 = v10;
  if ( (v11 - (__int64)v12) >> 4 < (unsigned __int64)(unsigned int)v6 )
  {
    v27 = (v12 - v10) >> 4;
    if ( (unsigned int)v6 + v27 < v27 )
    {
      std::_Xoverflow_error((__int64)"overflow");
      __debugbreak();
      goto LABEL_42;
    }
    v28 = detail::liberal_expansion_policy::expand(v4, (v11 - (__int64)v10) >> 4, (unsigned int)v6 + v27);
    *(_QWORD *)&v36 = operator new[](saturated_mul(v28, 0x10uLL));
    *((_QWORD *)&v36 + 1) = v27;
    v29 = (CRectanglesShape *)v36;
    v30 = (__int64)this[3];
    v31 = this[2];
    v37 = 0LL;
    v40 = v36;
    v41 = 0LL;
    std::move<std::move_iterator<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded> *>,stdext::checked_array_iterator<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded> *>>(
      (__int64)&v36,
      v31,
      v30,
      &v40);
    v32 = 0LL;
    v33 = this[2];
    this[2] = v29;
    v3 = (CRectanglesShape *)this;
    if ( v33 != (CRectanglesShape *)(this + 5) )
    {
      v32 = v33;
    }
    operator delete(v32);
    v10 = this[2];
    v12 = (CResourceWeakRef *)((char *)v10 + 16 * v27);
    v43 = v10;
    this[4] = (CResourceWeakRef *)((char *)v10 + 16 * v28);
    this[3] = v12;
  }
  v15 = (v12 - v10) >> 4;
  v16 = 16 * v15;
  v17 = v15 - v14;
  v18 = (char *)v10 + 16 * v15;
  if ( v9 && !v18 )
  {
    goto LABEL_24;
  }
  v19 = ((v12 - v10) >> 4) - v14;
  v20 = v9;
  if ( v9 < v17 )
  {
    v19 = v9;
  }
  v21 = (char *)v12 - 16 * v19;
  if ( v12 != (CRectanglesShape *)v21 )
  {
    v34 = (char *)v12 - 16;
    v35 = &v18[16 * v9];
    if ( v18 )
    {
      while ( v20 )
      {
        --v20;
        v35 -= 16;
        if ( v20 >= v9 )
        {
          break;
        }
        *(_OWORD *)v35 = *(_OWORD *)v34;
        if ( v34 == v21 )
        {
          goto LABEL_18;
        }
        v34 -= 16;
      }
    }
    goto LABEL_24;
  }
LABEL_18:
  if ( v17 > v9 )
  {
    if ( !v15 )
    {
      goto LABEL_22;
    }
    if ( !v10 )
    {
      goto LABEL_24;
    }
    if ( v15 >= 0 )
    {
LABEL_22:
      if ( (__int64)(16 * (v15 - v9) - 16 * v14) >> 4 <= 0 )
      {
        if ( (__int64)(16 * (v15 - v9) - 16 * v14) >> 4 < 0 )
        {
          goto LABEL_24;
        }
        goto LABEL_25;
      }
      if ( v15 >= (unsigned __int64)((__int64)(16 * (v15 - v9) - 16 * v14) >> 4) )
      {
LABEL_25:
        memmove_0((char *)v10 + v16 - (16 * (v15 - v9) - 16 * v14), (char *)v10 + 16 * v14, 16 * (v15 - v9) - 16 * v14);
        v10 = v43;
        goto LABEL_26;
      }
LABEL_24:
      _invalid_parameter_noinfo_noreturn();
    }
LABEL_42:
    if ( v15 )
    {
      goto LABEL_24;
    }
    goto LABEL_22;
  }
LABEL_26:
  v22 = v38;
  v23 = v39;
  *((_QWORD *)v3 + 3) += 16 * v9;
  v36 = v22;
  v4 = (detail::liberal_expansion_policy *)*((_QWORD *)&v22 + 1);
  a2 = (const struct CRectanglesShape *)v22;
  v37 = v23;
  v24 = (_OWORD *)((char *)v10 + 16 * v14);
  for ( i = v23; ; i = (detail::liberal_expansion_policy *)((char *)i + 16) )
  {
    if ( v4 != v13 || a2 != v2 )
    {
      goto LABEL_36;
    }
    if ( i == v13 )
    {
      break;
    }
    if ( !a2 || !v4 || a2 > i || i >= v4 )
    {
      goto LABEL_36;
    }
    v26 = *(_OWORD *)i;
    *v24++ = v26;
  }
}
