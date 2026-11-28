/*
 * XREFs of ?DragLeave@CDVDropTarget@@QEAAJXZ @ 0x180225C10
 * Callers:
 *     ??1CDefView@@EEAA@XZ @ 0x180111DF0 (--1CDefView@@EEAA@XZ.c)
 *     ?Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180187114 (-Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragLeave@CDefView@@UEAAJXZ @ 0x1802E12A0 (-DragLeave@CDefView@@UEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?ReleaseDataObject@CDVDropTarget@@QEAAXXZ @ 0x1801124AC (-ReleaseDataObject@CDVDropTarget@@QEAAXXZ.c)
 *     ?ReleaseCurrentDropTarget@CDVDropTarget@@QEAAXXZ @ 0x18011278C (-ReleaseCurrentDropTarget@CDVDropTarget@@QEAAXXZ.c)
 *     ??$DVDropTargetDragLeave@AEAPEAUIItem@@@DefViewTelemetry@@SAXAEAPEAUIItem@@@Z @ 0x1801B8248 (--$DVDropTargetDragLeave@AEAPEAUIItem@@@DefViewTelemetry@@SAXAEAPEAUIItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDVDropTarget::DragLeave(CDVDropTarget *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx

  CDVDropTarget::ReleaseCurrentDropTarget(this);
  v2 = *((_QWORD *)this + 64);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 32LL))(v2);
  if ( *(_QWORD *)this )
  {
    CDVDropTarget::ReleaseDataObject(this);
    v3 = *((_QWORD *)this + 94);
    if ( v3 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 128LL))(v3, 0LL);
  }
  v4 = *((_QWORD *)this + 94);
  if ( v4 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 144LL))(v4, 0LL);
  DefViewTelemetry::DVDropTargetDragLeave<IItem * &>((__int64 *)this + 1);
  SafeRelease<IViewSettings>((__int64 *)this + 1);
  *((_DWORD *)this + 4) = -1;
  return 0LL;
}
