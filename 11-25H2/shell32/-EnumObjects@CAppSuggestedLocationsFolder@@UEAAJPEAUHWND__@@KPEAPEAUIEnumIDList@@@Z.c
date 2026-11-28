/*
 * XREFs of ?EnumObjects@CAppSuggestedLocationsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x18043BF00
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18006EBC0 (--0CObjectWithSite@@QEAA@XZ.c)
 *     ?Release@CAppSuggestedLocationsFolderEnum@@UEAAKXZ @ 0x18043CBA0 (-Release@CAppSuggestedLocationsFolderEnum@@UEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAppSuggestedLocationsFolder::EnumObjects(
        CAppSuggestedLocationsFolder *this,
        HWND a2,
        __int64 a3,
        struct IEnumIDList **a4)
{
  char *v6; // rax
  _DWORD *v7; // rbx
  _QWORD *v8; // rcx
  unsigned int v9; // edi

  *a4 = 0LL;
  v6 = (char *)operator new(0x40uLL);
  v7 = v6;
  if ( v6 )
  {
    CObjectWithSite::CObjectWithSite((CObjectWithSite *)(v6 + 8));
    *(_QWORD *)v7 = &CAppSuggestedLocationsFolderEnum::`vftable'{for `IEnumIDList'};
    *v8 = &CAppSuggestedLocationsFolderEnum::`vftable'{for `CObjectWithSite'};
    v7[6] = 1;
    *((_QWORD *)v7 + 4) = 0LL;
    *((_QWORD *)v7 + 7) = (char *)this - 40;
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this - 2) + 8LL))(*((_QWORD *)this - 2));
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v9 = QISearch(v7, &stru_180657AC0, &GUID_000214f2_0000_0000_c000_000000000046, (void **)a4);
    CAppSuggestedLocationsFolderEnum::Release((CAppSuggestedLocationsFolderEnum *)v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v9;
}
