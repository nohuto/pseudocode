/*
 * XREFs of ??0CDelegateDropTarget@@QEAA@XZ @ 0x1801C1B2C
 * Callers:
 *     ??0CMenuStaticToolbar@@QEAA@PEAVCMenuBand@@PEAUHMENU__@@PEAUHWND__@@IKH@Z @ 0x1801C1A68 (--0CMenuStaticToolbar@@QEAA@PEAVCMenuBand@@PEAUHMENU__@@PEAUHWND__@@IKH@Z.c)
 *     ??0CSFToolbar@@IEAA@XZ @ 0x180581514 (--0CSFToolbar@@IEAA@XZ.c)
 * Callees:
 *     <none>
 */

CDelegateDropTarget *__fastcall CDelegateDropTarget::CDelegateDropTarget(CDelegateDropTarget *this)
{
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *(_QWORD *)this = &CDelegateDropTarget::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 1) = &CDelegateDropTarget::`vftable'{for `IEnterpriseDropTarget'};
  return this;
}
