/*
 * XREFs of ??$MakeAndInitialize@VLocalSTAServerWrapper@@V1@AEAH@Details@WRL@Microsoft@@YAJPEAPEAVLocalSTAServerWrapper@@AEAH@Z @ 0x18005578C
 * Callers:
 *     ??R_lambda_69a5828deaba8899876eb1b8b82959c1_@@QEBA@XZ @ 0x1800556E4 (--R_lambda_69a5828deaba8899876eb1b8b82959c1_@@QEBA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RuntimeClassInitialize@LocalServerWrapper@@QEAAJH@Z @ 0x18005588C (-RuntimeClassInitialize@LocalServerWrapper@@QEAAJH@Z.c)
 *     ??1?$MakeAllocator@V?$CTaskWrapper@V_lambda_969afccd5fbab79d1287c7e5d65201d3_@@@ComTaskPool@Internal@Windows@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18014DEE8 (--1-$MakeAllocator@V-$CTaskWrapper@V_lambda_969afccd5fbab79d1287c7e5d65201d3_@@@ComTaskPool@Inte.c)
 *     ??0LocalServerWrapper@@QEAA@XZ @ 0x18021FD1C (--0LocalServerWrapper@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<LocalSTAServerWrapper,LocalSTAServerWrapper,int &>(
        __int64 *a1,
        int *a2)
{
  LocalServerWrapper *v4; // rax
  __int64 v5; // rbx
  int v7; // esi
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 v9; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = (LocalServerWrapper *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = (__int64)v4;
  v8 = (__int64)v4;
  if ( !v4 )
    return 2147942414LL;
  LocalServerWrapper::LocalServerWrapper(v4);
  *(_QWORD *)(v5 + 24) = &CThreadRefTaker::`vftable';
  *(_QWORD *)(v5 + 32) = 0LL;
  SHGetThreadRef((IUnknown **)(v5 + 32));
  *(_QWORD *)v5 = &LocalSTAServerWrapper::`vftable'{for `LocalServerWrapper'};
  *(_QWORD *)(v5 + 24) = &LocalSTAServerWrapper::`vftable'{for `CThreadRefTaker'};
  v8 = v5;
  v9 = 0LL;
  v7 = LocalServerWrapper::RuntimeClassInitialize((LocalServerWrapper *)v5, *a2);
  if ( v7 >= 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    *a1 = v5;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
    Microsoft::WRL::Details::MakeAllocator<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_969afccd5fbab79d1287c7e5d65201d3_>>::~MakeAllocator<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_969afccd5fbab79d1287c7e5d65201d3_>>(&v9);
    return 0LL;
  }
  else
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    return (unsigned int)v7;
  }
}
