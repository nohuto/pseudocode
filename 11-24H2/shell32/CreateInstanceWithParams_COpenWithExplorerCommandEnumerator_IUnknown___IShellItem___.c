/*
 * XREFs of CreateInstanceWithParams_COpenWithExplorerCommandEnumerator_IUnknown___IShellItem___ @ 0x1801869AC
 * Callers:
 *     ?EnumSubCommands@COpenWithExplorerCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x1802A2390 (-EnumSubCommands@COpenWithExplorerCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z.c)
 * Callees:
 *     ??0COpenWithExplorerCommandEnumerator@@QEAA@PEAUIUnknown@@PEAUIShellItem@@@Z @ 0x180186A6C (--0COpenWithExplorerCommandEnumerator@@QEAA@PEAUIUnknown@@PEAUIShellItem@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CreateInstanceWithParams_COpenWithExplorerCommandEnumerator_IUnknown___IShellItem_(
        struct IUnknown **a1,
        struct IShellItem **a2,
        __int64 a3,
        _QWORD *a4)
{
  COpenWithExplorerCommandEnumerator *v7; // rax
  COpenWithExplorerCommandEnumerator *v8; // rbx
  unsigned int v10; // edi

  *a4 = 0LL;
  v7 = (COpenWithExplorerCommandEnumerator *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
    v8 = COpenWithExplorerCommandEnumerator::COpenWithExplorerCommandEnumerator(v7, *a1, *a2);
  else
    v8 = 0LL;
  if ( v8 )
  {
    (*(void (__fastcall **)(COpenWithExplorerCommandEnumerator *))(*(_QWORD *)v8 + 8LL))(v8);
    v10 = (**(__int64 (__fastcall ***)(COpenWithExplorerCommandEnumerator *, GUID *, _QWORD *))v8)(
            v8,
            &GUID_a88826f8_186f_4987_aade_ea0cef8fbfe8,
            a4);
  }
  else
  {
    v10 = -2147024882;
  }
  if ( v8 )
    (*(void (__fastcall **)(COpenWithExplorerCommandEnumerator *))(*(_QWORD *)v8 + 16LL))(v8);
  return v10;
}
