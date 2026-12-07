/*
 * XREFs of ?SetSingleRect@CRectanglesShape@@QEAAXAEBUD2D_RECT_F@@@Z
 * Callers:
 *     ?AppendHWPrimitive@CDrawListEntryBuilder@@AEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@@Z
 *     ?Insert@CDrawListEntryBuilder@@QEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@PEBUD2D_MATRIX_3X2_F@@@Z
 *     ?ProcessSegmentUpdate@CGenericInk@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_GENERICINK_SEGMENTUPDATE@@PEBXI@Z
 *     ?ProcessSetSurface@CSurfaceBrush@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_SURFACEBRUSH_SETSURFACE@@@Z
 *     ?RenderBlackContent@CWindowNode@@AEAAJPEAVCDrawingContext@@@Z
 *     ?RenderImage@CWindowNode@@AEAAJPEAVCDrawingContext@@PEAVCWindowOcclusionInfo@@PEAVIBitmapResource@@PEBVCShape@@_NH@Z
 *     ?SetSurface@CSurfaceBrush@@QEAAJPEAVCResource@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBV3@PEBVCSurfaceRenderStrategy@1@@Z
 * Callees:
 *     ??$?9VCDesktopTree@@Uerr_returncode_policy@wil@@@wil@@YA_NAEBV?$com_ptr_t@VCDesktopTree@@Uerr_returncode_policy@wil@@@0@$$T@Z
 *     ??$_Get_unwrapped_n@AEAV?$checked_array_iterator@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@stdext@@_J@std@@YA?A_TAEAV?$checked_array_iterator@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@stdext@@_J@Z
 *     ??0?$com_ptr_t@VCCompositionSurfaceInfo@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCCompositionSurfaceInfo@@@Z
 *     ??1?$com_ptr_t@VCMILCOMWeakRef@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_K@Z
 *     ?InternalRelease@?$CMILRefCountBaseT@VIUnknownWeakRefSource@@VCResourceDeleter@@@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove_0
 */

