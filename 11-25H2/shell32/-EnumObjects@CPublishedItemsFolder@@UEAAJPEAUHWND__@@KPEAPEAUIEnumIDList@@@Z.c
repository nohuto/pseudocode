/*
 * XREFs of ?EnumObjects@CPublishedItemsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x180456420
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ?Release@CPublishedItemEnumerator@@UEAAKXZ @ 0x180457DE0 (-Release@CPublishedItemEnumerator@@UEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPublishedItemsFolder::EnumObjects(
        CPublishedItemsFolder *this,
        HWND a2,
        int a3,
        struct IEnumIDList **a4)
{
  _QWORD *v8; // rax
  void *v9; // rbx
  unsigned int v10; // edi

  *a4 = 0LL;
  v8 = operator new(0x50uLL);
  v9 = v8;
  if ( v8 )
  {
    *v8 = &CPublishedItemEnumerator::`vftable'{for `IEnumIDList'};
    v8[1] = &CPublishedItemEnumerator::`vftable'{for `IFolderFilter'};
    *((_DWORD *)v8 + 4) = 1;
    v8[3] = a2;
    *((_DWORD *)v8 + 8) = a3;
    v8[6] = (char *)this - 80;
    v8[7] = 0LL;
    v8[8] = 0LL;
    v8[9] = 0LL;
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this - 7) + 8LL))(*((_QWORD *)this - 7));
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v10 = QISearch(
            v9,
            &`CPublishedItemEnumerator::QueryInterface'::`2'::qit,
            &GUID_000214f2_0000_0000_c000_000000000046,
            (void **)a4);
    CPublishedItemEnumerator::Release((CPublishedItemEnumerator *)v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v10;
}
