/*
 * XREFs of ?Create_SingleItemSplitDefaultCommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@PEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ
 *     ?EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z
 * Callees:
 *     ??0CSimpleUICommand@@IEAA@PEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICommand@@@Z
 *     ??2@YAPEAX_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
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

  *a5 = 0LL;
  v9 = (CSimpleUICommand *)operator new(0x48uLL);
  v10 = v9;
  if ( v9 )
  {
    CSimpleUICommand::CSimpleUICommand(v9, a1, a2);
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
