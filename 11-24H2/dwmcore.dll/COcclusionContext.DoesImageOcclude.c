/*
 * XREFs of ?DoesImageOcclude@COcclusionContext@@AEAA_NPEAUIUnknown@@_N@Z
 * Callers:
 *     ?CollectOcclusion@CWindowNode@@UEAAJPEAVCOcclusionContext@@PEAVCOcclusionInfo@@@Z
 *     ?DrawClippedImage@COcclusionContext@@QEAAJPEAVCResource@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBVCShape@@U?$TMILFlagsEnum@W4FlagsEnum@MilSourceModification@@@@@Z
 *     ?DrawImage@COcclusionContext@@QEAAJPEAVCResource@@PEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@U?$TMILFlagsEnum@W4FlagsEnum@MilSourceModification@@@@@Z
 * Callees:
 *     ??$?9VCDesktopTree@@Uerr_returncode_policy@wil@@@wil@@YA_NAEBV?$com_ptr_t@VCDesktopTree@@Uerr_returncode_policy@wil@@@0@$$T@Z
 *     ??$Delete@VIBitmapResource@@@CMilObjectDeleter@@SAXPEAV?$CMILRefCountBaseT@VIBitmapResource@@VCMilObjectDeleter@@@@@Z
 *     ??0?$com_ptr_t@VCCompositionSurfaceInfo@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCCompositionSurfaceInfo@@@Z
 *     ??1?$com_ptr_t@VCMILCOMWeakRef@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?InternalQueryInterface@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$CMILRefCountBaseT@VIUnknownWeakRefSource@@VCResourceDeleter@@@@IEAAKXZ
 *     ?IsOpaque@CGdiSpriteBitmap@@UEBA_NXZ
 *     ?RemoveReference@CMILRefCountImpl@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall COcclusionContext::DoesImageOcclude(COcclusionContext *this, struct IUnknown *a2, char a3)
{
  bool v3; // bl
  IUnknownVtbl *lpVtbl; // rcx
  int Interface; // eax
  __int64 (*v7)(void); // rax
  char IsOpaque; // al
  void **v9; // rdi
  __int64 (__fastcall *v10)(CEffectIntermediateProducer *); // rax
  CResourceWeakRef *v11; // [rsp+30h] [rbp+8h] BYREF
  CGdiSpriteBitmap *v12; // [rsp+38h] [rbp+10h] BYREF

  v11 = this;
  v3 = 0;
  if ( !a2 )
  {
    return 0;
  }
  if ( a3 )
  {
    return 1;
  }
  lpVtbl = a2->lpVtbl;
  v12 = 0LL;
  if ( (__int64 (__fastcall *)(CMaskBrush *, const struct _GUID *, void **))lpVtbl->QueryInterface == CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalQueryInterface )
  {
    Interface = CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalQueryInterface(
                  (CMaskBrush *)a2,
                  &GUID_b35f2031_4b76_4d4e_b98c_6771dfcc753c,
                  (void **)&v12);
  }
  else
  {
    Interface = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, CGdiSpriteBitmap **))lpVtbl->QueryInterface)(
                  a2,
                  &GUID_b35f2031_4b76_4d4e_b98c_6771dfcc753c,
                  &v12);
  }
  if ( Interface >= 0 )
  {
    v7 = *(__int64 (**)(void))(*(_QWORD *)v12 + 32LL);
    if ( (char *)v7 == (char *)CGdiSpriteBitmap::IsOpaque )
    {
      IsOpaque = CGdiSpriteBitmap::IsOpaque(v12);
    }
    else
    {
      IsOpaque = v7();
    }
    v3 = IsOpaque != 0;
  }
  v9 = (void **)v12;
  if ( !v12 )
  {
    return v3;
  }
  v10 = *(__int64 (__fastcall **)(CEffectIntermediateProducer *))(*(_QWORD *)v12 + 16LL);
  if ( v10 == CMILRefCountBaseT<IBitmapResource,CMilObjectDeleter>::InternalRelease )
  {
    if ( !(unsigned int)CMILRefCountImpl::RemoveReference((CGdiSpriteBitmap *)((char *)v12 + 8)) )
    {
      CMILRefCountImpl::AddReference((CMILRefCountImpl *)(v9 + 1));
      (*((void (__fastcall **)(void **))*v9 + 10))(v9);
      if ( !(unsigned int)CMILRefCountImpl::RemoveReference((CMILRefCountImpl *)(v9 + 1)) )
      {
        CMILRefCountImpl::RemoveReference((CMILRefCountImpl *)(v9 + 1));
        CMilObjectDeleter::Delete<IBitmapResource>(v9);
      }
    }
    return v3;
  }
  if ( v10 != CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease )
  {
    v10(v12);
    return v3;
  }
  wil::com_ptr_t<CCompositionSurfaceInfo,wil::err_returncode_policy>::com_ptr_t<CCompositionSurfaceInfo,wil::err_returncode_policy>(
    (__int64 *)&v11,
    *((_QWORD *)v12 + 2));
  if ( wil::operator!=<CDesktopTree,wil::err_returncode_policy>(&v11, 0LL) )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)v11 + 16));
  }
  CMILRefCountBaseT<IUnknownWeakRefSource,CResourceDeleter>::InternalRelease((__int64)v9);
  if ( wil::operator!=<CDesktopTree,wil::err_returncode_policy>(&v11, 0LL) )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)v11 + 16));
  }
  wil::com_ptr_t<CMILCOMWeakRef,wil::err_returncode_policy>::~com_ptr_t<CMILCOMWeakRef,wil::err_returncode_policy>(&v11);
  return v3;
}
