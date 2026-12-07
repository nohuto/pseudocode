/*
 * XREFs of ?SetCompositionMode@CCompositionSurfaceBitmap@@UEAAX_NW4BufferCompositionMode@@AEBVCMILMatrix@@W4DXGI_COLOR_SPACE_TYPE@@PEBUtagCOMPOSITION_TARGET_ID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetCompositionMode@CBindInfo@CGlobalCompositionSurfaceInfo@@QEAAX_NW4BufferCompositionMode@@AEBVCMILMatrix@@W4DXGI_COLOR_SPACE_TYPE@@PEBUtagCOMPOSITION_TARGET_ID@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CCompositionSurfaceBitmap::SetCompositionMode(
        __int64 a1,
        unsigned __int8 a2,
        unsigned int a3,
        CMILMatrix *a4,
        int a5,
        __int64 a6)
{
  __int64 v6; // rcx
  void (__fastcall *v7)(__int64, unsigned __int8, unsigned int, CMILMatrix *, int, __int64); // rax

  v6 = *(_QWORD *)(a1 + 24);
  if ( v6 )
  {
    v7 = *(void (__fastcall **)(__int64, unsigned __int8, unsigned int, CMILMatrix *, int, __int64))(*(_QWORD *)v6 + 224LL);
    if ( v7 == CGlobalCompositionSurfaceInfo::SetCompositionMode )
    {
      v6 += 112LL;
LABEL_4:
      CGlobalCompositionSurfaceInfo::CBindInfo::SetCompositionMode(v6, a2, a3, a4, a5, a6);
      return;
    }
    if ( v7 == CGlobalCompositionSurfaceInfo::CBindInfo::SetCompositionMode )
    {
      goto LABEL_4;
    }
    ((void (__fastcall *)(__int64, _QWORD))v7)(v6, a2);
  }
}
