/*
 * XREFs of ??0CObjectSafety@@QEAA@XZ @ 0x1801303C0
 * Callers:
 *     ??0CShellFolderView@@QEAA@XZ @ 0x1801302E0 (--0CShellFolderView@@QEAA@XZ.c)
 *     CShellDispatch_CreateInstance @ 0x18055D390 (CShellDispatch_CreateInstance.c)
 *     ??0CEnumFolderItemVerbs@@QEAA@PEAVCFolderItemVerbs@@@Z @ 0x18055EC60 (--0CEnumFolderItemVerbs@@QEAA@PEAVCFolderItemVerbs@@@Z.c)
 *     ??0CFolderItem@@QEAA@XZ @ 0x18055ECA8 (--0CFolderItem@@QEAA@XZ.c)
 *     ??0CFolderItemVerbs@@QEAA@PEAUIContextMenu@@@Z @ 0x18055ED34 (--0CFolderItemVerbs@@QEAA@PEAUIContextMenu@@@Z.c)
 *     ?CFolderItemVerb_Create@@YAJPEAVCFolderItemVerbs@@IPEAPEAUFolderItemVerb@@@Z @ 0x18055F064 (-CFolderItemVerb_Create@@YAJPEAVCFolderItemVerbs@@IPEAPEAUFolderItemVerb@@@Z.c)
 *     ??0CFolder@@QEAA@PEAUHWND__@@@Z @ 0x180561AF0 (--0CFolder@@QEAA@PEAUHWND__@@@Z.c)
 *     ?CShortcut_CreateIDispatch@@YAJPEAUHWND__@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUIDispatch@@@Z @ 0x180564B1C (-CShortcut_CreateIDispatch@@YAJPEAUHWND__@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUIDispatc.c)
 * Callees:
 *     <none>
 */

CObjectSafety *__fastcall CObjectSafety::CObjectSafety(CObjectSafety *this)
{
  *((_DWORD *)this + 2) = 0;
  *(_QWORD *)this = &CObjectSafety::`vftable';
  return this;
}
