/*
 * XREFs of ?attach@?$com_ptr_t@VICompositionSurfaceStatistics@@Uerr_returncode_policy@wil@@@wil@@QEAAXPEAVICompositionSurfaceStatistics@@@Z
 * Callers:
 *     ?Initialize@CBindInfo@CGlobalCompositionSurfaceInfo@@QEAAJ_K@Z
 * Callees:
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAKXZ
 *     ?InternalRelease@?$CMILRefCountBaseT@UIUnknown@@VCMilObjectDeleter@@@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall wil::com_ptr_t<ICompositionSurfaceStatistics,wil::err_returncode_policy>::attach(
        CDxHandleBitmapRealization **a1,
        CDxHandleBitmapRealization *a2)
{
  CDxHandleBitmapRealization *v2; // r8
  __int64 (__fastcall *v3)(CResource *); // rax

  v2 = *a1;
  *a1 = a2;
  if ( v2 )
  {
    v3 = *(__int64 (__fastcall **)(CResource *))(*(_QWORD *)v2 + 16LL);
    if ( v3 == CMILRefCountBaseT<IUnknown,CMilObjectDeleter>::InternalRelease )
    {
      CMILRefCountBaseT<IUnknown,CMilObjectDeleter>::InternalRelease(v2);
    }
    else if ( v3 == CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease )
    {
      CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v2);
    }
    else
    {
      v3(v2);
    }
  }
}
