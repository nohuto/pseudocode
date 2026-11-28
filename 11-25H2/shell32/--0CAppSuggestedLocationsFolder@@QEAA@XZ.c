/*
 * XREFs of ??0CAppSuggestedLocationsFolder@@QEAA@XZ @ 0x18043B9AC
 * Callers:
 *     CAppSuggestedLocationsFolder_CreateInstance @ 0x18043D620 (CAppSuggestedLocationsFolder_CreateInstance.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18006EBC0 (--0CObjectWithSite@@QEAA@XZ.c)
 *     ??0?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@IEAA@XZ @ 0x1800D80B8 (--0-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@IEAA@XZ.c)
 */

CAppSuggestedLocationsFolder *__fastcall CAppSuggestedLocationsFolder::CAppSuggestedLocationsFolder(
        CAppSuggestedLocationsFolder *this)
{
  __int64 v1; // r8
  __int64 v2; // r8
  _QWORD *v3; // rcx
  CAppSuggestedLocationsFolder *result; // rax
  int v5; // r10d

  *((_QWORD *)this + 1) = &CAggregatedUnknown::CUnkInner::`vftable';
  *((_DWORD *)this + 4) = 1;
  *((_QWORD *)this + 3) = (char *)this + 8;
  CObjectWithSite::CObjectWithSite((CAppSuggestedLocationsFolder *)((char *)this + 64));
  CItemIDFactory<PCSETTINGIDL,2226236028>::CItemIDFactory<PCSETTINGIDL,2226236028>((_QWORD *)(v1 + 80));
  *(_QWORD *)(v2 + 104) = 0LL;
  *(_QWORD *)(v2 + 112) = 0LL;
  *(_QWORD *)(v2 + 32) = &CAppSuggestedLocationsFolder::`vftable'{for `IPersistFolder2'};
  *(_QWORD *)(v2 + 40) = &CAppSuggestedLocationsFolder::`vftable'{for `IShellFolder2'};
  *(_QWORD *)(v2 + 48) = &CAppSuggestedLocationsFolder::`vftable'{for `IAliasedNamespace'};
  *(_QWORD *)(v2 + 56) = &CAppSuggestedLocationsFolder::`vftable'{for `IFolderWithNavigationOptions'};
  *(_QWORD *)(v2 + 64) = &CAppSuggestedLocationsFolder::`vftable'{for `CObjectWithSite'};
  *v3 = &CAppSuggestedLocationsFolder::`vftable'{for `CItemIDFactory<NSITEM,602722783>'};
  result = (CAppSuggestedLocationsFolder *)v2;
  *(_QWORD *)v2 = &CAppSuggestedLocationsFolder::`vftable'{for `CAggregatedUnknown'};
  *(_DWORD *)(v2 + 96) = v5;
  return result;
}
