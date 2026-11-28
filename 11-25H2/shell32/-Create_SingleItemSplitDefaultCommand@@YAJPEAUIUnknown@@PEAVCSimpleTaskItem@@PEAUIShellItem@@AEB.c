/*
 * XREFs of ?Create_SingleItemSplitDefaultCommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@PEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1801BF388
 * Callers:
 *     ?EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z @ 0x1800A623C (-EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z.c)
 *     ?_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ @ 0x1802273BC (-_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ??0CSimpleUICommand@@IEAA@PEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICommand@@@Z @ 0x1801BF50C (--0CSimpleUICommand@@IEAA@PEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICommand@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Create_SingleItemSplitDefaultCommand(
        struct IUnknown *a1,
        struct CSimpleTaskItem *a2,
        struct IShellItem *a3,
        const struct _GUID *a4,
        void **a5)
{
  CSimpleUICommand *v9; // rax
  CSimpleUICommand *v10; // rbx
  unsigned int v11; // edi
  struct IEnumUICommand *v13; // [rsp+20h] [rbp-28h]

  *a5 = 0LL;
  v9 = (CSimpleUICommand *)operator new(0x48uLL);
  v10 = v9;
  if ( v9 )
  {
    CSimpleUICommand::CSimpleUICommand(v9, a1, a2, 3, v13);
    *(_QWORD *)v10 = &CSingleItemSplitDefaultCommand::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v10 + 2) = &CSingleItemSplitDefaultCommand::`vftable'{for `IUICommand2'};
    *((_QWORD *)v10 + 7) = a3;
    *((_QWORD *)v10 + 8) = 0LL;
    ((void (__fastcall *)(struct IShellItem *))a3->lpVtbl->AddRef)(a3);
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v11 = (**(__int64 (__fastcall ***)(CSimpleUICommand *, const struct _GUID *, void **))v10)(v10, a4, a5);
    (*(void (__fastcall **)(CSimpleUICommand *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v11;
}
