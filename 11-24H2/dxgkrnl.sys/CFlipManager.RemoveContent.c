/*
 * XREFs of ?RemoveContent@CFlipManager@@QEAAJ_KPEAPEAVCDisableScanoutToken@@@Z
 * Callers:
 *     ?RemoveContent@FlipManagerObject@@QEAAJ_KPEAPEAVCDisableScanoutToken@@@Z
 * Callees:
 *     ?ClearCompositionSurfaceBinding@CContentResource@@QEAAJPEAPEAVCDisableScanoutToken@@@Z
 *     ?FindResourceState@CEndpointResourceStateManager@@AEAAPEAVCFlipResourceState@@_KPEAU_LIST_ENTRY@@@Z
 *     ?RemoveContentState@CEndpointResourceStateManager@@QEAAXPEAVCContentResourceState@@@Z
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 */

__int64 __fastcall CFlipManager::RemoveContent(CFlipManager *this, __int64 a2, struct CDisableScanoutToken **a3)
{
  CContentResource **ResourceState; // rdi
  unsigned int v6; // ebx
  __int64 Win32kImportTable; // rax
  CEndpointResourceStateManager *v9; // rcx

  ResourceState = (CContentResource **)CEndpointResourceStateManager::FindResourceState(
                                         this,
                                         a2,
                                         (struct _LIST_ENTRY *)((char *)this + 72));
  if ( ResourceState )
  {
    Win32kImportTable = DxgkGetWin32kImportTable();
    (*(void (__fastcall **)(_QWORD, _QWORD, CContentResource *))(Win32kImportTable + 304))(
      0LL,
      *((unsigned int *)this + 92),
      ResourceState[3]);
    v6 = CContentResource::ClearCompositionSurfaceBinding(ResourceState[3], a3);
    CEndpointResourceStateManager::RemoveContentState(v9, (struct CContentResourceState *)ResourceState);
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v6;
}
