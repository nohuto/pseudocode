/*
 * XREFs of ??0CIDLDropTarget@@QEAA@PEAUHWND__@@@Z @ 0x1801AE518
 * Callers:
 *     ?CreateViewObject@CBitBucket@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1801294C0 (-CreateViewObject@CBitBucket@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     CDrivesDropTarget_Create @ 0x1801AE464 (CDrivesDropTarget_Create.c)
 *     ?CUsersLibrariesDropTarget_CreateInstance@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1803217BC (-CUsersLibrariesDropTarget_CreateInstance@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     CLibraryDropTarget_CreateInstance @ 0x18051FE58 (CLibraryDropTarget_CreateInstance.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x180040060 (--0CObjectWithSite@@QEAA@XZ.c)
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
