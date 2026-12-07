/*
 * XREFs of ??0CIDLDropTarget@@QEAA@PEAUHWND__@@@Z
 * Callers:
 *     ?CreateViewObject@CBitBucket@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 *     ?CUsersLibrariesDropTarget_CreateInstance@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 *     CDrivesDropTarget_Create
 *     CLibraryDropTarget_CreateInstance
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ
 */

CIDLDropTarget *__fastcall CIDLDropTarget::CIDLDropTarget(CIDLDropTarget *this, HWND a2)
{
  __int64 v2; // r8
  _QWORD *v3; // rcx
  CIDLDropTarget *result; // rax
  __int64 v5; // rdx

  CObjectWithSite::CObjectWithSite((CIDLDropTarget *)((char *)this + 8));
  *(_QWORD *)(v2 + 40) = 0LL;
  *v3 = &CIDLDropTarget::`vftable'{for `CObjectWithSite'};
  result = (CIDLDropTarget *)v2;
  *(_QWORD *)v2 = &CIDLDropTarget::`vftable'{for `IDropTarget'};
  *(_DWORD *)(v2 + 24) = 1;
  *(_QWORD *)(v2 + 32) = v5;
  return result;
}
