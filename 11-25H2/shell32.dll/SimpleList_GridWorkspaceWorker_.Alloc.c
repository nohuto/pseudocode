/*
 * XREFs of ?Alloc@?$SimpleList@VGridWorkspaceWorker@@@@QEAAJ_K@Z
 * Callers:
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?Clear@?$SimpleList@VGridWorkspaceWorker@@@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     memset_0
 */

__int64 __fastcall SimpleList<GridWorkspaceWorker>::Alloc(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 i; // rdi
  _QWORD *v5; // rcx
  void *v6; // rax
  unsigned __int64 v7; // rdi
  _QWORD *v8; // rax
  _QWORD *v9; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_QWORD *)a1 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 16); ++i )
    {
      v5 = *(_QWORD **)(*(_QWORD *)a1 + 8 * i);
      if ( v5 )
      {
        *v5 = &GridWorkspaceWorker::`vftable';
        operator delete(v5, (const struct std::nothrow_t *)0x28);
      }
    }
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  v6 = CoTaskMemAlloc(8 * a2);
  *(_QWORD *)a1 = v6;
  if ( v6 )
  {
    memset_0(v6, 0, 8 * a2);
    v7 = 0LL;
    *(_QWORD *)(a1 + 8) = a2;
    *(_QWORD *)(a1 + 16) = a2;
    while ( 1 )
    {
      if ( v7 >= a2 )
      {
        return 0LL;
      }
      v8 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
      v9 = v8;
      if ( v8 )
      {
        *v8 = &GridWorkspaceWorker::`vftable';
        v8[4] = L"%02d:(%03dx%03d)";
        v8[2] = 0LL;
      }
      else
      {
        v9 = 0LL;
      }
      *(_QWORD *)(*(_QWORD *)a1 + 8 * v7) = v9;
      if ( !*(_QWORD *)(*(_QWORD *)a1 + 8 * v7) )
      {
        break;
      }
      ++v7;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      72LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
      (const char *)0x8007000ELL);
    SimpleList<GridWorkspaceWorker>::Clear(a1);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      60LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
      (const char *)0x8007000ELL);
  }
  return 2147942414LL;
}
