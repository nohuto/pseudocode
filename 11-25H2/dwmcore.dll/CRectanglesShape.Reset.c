/*
 * XREFs of ?Reset@CRectanglesShape@@AEAAXXZ
 * Callers:
 *     ?PushClipRectForCurrentNode@CDrawingContext@@QEAAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEA_N@Z
 * Callees:
 *     ??$?9VCDesktopTree@@Uerr_returncode_policy@wil@@@wil@@YA_NAEBV?$com_ptr_t@VCDesktopTree@@Uerr_returncode_policy@wil@@@0@$$T@Z
 *     ??0?$com_ptr_t@VCCompositionSurfaceInfo@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCCompositionSurfaceInfo@@@Z
 *     ??1?$com_ptr_t@VCMILCOMWeakRef@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?InternalRelease@?$CMILRefCountBaseT@VIUnknownWeakRefSource@@VCResourceDeleter@@@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CRectanglesShape::Reset(CRectanglesShape *this)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  __int64 *v4; // rdi
  __int64 (__fastcall *v5)(CResource *); // rax
  CResourceWeakRef *v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 3);
  v3 = (v2 - *((_QWORD *)this + 2)) >> 4;
  if ( v3 )
  {
    *((_QWORD *)this + 3) = v2 - 16 * v3;
  }
  v4 = (__int64 *)*((_QWORD *)this + 7);
  if ( v4 )
  {
    v5 = *(__int64 (__fastcall **)(CResource *))(*v4 + 16);
    if ( v5 == CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease )
    {
      wil::com_ptr_t<CCompositionSurfaceInfo,wil::err_returncode_policy>::com_ptr_t<CCompositionSurfaceInfo,wil::err_returncode_policy>(
        (__int64 *)&v6,
        v4[2]);
      if ( wil::operator!=<CDesktopTree,wil::err_returncode_policy>(&v6, 0LL) )
      {
        EnterCriticalSection((LPCRITICAL_SECTION)((char *)v6 + 16));
      }
      CMILRefCountBaseT<IUnknownWeakRefSource,CResourceDeleter>::InternalRelease((__int64)v4);
      if ( wil::operator!=<CDesktopTree,wil::err_returncode_policy>(&v6, 0LL) )
      {
        LeaveCriticalSection((LPCRITICAL_SECTION)((char *)v6 + 16));
      }
      wil::com_ptr_t<CMILCOMWeakRef,wil::err_returncode_policy>::~com_ptr_t<CMILCOMWeakRef,wil::err_returncode_policy>(&v6);
    }
    else
    {
      v5(*((CResource **)this + 7));
    }
    *((_QWORD *)this + 7) = 0LL;
  }
}
