/*
 * XREFs of _lambda_6f49ef1c5e266dfff6ad3ca7d4dec8df_::operator()
 * Callers:
 *     ?EnumerateBrushes@CMultiPrimitiveDrawListBrush@@UEBAJPEBVCDrawingContext@@P6AJPEBVCDrawListBrush@@PEAX@Z2@Z
 *     ?EnumerateBrushes@CNineGridDrawListBrush@@UEBAJPEBVCDrawingContext@@P6AJPEBVCDrawListBrush@@PEAX@Z2@Z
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

__int64 __fastcall lambda_6f49ef1c5e266dfff6ad3ca7d4dec8df_::operator()(CResourceWeakRef *a1, __int64 a2, __int64 a3)
{
  unsigned __int8 (__fastcall *v5)(__int64, __int64); // rax
  CCommonRenderingEffect *v6; // r14
  __int64 v7; // rax
  char v8; // bp
  unsigned __int8 (__fastcall *v9)(__int64, __int64); // rax
  __int64 v10; // rdi
  __int64 (__fastcall *v11)(CMILRefCountImpl *); // rax
  int v12; // et0
  volatile signed __int32 *v13; // r15
  void (__fastcall *v14)(volatile signed __int32 *); // rax
  int v15; // et0
  __int64 v16; // rdx
  const struct CDrawListBitmap *(__fastcall *v17)(CCommonRenderingEffect *__hidden, unsigned int); // rax
  __int64 v18; // rax
  signed __int32 v19; // eax
  unsigned __int32 v20; // ebp
  __int64 result; // rax
  __int64 (__fastcall *v22)(CResource *); // rax
  __int128 v23; // [rsp+30h] [rbp-48h] BYREF
  char v24; // [rsp+40h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  CResourceWeakRef *v26; // [rsp+80h] [rbp+8h] BYREF

  v26 = a1;
  v5 = *(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 8LL);
  if ( (char *)v5 != (char *)&CSurfaceDrawListBrush::IsOfType )
  {
    if ( (char *)v5 == (char *)&CNineGridDrawListBrush::IsOfType )
    {
      if ( CVirtualSurfaceDrawListBrush::IsOfType(a2, 3) )
      {
        goto LABEL_32;
      }
    }
    else if ( (char *)v5 != (char *)&CGeometryOnlyDrawListBrush::IsOfType && v5(a2, 3LL) )
    {
      goto LABEL_32;
    }
  }
  v6 = *(CCommonRenderingEffect **)(*(_QWORD *)(a3 + 8) + 80LL);
  if ( v6 && *(_DWORD *)(a3 + 184) < *(_DWORD *)(a3 + 180) )
  {
    v7 = *(_QWORD *)a2;
    v8 = 0;
    v24 = 0;
    v23 = 0LL;
    v9 = *(unsigned __int8 (__fastcall **)(__int64, __int64))(v7 + 8);
    if ( (char *)v9 == (char *)&CSurfaceDrawListBrush::IsOfType || v9(a2, 2LL) )
    {
      v10 = *(_QWORD *)(a2 + 56);
      *(_QWORD *)&v23 = v10;
      if ( v10 )
      {
        v11 = *(__int64 (__fastcall **)(CMILRefCountImpl *))(*(_QWORD *)v10 + 8LL);
        if ( v11 == CMILRefCountImpl::AddReference )
        {
          v12 = _InterlockedAdd((volatile signed __int32 *)v10, 1u);
          if ( (v12 < 0) ^ __OFSUB__(v11, CMILRefCountImpl::AddReference) | (v12 == 0) )
          {
            wil::details::in1diag3::Log_Hr(
              retaddr,
              24LL,
              (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
              (const char *)0x8007029CLL);
          }
          v10 = v23;
        }
        else
        {
          v11((CMILRefCountImpl *)v10);
        }
      }
      v13 = *(volatile signed __int32 **)(a2 + 64);
      *((_QWORD *)&v23 + 1) = v13;
      if ( v13 )
      {
        v14 = *(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 8LL);
        if ( (char *)v14 == (char *)CMILRefCountImpl::AddReference )
        {
          v15 = _InterlockedAdd(v13, 1u);
          if ( (v15 < 0) ^ __OFSUB__(v14, CMILRefCountImpl::AddReference) | (v15 == 0) )
          {
            wil::details::in1diag3::Log_Hr(
              retaddr,
              24LL,
              (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
              (const char *)0x8007029CLL);
          }
          v13 = (volatile signed __int32 *)*((_QWORD *)&v23 + 1);
          v10 = v23;
        }
        else if ( (char *)v14 == (char *)CGDISectionBitmapRealization::AddRef )
        {
          CGDISectionBitmapRealization::AddRef((__int64)v13);
        }
        else
        {
          v14(v13);
        }
      }
      v8 = *(_BYTE *)(a2 + 72);
      v24 = v8;
    }
    else
    {
      v13 = (volatile signed __int32 *)*((_QWORD *)&v23 + 1);
      v10 = v23;
    }
    v16 = *(unsigned int *)(a3 + 184);
    v17 = *(const struct CDrawListBitmap *(__fastcall **)(CCommonRenderingEffect *__hidden, unsigned int))(*(_QWORD *)v6 + 16LL);
    if ( v17 == CCommonRenderingEffect::GetBitmap )
    {
      v18 = (__int64)v6 + 16 * v16 + 8 * v16 + 16;
    }
    else
    {
      v18 = (__int64)v17(v6, v16);
    }
    if ( v10 )
    {
      if ( v10 != *(_QWORD *)v18 || v8 != *(_BYTE *)(v18 + 16) )
      {
        goto LABEL_21;
      }
    }
    else if ( v13 != *(volatile signed __int32 **)(v18 + 8) || v8 != *(_BYTE *)(v18 + 16) )
    {
LABEL_21:
      v19 = CDrawListEntryBuilder::End(*(CDrawListEntryBuilder **)(a3 + 8), v16);
      v20 = v19;
      if ( v19 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v19, 0x18Cu, 0LL);
        CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)&v23);
        return v20;
      }
    }
    if ( v13 )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
    }
    if ( v10 )
    {
      v22 = *(__int64 (__fastcall **)(CResource *))(*(_QWORD *)v10 + 16LL);
      if ( v22 == CMILRefCountBaseT<IBitmapResource,CMilObjectDeleter>::InternalRelease )
      {
        if ( !(unsigned int)CMILRefCountImpl::RemoveReference((CMILRefCountImpl *)(v10 + 8)) )
        {
          CMILRefCountImpl::AddReference((CMILRefCountImpl *)(v10 + 8));
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 80LL))(v10);
          if ( !(unsigned int)CMILRefCountImpl::RemoveReference((CMILRefCountImpl *)(v10 + 8)) )
          {
            CMILRefCountImpl::RemoveReference((CMILRefCountImpl *)(v10 + 8));
            CMilObjectDeleter::Delete<IBitmapResource>((void **)v10);
          }
        }
      }
      else if ( v22 == CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease )
      {
        wil::com_ptr_t<CCompositionSurfaceInfo,wil::err_returncode_policy>::com_ptr_t<CCompositionSurfaceInfo,wil::err_returncode_policy>(
          (__int64 *)&v26,
          *(_QWORD *)(v10 + 16));
        if ( wil::operator!=<CDesktopTree,wil::err_returncode_policy>(&v26, 0LL) )
        {
          EnterCriticalSection((LPCRITICAL_SECTION)((char *)v26 + 16));
        }
        CMILRefCountBaseT<IUnknownWeakRefSource,CResourceDeleter>::InternalRelease(v10);
        if ( wil::operator!=<CDesktopTree,wil::err_returncode_policy>(&v26, 0LL) )
        {
          LeaveCriticalSection((LPCRITICAL_SECTION)((char *)v26 + 16));
        }
        wil::com_ptr_t<CMILCOMWeakRef,wil::err_returncode_policy>::~com_ptr_t<CMILCOMWeakRef,wil::err_returncode_policy>(&v26);
      }
      else
      {
        v22((CResource *)v10);
      }
    }
  }
LABEL_32:
  *(_QWORD *)(a3 + 8LL * *(unsigned int *)(a3 + 184) + 136) = a2;
  result = CBrushDrawListGenerator::GenerateDrawListWorker((struct CBrushDrawListGenerator::GenerateDrawListParameters *)a3);
  *(_QWORD *)(a3 + 8LL * *(unsigned int *)(a3 + 184) + 136) = 0LL;
  return result;
}
