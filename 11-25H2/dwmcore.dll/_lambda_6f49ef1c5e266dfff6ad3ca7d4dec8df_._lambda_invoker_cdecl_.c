/*
 * XREFs of _lambda_6f49ef1c5e266dfff6ad3ca7d4dec8df_::_lambda_invoker_cdecl_
 * Callers:
 *     ?EnumerateBrushes@CEmptyRegionDrawListBrush@@UEBAJPEBVCDrawingContext@@P6AJPEBVCDrawListBrush@@PEAX@Z2@Z
 *     ?EnumerateBrushes@CNineGridDrawListBrush@@UEBAJPEBVCDrawingContext@@P6AJPEBVCDrawListBrush@@PEAX@Z2@Z
 *     ?EnumerateBrushes@CPrimitiveGroupDrawListBrush@@UEBAJPEBVCDrawingContext@@P6AJPEBVCDrawListBrush@@PEAX@Z2@Z
 * Callees:
 *     ??$?9VCDesktopTree@@Uerr_returncode_policy@wil@@@wil@@YA_NAEBV?$com_ptr_t@VCDesktopTree@@Uerr_returncode_policy@wil@@@0@$$T@Z
 *     ??$Delete@VIBitmapResource@@@CMilObjectDeleter@@SAXPEAV?$CMILRefCountBaseT@VIBitmapResource@@VCMilObjectDeleter@@@@@Z
 *     ??0?$com_ptr_t@VCCompositionSurfaceInfo@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCCompositionSurfaceInfo@@@Z
 *     ??1?$com_ptr_t@VCMILCOMWeakRef@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CDrawListBitmap@@QEAA@XZ
 *     ?AddRef@CGDISectionBitmapRealization@@WBII@EAAKXZ
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?End@CDrawListEntryBuilder@@QEAAJXZ
 *     ?GenerateDrawListWorker@CBrushDrawListGenerator@@CAJPEAUGenerateDrawListParameters@1@@Z
 *     ?InternalRelease@?$CMILRefCountBaseT@VIUnknownWeakRefSource@@VCResourceDeleter@@@@IEAAKXZ
 *     ?IsOfType@CVirtualSurfaceDrawListBrush@@UEBA_NW4DrawListBrushType@@@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RemoveReference@CMILRefCountImpl@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall lambda_6f49ef1c5e266dfff6ad3ca7d4dec8df_::_lambda_invoker_cdecl_(
        const struct CDrawListBrush *a1,
        unsigned int *a2)
{
  bool (__fastcall *v4)(__int64, int); // rax
  CCommonRenderingEffect *v5; // r14
  __int64 v6; // rax
  char v7; // bp
  bool (__fastcall *v8)(__int64, int); // rax
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(CMILRefCountImpl *); // rax
  int v11; // et0
  volatile signed __int32 *v12; // r15
  void (__fastcall *v13)(volatile signed __int32 *); // rax
  int v14; // et0
  __int64 v15; // rdx
  const struct CDrawListBitmap *(__fastcall *v16)(CCommonRenderingEffect *, unsigned int); // rax
  __int64 v17; // rax
  signed __int32 v18; // eax
  unsigned __int32 v19; // ebp
  __int64 (__fastcall *v20)(CResource *); // rax
  __int64 result; // rax
  __int128 v22; // [rsp+30h] [rbp-48h] BYREF
  char v23; // [rsp+40h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  CResourceWeakRef *v25; // [rsp+80h] [rbp+8h] BYREF

  v4 = *(bool (__fastcall **)(__int64, int))(*(_QWORD *)a1 + 8LL);
  if ( v4 != CSurfaceDrawListBrush::IsOfType )
  {
    if ( (char *)v4 == (char *)&CNineGridDrawListBrush::IsOfType )
    {
      if ( CVirtualSurfaceDrawListBrush::IsOfType((__int64)a1, 3) )
      {
LABEL_26:
        *(_QWORD *)&a2[2 * a2[46] + 34] = a1;
        result = CBrushDrawListGenerator::GenerateDrawListWorker((struct CBrushDrawListGenerator::GenerateDrawListParameters *)a2);
        *(_QWORD *)&a2[2 * a2[46] + 34] = 0LL;
        return result;
      }
    }
    else if ( v4 != CGeometryOnlyDrawListBrush::IsOfType && v4((__int64)a1, 3) )
    {
      goto LABEL_26;
    }
  }
  v5 = *(CCommonRenderingEffect **)(*((_QWORD *)a2 + 1) + 80LL);
  if ( !v5 || a2[46] >= a2[45] )
  {
    goto LABEL_26;
  }
  v6 = *(_QWORD *)a1;
  v7 = 0;
  v23 = 0;
  v22 = 0LL;
  v8 = *(bool (__fastcall **)(__int64, int))(v6 + 8);
  if ( v8 == CSurfaceDrawListBrush::IsOfType || v8((__int64)a1, 2) )
  {
    v9 = *((_QWORD *)a1 + 7);
    *(_QWORD *)&v22 = v9;
    if ( v9 )
    {
      v10 = *(__int64 (__fastcall **)(CMILRefCountImpl *))(*(_QWORD *)v9 + 8LL);
      if ( v10 == CMILRefCountImpl::AddReference )
      {
        v11 = _InterlockedAdd((volatile signed __int32 *)v9, 1u);
        if ( (v11 < 0) ^ __OFSUB__(v10, CMILRefCountImpl::AddReference) | (v11 == 0) )
        {
          wil::details::in1diag3::Log_Hr(
            retaddr,
            24LL,
            (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
            (const char *)0x8007029CLL);
        }
        v9 = v22;
      }
      else
      {
        v10((CMILRefCountImpl *)v9);
      }
    }
    v12 = (volatile signed __int32 *)*((_QWORD *)a1 + 8);
    *((_QWORD *)&v22 + 1) = v12;
    if ( v12 )
    {
      v13 = *(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 8LL);
      if ( (char *)v13 == (char *)CMILRefCountImpl::AddReference )
      {
        v14 = _InterlockedAdd(v12, 1u);
        if ( (v14 < 0) ^ __OFSUB__(v13, CMILRefCountImpl::AddReference) | (v14 == 0) )
        {
          wil::details::in1diag3::Log_Hr(
            retaddr,
            24LL,
            (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
            (const char *)0x8007029CLL);
        }
        v12 = (volatile signed __int32 *)*((_QWORD *)&v22 + 1);
        v9 = v22;
      }
      else if ( (char *)v13 == (char *)CGDISectionBitmapRealization::AddRef )
      {
        CGDISectionBitmapRealization::AddRef((__int64)v12);
      }
      else
      {
        v13(v12);
      }
    }
    v7 = *((_BYTE *)a1 + 72);
    v23 = v7;
  }
  else
  {
    v12 = (volatile signed __int32 *)*((_QWORD *)&v22 + 1);
    v9 = v22;
  }
  v15 = a2[46];
  v16 = *(const struct CDrawListBitmap *(__fastcall **)(CCommonRenderingEffect *, unsigned int))(*(_QWORD *)v5 + 16LL);
  if ( v16 == CCommonRenderingEffect::GetBitmap )
  {
    v17 = (__int64)v5 + 16 * v15 + 8 * v15 + 16;
  }
  else
  {
    v17 = (__int64)v16(v5, v15);
  }
  if ( v9 )
  {
    if ( v9 == *(_QWORD *)v17 && v7 == *(_BYTE *)(v17 + 16) )
    {
      goto LABEL_21;
    }
  }
  else if ( v12 == *(volatile signed __int32 **)(v17 + 8) && v7 == *(_BYTE *)(v17 + 16) )
  {
    goto LABEL_21;
  }
  v18 = CDrawListEntryBuilder::End(*((CDrawListEntryBuilder **)a2 + 1), v15);
  v19 = v18;
  if ( v18 >= 0 )
  {
LABEL_21:
    if ( v12 )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
    }
    if ( v9 )
    {
      v20 = *(__int64 (__fastcall **)(CResource *))(*(_QWORD *)v9 + 16LL);
      if ( v20 == CMILRefCountBaseT<IBitmapResource,CMilObjectDeleter>::InternalRelease )
      {
        if ( !(unsigned int)CMILRefCountImpl::RemoveReference((CMILRefCountImpl *)(v9 + 8)) )
        {
          CMILRefCountImpl::AddReference((CMILRefCountImpl *)(v9 + 8));
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 80LL))(v9);
          if ( !(unsigned int)CMILRefCountImpl::RemoveReference((CMILRefCountImpl *)(v9 + 8)) )
          {
            CMILRefCountImpl::RemoveReference((CMILRefCountImpl *)(v9 + 8));
            CMilObjectDeleter::Delete<IBitmapResource>((void **)v9);
          }
        }
      }
      else if ( v20 == CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease )
      {
        wil::com_ptr_t<CCompositionSurfaceInfo,wil::err_returncode_policy>::com_ptr_t<CCompositionSurfaceInfo,wil::err_returncode_policy>(
          (__int64 *)&v25,
          *(_QWORD *)(v9 + 16));
        if ( wil::operator!=<CDesktopTree,wil::err_returncode_policy>(&v25, 0LL) )
        {
          EnterCriticalSection((LPCRITICAL_SECTION)((char *)v25 + 16));
        }
        CMILRefCountBaseT<IUnknownWeakRefSource,CResourceDeleter>::InternalRelease(v9);
        if ( wil::operator!=<CDesktopTree,wil::err_returncode_policy>(&v25, 0LL) )
        {
          LeaveCriticalSection((LPCRITICAL_SECTION)((char *)v25 + 16));
        }
        wil::com_ptr_t<CMILCOMWeakRef,wil::err_returncode_policy>::~com_ptr_t<CMILCOMWeakRef,wil::err_returncode_policy>(&v25);
      }
      else
      {
        v20((CResource *)v9);
      }
    }
    goto LABEL_26;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v18, 0x18Cu, 0LL);
  CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)&v22);
  return v19;
}
