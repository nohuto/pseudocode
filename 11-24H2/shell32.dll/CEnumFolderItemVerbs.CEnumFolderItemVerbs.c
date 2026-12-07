/*
 * XREFs of ??0CEnumFolderItemVerbs@@QEAA@PEAVCFolderItemVerbs@@@Z
 * Callers:
 *     ?_NewEnum@CFolderItemVerbs@@UEAAJPEAPEAUIUnknown@@@Z
 *     ?Clone@CEnumFolderItemVerbs@@UEAAJPEAPEAUIEnumVARIANT@@@Z
 * Callees:
 *     ??0CObjectSafety@@QEAA@XZ
 */

CEnumFolderItemVerbs *__fastcall CEnumFolderItemVerbs::CEnumFolderItemVerbs(
        CEnumFolderItemVerbs *this,
        struct CFolderItemVerbs *a2)
{
  __int64 v2; // r8
  _QWORD *v3; // rcx
  __int64 v4; // rdx

  CObjectSafety::CObjectSafety((CEnumFolderItemVerbs *)((char *)this + 8));
  *(_DWORD *)(v2 + 28) = 0;
  *v3 = &CEnumFolderItemVerbs::`vftable'{for `CObjectSafety'};
  *(_QWORD *)v2 = &CEnumFolderItemVerbs::`vftable'{for `IEnumVARIANT'};
  *(_DWORD *)(v2 + 24) = 1;
  *(_QWORD *)(v2 + 32) = v4;
  _InterlockedIncrement((volatile signed __int32 *)(v4 + 80));
  return (CEnumFolderItemVerbs *)v2;
}
