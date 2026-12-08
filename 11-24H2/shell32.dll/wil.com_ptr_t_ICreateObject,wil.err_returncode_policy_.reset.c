/*
 * XREFs of ?reset@?$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 * Callers:
 *     ?_EnsureDXGIFactory@Composition@@IEAAJAEAV?$com_ptr_t@UIDXGIFactory1@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ?_LoadControl@CMVPEditControl@@AEAAJPEAUIAggregateMultipleValues@@@Z
 *     ?ClearAllHwndAccProperties@PropSheetAccAnnotation@@QEAAXXZ
 *     ?CreateInstance@CreateObjectTaskServer@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     ?CreateViewObject@LibraryQueryFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 *     ?DragLeave@PassThroughDropTarget@@QEAAJXZ
 *     ?Drop@PassThroughDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?HasHDRMonitors@Composition@@QEAA_NXZ
 *     ?Init@PassThroughDropTarget@@QEAAJPEAUIItem@@PEAUIDataObject@@PEAUIDefViewDropTargetHelper@@@Z
 *     ?MakeAllLinesAndIconsInvisibleToNarrator@PropSheetAccAnnotation@@QEAAXPEAUHWND__@@@Z
 *     ?PrepareForDragOperation@CDefView@@UEAAJPEAKPEAPEAUIDataObject@@@Z
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     ?s_ExtractThumbnailModern@CDragDropHelper@@CAJPEAX@Z
 *     ?Start@CreateObjectTaskDelegate@@UEAAJPEAUIUnknown@@PEAG@Z
 *     ?Stop@CreateObjectTaskDelegate@@UEAAJPEAJ@Z
 *     ?Stop@CreateObjectTaskServer@@UEAAJPEAJ@Z
 *     ?TryGetDropTargetForIItem@CDefView@@UEAAJPEAUIItem@@PEAUIDataObject@@PEAPEAUIDropTarget@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall wil::com_ptr_t<ICreateObject,wil::err_returncode_policy>::reset(IUnknown *a1)
{
  struct IUnknownVtbl *lpVtbl; // rdx
  __int64 result; // rax

  lpVtbl = a1->lpVtbl;
  a1->lpVtbl = 0LL;
  if ( lpVtbl )
  {
    return (*((__int64 (__fastcall **)(struct IUnknownVtbl *))lpVtbl->QueryInterface + 2))(lpVtbl);
  }
  return result;
}
