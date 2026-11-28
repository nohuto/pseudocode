/*
 * XREFs of ??0CObjectSafety@@QEAA@XZ @ 0x180138EA0
 * Callers:
 *     ??0CShellFolderView@@QEAA@XZ @ 0x180138DC0 (--0CShellFolderView@@QEAA@XZ.c)
 *     CShellDispatch_CreateInstance @ 0x18054CDD0 (CShellDispatch_CreateInstance.c)
 *     ??0CEnumFolderItemVerbs@@QEAA@PEAVCFolderItemVerbs@@@Z @ 0x18054E6A0 (--0CEnumFolderItemVerbs@@QEAA@PEAVCFolderItemVerbs@@@Z.c)
 *     ??0CFolderItem@@QEAA@XZ @ 0x18054E6E8 (--0CFolderItem@@QEAA@XZ.c)
 *     ??0CFolderItemVerbs@@QEAA@PEAUIContextMenu@@@Z @ 0x18054E774 (--0CFolderItemVerbs@@QEAA@PEAUIContextMenu@@@Z.c)
 *     ?CFolderItemVerb_Create@@YAJPEAVCFolderItemVerbs@@IPEAPEAUFolderItemVerb@@@Z @ 0x18054EAA4 (-CFolderItemVerb_Create@@YAJPEAVCFolderItemVerbs@@IPEAPEAUFolderItemVerb@@@Z.c)
 *     ??0CFolder@@QEAA@PEAUHWND__@@@Z @ 0x180551530 (--0CFolder@@QEAA@PEAUHWND__@@@Z.c)
 *     ?CShortcut_CreateIDispatch@@YAJPEAUHWND__@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUIDispatch@@@Z @ 0x18055455C (-CShortcut_CreateIDispatch@@YAJPEAUHWND__@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUIDispatc.c)
 * Callees:
 *     <none>
 */

CObjectSafety *__fastcall CObjectSafety::CObjectSafety(CObjectSafety *this)
{
  *((_DWORD *)this + 2) = 0;
  *(_QWORD *)this = &CObjectSafety::`vftable';
  return this;
}
