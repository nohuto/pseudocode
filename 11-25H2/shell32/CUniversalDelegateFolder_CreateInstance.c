/*
 * XREFs of CUniversalDelegateFolder_CreateInstance @ 0x1804534D0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ??0CDelegateFolderBase@@QEAA@XZ @ 0x1802C7E98 (--0CDelegateFolderBase@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CUniversalDelegateFolder_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = operator new(0x38uLL);
  v6 = v5;
  if ( v5 )
  {
    v5[4] = 0LL;
    v5[5] = 0LL;
    v5[6] = 0LL;
    CDelegateFolderBase::CDelegateFolderBase((CDelegateFolderBase *)v5);
    *v6 = &CUniversalDelegateFolder::`vftable'{for `IPersistFolder2'};
    v6[1] = &CUniversalDelegateFolder::`vftable'{for `IShellFolder2'};
    v6[2] = &CExplorerBrowserResultsFolder::`vftable'{for `CObjectWithBackReferences'};
    v6[3] = &CDelegateFolderBase::`vftable'{for `CItemIDFactory<DELEGATEBASEITEM,597942229>'};
    v7 = ((__int64 (__fastcall *)(_QWORD *, __int64, _QWORD *))CUniversalDelegateFolder::`vftable'{for `IPersistFolder2'})(
           v6,
           a2,
           a3);
    (*(void (__fastcall **)(_QWORD *))(*v6 + 16LL))(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
