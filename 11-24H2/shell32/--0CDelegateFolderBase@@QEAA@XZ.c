/*
 * XREFs of ??0CDelegateFolderBase@@QEAA@XZ @ 0x1802C6618
 * Callers:
 *     CExplorerBrowserResultsFolder_CreateInstance @ 0x1802CC9F0 (CExplorerBrowserResultsFolder_CreateInstance.c)
 *     CUniversalDelegateFolder_CreateInstance @ 0x1804474A0 (CUniversalDelegateFolder_CreateInstance.c)
 * Callees:
 *     ??0?$CItemIDFactory@UDELEGATEBASEITEM@@$0CDKDNPNF@@@IEAA@XZ @ 0x18053A1B4 (--0-$CItemIDFactory@UDELEGATEBASEITEM@@$0CDKDNPNF@@@IEAA@XZ.c)
 *     ??0CObjectWithBackReferences@@QEAA@XZ @ 0x18053A1D0 (--0CObjectWithBackReferences@@QEAA@XZ.c)
 */

CDelegateFolderBase *__fastcall CDelegateFolderBase::CDelegateFolderBase(CDelegateFolderBase *this)
{
  __int64 v1; // r8
  __int64 v2; // r8
  _QWORD *v3; // rcx
  CDelegateFolderBase *result; // rax

  CObjectWithBackReferences::CObjectWithBackReferences((CDelegateFolderBase *)((char *)this + 16));
  CItemIDFactory<DELEGATEBASEITEM,597942229>::CItemIDFactory<DELEGATEBASEITEM,597942229>(v1 + 24);
  *(_QWORD *)(v2 + 48) = 0LL;
  *(_QWORD *)v2 = &CDelegateFolderBase::`vftable'{for `IPersistFolder2'};
  *(_QWORD *)(v2 + 8) = &CUniversalDelegateFolder::`vftable'{for `IShellFolder2'};
  *(_QWORD *)(v2 + 16) = &CExplorerBrowserResultsFolder::`vftable'{for `CObjectWithBackReferences'};
  *v3 = &CDelegateFolderBase::`vftable'{for `CItemIDFactory<DELEGATEBASEITEM,597942229>'};
  result = (CDelegateFolderBase *)v2;
  *(_DWORD *)(v2 + 40) = 1;
  return result;
}
