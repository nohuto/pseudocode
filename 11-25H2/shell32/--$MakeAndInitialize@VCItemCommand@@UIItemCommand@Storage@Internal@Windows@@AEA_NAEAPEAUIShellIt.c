/*
 * XREFs of ??$MakeAndInitialize@VCItemCommand@@UIItemCommand@Storage@Internal@Windows@@AEA_NAEAPEAUIShellItem@@AEAPEAUIContextMenu@@AEBIAEAY0FA@GAEAY0BAE@GAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@45@AEAI@Details@WRL@Microsoft@@YAJPEAPEAUIItemCommand@Storage@Internal@Windows@@AEA_NAEAPEAUIShellItem@@AEAPEAUIContextMenu@@AEBIAEAY0FA@GAEAY0BAE@GAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@56@AEAI@Z @ 0x18048E974
 * Callers:
 *     ?_CreateCommandFromContextMenuItem@@YAJ_NPEAUHMENU__@@PEAUIShellItem@@PEAUIContextMenu@@IPEAPEAUIItemCommand@Storage@Internal@Windows@@@Z @ 0x18048FD2C (-_CreateCommandFromContextMenuItem@@YAJ_NPEAUHMENU__@@PEAUIShellItem@@PEAUIContextMenu@@IPEAPEAU.c)
 * Callees:
 *     ??1?$MakeAllocator@V?$CTaskWrapper@V_lambda_969afccd5fbab79d1287c7e5d65201d3_@@@ComTaskPool@Internal@Windows@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18014DEE8 (--1-$MakeAllocator@V-$CTaskWrapper@V_lambda_969afccd5fbab79d1287c7e5d65201d3_@@@ComTaskPool@Inte.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CItemCommand@@QEAA@XZ @ 0x18048ECD8 (--0CItemCommand@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CItemCommand@@QEAAJ_NPEAUIShellItem@@PEAUIContextMenu@@IPEBG33I@Z @ 0x18048FC30 (-RuntimeClassInitialize@CItemCommand@@QEAAJ_NPEAUIShellItem@@PEAUIContextMenu@@IPEBG33I@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CItemCommand,Windows::Internal::Storage::IItemCommand,bool &,IShellItem * &,IContextMenu * &,unsigned int const &,unsigned short (&)[80],unsigned short (&)[260],Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,unsigned int &>(
        _QWORD *a1,
        bool *a2,
        struct IShellItem **a3,
        struct IContextMenu **a4,
        unsigned int *a5,
        unsigned __int16 *a6,
        unsigned __int16 *a7,
        const unsigned __int16 **a8,
        unsigned int *a9)
{
  void *v13; // rax
  int v14; // edi
  CItemCommand *v15; // rbx
  void *v17; // [rsp+70h] [rbp+8h] BYREF

  *a1 = 0LL;
  v13 = operator new(0x108uLL, (const struct std::nothrow_t *)&std::nothrow);
  v17 = v13;
  if ( v13 )
  {
    v15 = CItemCommand::CItemCommand((CItemCommand *)v13);
    v17 = 0LL;
    v14 = CItemCommand::RuntimeClassInitialize(v15, *a2, *a3, *a4, *a5, a6, a7, *a8, *a9);
    if ( v14 >= 0 )
    {
      v14 = (**(__int64 (__fastcall ***)(CItemCommand *, GUID *, _QWORD *))v15)(
              v15,
              &GUID_81315bc5_aa1b_49cc_ac01_e3113b526b85,
              a1);
      (*(void (__fastcall **)(CItemCommand *))(*(_QWORD *)v15 + 16LL))(v15);
    }
    else if ( v15 )
    {
      (*(void (__fastcall **)(CItemCommand *))(*(_QWORD *)v15 + 16LL))(v15);
    }
  }
  else
  {
    v14 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_969afccd5fbab79d1287c7e5d65201d3_>>::~MakeAllocator<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_969afccd5fbab79d1287c7e5d65201d3_>>(&v17);
  return (unsigned int)v14;
}