void __fastcall CRectanglesShape::SetSingleRect(CRectanglesShape *this, const struct D2D_RECT_F *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 *v6; // rbx
  CRectanglesShape *v7; // r15
  __int64 (__fastcall *v8)(CResource *); // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rbx
  unsigned __int64 v12; // r14
  __int64 v13; // r8
  __int64 v14; // rcx
  unsigned __int64 v15; // r9
  _OWORD *v16; // rsi
  __int64 v17; // rax
  __int64 v18; // rax
  _OWORD *v19; // r10
  unsigned __int64 v20; // r12
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rdx
  LPVOID v23; // rax
  const void *v24; // rbx
  __int64 v25; // rsi
  LPVOID v26; // rbp
  signed __int64 v27; // rsi
  void *v28; // rax
  CRectanglesShape *v29; // rdx
  _OWORD *v30; // rdx
  __int128 v31; // [rsp+20h] [rbp-78h] BYREF
  __int128 v32; // [rsp+30h] [rbp-68h]
  __int64 v33; // [rsp+40h] [rbp-58h]
  __int128 v34; // [rsp+50h] [rbp-48h] BYREF
  __int64 v35; // [rsp+60h] [rbp-38h]

  v4 = *((_QWORD *)this + 3);
  v5 = (v4 - *((_QWORD *)this + 2)) >> 4;
  if ( v5 )
  {
    *((_QWORD *)this + 3) = v4 - 16 * v5;
  }
  v6 = (__int64 *)*((_QWORD *)this + 7);
  v7 = 0LL;
  if ( v6 )
  {
    v8 = *(__int64 (__fastcall **)(CResource *))(*v6 + 16);
    if ( v8 == CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease )
    {
      wil::com_ptr_t<CCompositionSurfaceInfo,wil::err_returncode_policy>::com_ptr_t<CCompositionSurfaceInfo,wil::err_returncode_policy>(
        (__int64 *)&v31,
        v6[2]);
      if ( wil::operator!=<CDesktopTree,wil::err_returncode_policy>(&v31, 0LL) )
      {
        EnterCriticalSection((LPCRITICAL_SECTION)(v31 + 16));
      }
      CMILRefCountBaseT<IUnknownWeakRefSource,CResourceDeleter>::InternalRelease((__int64)v6);
      if ( wil::operator!=<CDesktopTree,wil::err_returncode_policy>(&v31, 0LL) )
      {
        LeaveCriticalSection((LPCRITICAL_SECTION)(v31 + 16));
      }
      wil::com_ptr_t<CMILCOMWeakRef,wil::err_returncode_policy>::~com_ptr_t<CMILCOMWeakRef,wil::err_returncode_policy>((CResourceWeakRef **)&v31);
    }
    else
    {
      v8(*((CResource **)this + 7));
    }
    *((_QWORD *)this + 7) = 0LL;
  }
  v9 = *((_QWORD *)this + 3);
  v10 = *((_QWORD *)this + 4);
  v11 = *((_QWORD *)this + 2);
  v12 = (v9 - v11) >> 4;
  v31 = (__int128)*a2;
  if ( !((v10 - v9) >> 4) )
  {
    v20 = v12 + 1;
    v21 = (v10 - v11) >> 4;
    if ( v12 + 1 < v12 )
    {
      std::_Xoverflow_error((__int64)"overflow");
      __debugbreak();
      goto LABEL_29;
    }
    v22 = v21 >> 1;
    if ( v21 <= ~(v21 >> 1) && v22 + v21 >= v20 )
    {
      v20 = v22 + v21;
    }
    v23 = operator new[](saturated_mul(v20, 0x10uLL));
    v24 = (const void *)*((_QWORD *)this + 2);
    v25 = *((_QWORD *)this + 3);
    v26 = v23;
    *(_QWORD *)&v32 = v23;
    v27 = v25 - (_QWORD)v24;
    *((_QWORD *)&v32 + 1) = v12;
    v33 = 0LL;
    v34 = v32;
    v35 = 0LL;
    v28 = (void *)std::_Get_unwrapped_n<stdext::checked_array_iterator<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded> *> &,__int64>(
                    &v34,
                    v27 >> 4);
    memmove_0(v28, v24, v27);
    v29 = (CRectanglesShape *)*((_QWORD *)this + 2);
    *((_QWORD *)this + 2) = v26;
    if ( v29 != (CRectanglesShape *)((char *)this + 40) )
    {
      v7 = v29;
    }
    operator delete(v7);
    v11 = *((_QWORD *)this + 2);
    v9 = v11 + 16 * v12;
    *((_QWORD *)this + 3) = v9;
    *((_QWORD *)this + 4) = v11 + 16 * v20;
  }
  v13 = (v9 - v11) >> 4;
  v14 = 16 * v13;
  v15 = v13 - v12;
  v16 = (_OWORD *)(16 * v13 + v11);
  if ( !v16 )
  {
    goto LABEL_24;
  }
  v17 = ((v9 - v11) >> 4) - v12;
  if ( v15 > 1 )
  {
    v17 = 1LL;
  }
  v18 = 16 * v17;
  v19 = (_OWORD *)(v9 - v18);
  if ( v9 != v9 - v18 )
  {
    v30 = (_OWORD *)(v9 - 16);
    *v16 = *v30;
    if ( v30 != v19 )
    {
LABEL_24:
      _invalid_parameter_noinfo_noreturn();
    }
  }
  if ( v15 > 1 )
  {
    if ( !v13 )
    {
      goto LABEL_20;
    }
    if ( !v11 )
    {
      goto LABEL_24;
    }
    if ( v13 >= 0 )
    {
LABEL_20:
      if ( (__int64)(16 * v13 - 16 * v12 - 16) >> 4 > 0 )
      {
        if ( v13 < (unsigned __int64)((__int64)(16 * v13 - 16 * v12 - 16) >> 4) )
        {
          goto LABEL_24;
        }
      }
      else if ( (__int64)(16 * v13 - 16 * v12 - 16) >> 4 < 0 )
      {
        goto LABEL_24;
      }
      memmove_0(
        (void *)(v11 + v14 - (16 * v13 - 16 * v12 - 16)),
        (const void *)(v11 + 16 * v12),
        16 * v13 - 16 * v12 - 16);
      goto LABEL_23;
    }
LABEL_29:
    if ( v13 )
    {
      goto LABEL_24;
    }
    goto LABEL_20;
  }
LABEL_23:
  *((_QWORD *)this + 3) += 16LL;
  *(_OWORD *)(v11 + 16 * v12) = v31;
}
