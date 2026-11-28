/*
 * XREFs of CExplorerBrowserResultsFolder_CreateInstance @ 0x1802CE270
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ??0CDelegateFolderBase@@QEAA@XZ @ 0x1802C7E98 (--0CDelegateFolderBase@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExplorerBrowserResultsFolder_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  _QWORD *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = operator new(0x38uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[4] = 0LL;
    v6[5] = 0LL;
    v6[6] = 0LL;
    CDelegateFolderBase::CDelegateFolderBase((CDelegateFolderBase *)v6);
    *v7 = &CExplorerBrowserResultsFolder::`vftable'{for `IPersistFolder2'};
    v7[1] = &CUniversalDelegateFolder::`vftable'{for `IShellFolder2'};
    v7[2] = &CExplorerBrowserResultsFolder::`vftable'{for `CObjectWithBackReferences'};
    v7[3] = &CDelegateFolderBase::`vftable'{for `CItemIDFactory<DELEGATEBASEITEM,597942229>'};
    v5 = ((__int64 (__fastcall *)(_QWORD *, __int64, _QWORD *))CExplorerBrowserResultsFolder::`vftable'{for `IPersistFolder2'})(
           v7,
           a2,
           a3);
    (*(void (__fastcall **)(_QWORD *))(*v7 + 16LL))(v7);
  }
  return v5;
}
