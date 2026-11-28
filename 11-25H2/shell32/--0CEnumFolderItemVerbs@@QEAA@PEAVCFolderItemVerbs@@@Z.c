/*
 * XREFs of ??0CEnumFolderItemVerbs@@QEAA@PEAVCFolderItemVerbs@@@Z @ 0x18055EC60
 * Callers:
 *     ?Clone@CEnumFolderItemVerbs@@UEAAJPEAPEAUIEnumVARIANT@@@Z @ 0x18055F370 (-Clone@CEnumFolderItemVerbs@@UEAAJPEAPEAUIEnumVARIANT@@@Z.c)
 *     ?_NewEnum@CFolderItemVerbs@@UEAAJPEAPEAUIUnknown@@@Z @ 0x180560300 (-_NewEnum@CFolderItemVerbs@@UEAAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??0CObjectSafety@@QEAA@XZ @ 0x1801303C0 (--0CObjectSafety@@QEAA@XZ.c)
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
