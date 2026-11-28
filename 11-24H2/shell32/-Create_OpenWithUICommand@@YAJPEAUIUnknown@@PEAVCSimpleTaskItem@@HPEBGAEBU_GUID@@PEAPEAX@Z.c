/*
 * XREFs of ?Create_OpenWithUICommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180221190
 * Callers:
 *     ?_CreateOpenWithUICommand@@YAJPEAUIAssocHandler@@PEAPEAUIUICommand@@PEBG@Z @ 0x1802AAC18 (-_CreateOpenWithUICommand@@YAJPEAUIAssocHandler@@PEAPEAUIUICommand@@PEBG@Z.c)
 * Callees:
 *     ??0COpenWithUICommand@@QEAA@PEAUIUnknown@@PEAVCSimpleTaskItem@@HPEBG@Z @ 0x1801C54B8 (--0COpenWithUICommand@@QEAA@PEAUIUnknown@@PEAVCSimpleTaskItem@@HPEBG@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Create_OpenWithUICommand(
        struct IUnknown *a1,
        struct CSimpleTaskItem *a2,
        __int64 a3,
        const unsigned __int16 *a4,
        const struct _GUID *a5,
        void **a6)
{
  COpenWithUICommand *v9; // rax
  __int64 v10; // r9
  COpenWithUICommand *v11; // rbx
  unsigned int v12; // edi

  *a6 = 0LL;
  v9 = (COpenWithUICommand *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
    v11 = COpenWithUICommand::COpenWithUICommand(v9, a1, a2, v10, a4);
  else
    v11 = 0LL;
  if ( v11 )
  {
    v12 = (**(__int64 (__fastcall ***)(COpenWithUICommand *, GUID *, void **))v11)(
            v11,
            &GUID_4026dfb9_7691_4142_b71c_dcf08ea4dd9c,
            a6);
    (*(void (__fastcall **)(COpenWithUICommand *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v12;
}
