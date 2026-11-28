/*
 * XREFs of ?reset@?$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x18021A170
 * Callers:
 *     ?_EnsureDXGIFactory@Composition@@IEAAJAEAV?$com_ptr_t@UIDXGIFactory1@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x18011578C (-_EnsureDXGIFactory@Composition@@IEAAJAEAV-$com_ptr_t@UIDXGIFactory1@@Uerr_returncode_policy@wil.c)
 *     ?HasHDRMonitors@Composition@@QEAA_NXZ @ 0x180116C94 (-HasHDRMonitors@Composition@@QEAA_NXZ.c)
 *     ?CreateViewObject@LibraryQueryFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18015E300 (-CreateViewObject@LibraryQueryFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Stop@CreateObjectTaskServer@@UEAAJPEAJ@Z @ 0x1801B40C0 (-Stop@CreateObjectTaskServer@@UEAAJPEAJ@Z.c)
 *     ?TryGetDropTargetForIItem@CDefView@@UEAAJPEAUIItem@@PEAUIDataObject@@PEAPEAUIDropTarget@@@Z @ 0x1801BDE40 (-TryGetDropTargetForIItem@CDefView@@UEAAJPEAUIItem@@PEAUIDataObject@@PEAPEAUIDropTarget@@@Z.c)
 *     ?CreateInstance@CreateObjectTaskServer@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801CD740 (-CreateInstance@CreateObjectTaskServer@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1801DD8F0 (-RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?ComputeDragImage@CDragDropHelper@@CAJPEAX@Z @ 0x18028BC34 (-ComputeDragImage@CDragDropHelper@@CAJPEAX@Z.c)
 *     ?ClearAllHwndAccProperties@PropSheetAccAnnotation@@QEAAXXZ @ 0x1802B561C (-ClearAllHwndAccProperties@PropSheetAccAnnotation@@QEAAXXZ.c)
 *     ?MakeAllLinesAndIconsInvisibleToNarrator@PropSheetAccAnnotation@@QEAAXPEAUHWND__@@@Z @ 0x1802B8E70 (-MakeAllLinesAndIconsInvisibleToNarrator@PropSheetAccAnnotation@@QEAAXPEAUHWND__@@@Z.c)
 *     ?DragLeave@PassThroughDropTarget@@QEAAJXZ @ 0x1802E12B4 (-DragLeave@PassThroughDropTarget@@QEAAJXZ.c)
 *     ?Drop@PassThroughDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802E1524 (-Drop@PassThroughDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?Init@PassThroughDropTarget@@QEAAJPEAUIItem@@PEAUIDataObject@@PEAUIDefViewDropTargetHelper@@@Z @ 0x1802E85D0 (-Init@PassThroughDropTarget@@QEAAJPEAUIItem@@PEAUIDataObject@@PEAUIDefViewDropTargetHelper@@@Z.c)
 *     ?PrepareForDragOperation@CDefView@@UEAAJPEAKPEAPEAUIDataObject@@@Z @ 0x1802EC4D0 (-PrepareForDragOperation@CDefView@@UEAAJPEAKPEAPEAUIDataObject@@@Z.c)
 *     ?Start@CreateObjectTaskDelegate@@UEAAJPEAUIUnknown@@PEAG@Z @ 0x18034FD50 (-Start@CreateObjectTaskDelegate@@UEAAJPEAUIUnknown@@PEAG@Z.c)
 *     ?Stop@CreateObjectTaskDelegate@@UEAAJPEAJ@Z @ 0x18034FFA0 (-Stop@CreateObjectTaskDelegate@@UEAAJPEAJ@Z.c)
 *     ?_LoadControl@CMVPEditControl@@AEAAJPEAUIAggregateMultipleValues@@@Z @ 0x18041DAD0 (-_LoadControl@CMVPEditControl@@AEAAJPEAUIAggregateMultipleValues@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall wil::com_ptr_t<ICreateObject,wil::err_returncode_policy>::reset(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
