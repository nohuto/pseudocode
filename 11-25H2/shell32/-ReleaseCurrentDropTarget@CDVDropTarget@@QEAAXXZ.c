/*
 * XREFs of ?ReleaseCurrentDropTarget@CDVDropTarget@@QEAAXXZ @ 0x18011278C
 * Callers:
 *     ??1CDefView@@EEAA@XZ @ 0x180111DF0 (--1CDefView@@EEAA@XZ.c)
 *     ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z @ 0x1801E4F20 (-DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z.c)
 *     ?DragLeave@CDVDropTarget@@QEAAJXZ @ 0x180225C10 (-DragLeave@CDVDropTarget@@QEAAJXZ.c)
 *     ?DragEnter@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802E0E48 (-DragEnter@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CDVDropTarget::ReleaseCurrentDropTarget(CDVDropTarget *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 5);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 40LL))(v2);
    SafeRelease<IViewSettings>((__int64 *)this + 5);
  }
  SafeRelease<IViewSettings>((__int64 *)this + 30);
  *((_DWORD *)this + 62) = -1;
}
