/*
 * XREFs of ?ReleaseDataObject@CDVDropTarget@@QEAAXXZ @ 0x1800EAAB8
 * Callers:
 *     ??1CDefView@@EEAA@XZ @ 0x1800EA3FC (--1CDefView@@EEAA@XZ.c)
 *     ?DragLeave@CDVDropTarget@@QEAAJXZ @ 0x180228F90 (-DragLeave@CDVDropTarget@@QEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CDVDropTarget::ReleaseDataObject(CDVDropTarget *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 6);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 40LL))(v2);
    SafeRelease<IViewSettings>((__int64 *)this + 6);
  }
  SafeRelease<IViewSettings>((__int64 *)this);
}
