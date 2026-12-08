/*
 * XREFs of ??1CBitBucket@@AEAA@XZ
 * Callers:
 *     ?Release@CBitBucket@@UEAAKXZ
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     ?s_DestroyCallback@?$CHashTable@UIUnknown@@G@@CAXPEAEIPEAX@Z
 *     __security_check_cookie
 */

void __fastcall CBitBucket::~CBitBucket(CBitBucket *this)
{
  __int64 v2; // rbp
  HLOCAL *i; // rdi
  _QWORD *v4; // rsi
  void *v5; // rcx
  __int64 (__fastcall *v6[2])(_QWORD); // [rsp+20h] [rbp-38h] BYREF

  *(_QWORD *)this = &CBitBucket::`vftable'{for `IPersistFolder2'};
  *((_QWORD *)this + 1) = &CBitBucket::`vftable'{for `IShellFolder2'};
  *((_QWORD *)this + 2) = &CBitBucket::`vftable'{for `IShellIconOverlay'};
  *((_QWORD *)this + 3) = &CBitBucket::`vftable'{for `IShellPropSheetExt'};
  *((_QWORD *)this + 4) = &CBitBucket::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 5) = &CBitBucket::`vftable'{for `IContextMenuCB'};
  *((_QWORD *)this + 6) = &CBitBucket::`vftable'{for `IFolderType'};
  *((_QWORD *)this + 7) = &CBitBucket::`vftable'{for `IObjectWithBackReferences'};
  *((_QWORD *)this + 8) = &CBitBucket::`vftable'{for `IExplorerPaneVisibility'};
  *((_QWORD *)this + 9) = &CBitBucket::`vftable'{for `IContainsDeletedItems'};
  v6[0] = (__int64 (__fastcall *)(_QWORD))CBitBucket::_RemoveBackReferenceCB;
  v6[1] = 0LL;
  v2 = 0LL;
  for ( i = (HLOCAL *)((char *)this + 120); (unsigned int)v2 < *((_DWORD *)this + 29); v2 = (unsigned int)(v2 + 1) )
  {
    v4 = (_QWORD *)*((_QWORD *)*i + v2);
    while ( v4 )
    {
      CHashTable<IUnknown,unsigned short>::s_DestroyCallback(
        (_QWORD *)((char *)v4 + *((unsigned int *)this + 33)),
        *((unsigned int *)this + 32),
        v6);
      v5 = v4;
      v4 = (_QWORD *)*v4;
      LocalFree(v5);
    }
    *((_QWORD *)*i + v2) = 0LL;
  }
  *((_DWORD *)this + 28) = 0;
  *((_DWORD *)this + 29) = 0;
  LocalFree(*i);
  *i = 0LL;
  ILFree(*((LPITEMIDLIST *)this + 11));
  SafeRelease<IViewSettings>((IUnknown *)this + 18);
}
