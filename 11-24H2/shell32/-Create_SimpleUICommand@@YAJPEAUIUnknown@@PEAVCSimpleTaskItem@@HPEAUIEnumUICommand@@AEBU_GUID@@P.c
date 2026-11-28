/*
 * XREFs of ?Create_SimpleUICommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICommand@@AEBU_GUID@@PEAPEAX@Z @ 0x18028E9A0
 * Callers:
 *     ?EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z @ 0x1800C2D0C (-EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z.c)
 *     ?CreateOpenWithStoreCommand@@YAJPEAPEAUIUICommand@@@Z @ 0x1802A1EB0 (-CreateOpenWithStoreCommand@@YAJPEAPEAUIUICommand@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ??0CSimpleUICommand@@IEAA@PEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICommand@@@Z @ 0x1801C555C (--0CSimpleUICommand@@IEAA@PEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICommand@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Create_SimpleUICommand(
        struct IUnknown *a1,
        struct CSimpleTaskItem *a2,
        __int64 a3,
        struct IEnumUICommand *a4,
        const struct _GUID *a5,
        void **a6)
{
  CSimpleUICommand *v7; // rax
  CSimpleUICommand *v8; // rbx
  unsigned int v9; // edi

  v7 = (CSimpleUICommand *)operator new(0x38uLL);
  if ( v7 )
    v8 = CSimpleUICommand::CSimpleUICommand(v7, 0LL, a2);
  else
    v8 = 0LL;
  if ( v8 )
  {
    v9 = (**(__int64 (__fastcall ***)(CSimpleUICommand *, GUID *, void **))v8)(
           v8,
           &GUID_4026dfb9_7691_4142_b71c_dcf08ea4dd9c,
           a6);
    (*(void (__fastcall **)(CSimpleUICommand *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v9;
}
