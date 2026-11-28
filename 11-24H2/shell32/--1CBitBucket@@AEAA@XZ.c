/*
 * XREFs of ??1CBitBucket@@AEAA@XZ @ 0x18011A35C
 * Callers:
 *     ?Release@CBitBucket@@UEAAKXZ @ 0x18003F120 (-Release@CBitBucket@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?s_DestroyCallback@?$CHashTable@UIUnknown@@G@@CAXPEAEIPEAX@Z @ 0x18011A588 (-s_DestroyCallback@-$CHashTable@UIUnknown@@G@@CAXPEAEIPEAX@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

void __fastcall CBitBucket::~CBitBucket(CBitBucket *this)
{
  __int64 v2; // rbp
  HLOCAL *i; // rdi
  _QWORD *v4; // rsi
  void *v5; // rcx
  _QWORD v6[2]; // [rsp+20h] [rbp-38h] BYREF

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
  v6[0] = CBitBucket::_RemoveBackReferenceCB;
  v6[1] = 0LL;
  v2 = 0LL;
  for ( i = (HLOCAL *)((char *)this + 120); (unsigned int)v2 < *((_DWORD *)this + 29); v2 = (unsigned int)(v2 + 1) )
  {
    v4 = (_QWORD *)*((_QWORD *)*i + v2);
    while ( v4 )
    {
      CHashTable<IUnknown,unsigned short>::s_DestroyCallback(
        (char *)v4 + *((unsigned int *)this + 33),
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
  SafeRelease<IViewSettings>((__int64 *)this + 18);
}
