/*
 * XREFs of shell::TaskScheduler::AddTask__lambda_4ae24233cea6a441cc02de3eff5329e2___ @ 0x180388F38
 * Callers:
 *     ?_AsyncPopulateListIcon@CShellItemThumbnailElement@@AEAAJPEAUIShellItem@@@Z @ 0x180389940 (-_AsyncPopulateListIcon@CShellItemThumbnailElement@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C10C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall shell::TaskScheduler::AddTask__lambda_4ae24233cea6a441cc02de3eff5329e2___(__int64 a1, __int64 *a2)
{
  __int64 *v4; // rax
  __int64 *v5; // rbx
  __int64 v6; // rax
  unsigned int v7; // edi

  v4 = (__int64 *)operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    v4[5] = 1LL;
    *((_DWORD *)v4 + 12) = 0;
    v4[7] = 0LL;
    *((_DWORD *)v4 + 16) = 0;
    *v4 = (__int64)&off_180402678;
    v4[1] = (__int64)&CAppBarTask::`vftable'{for `IServiceProvider'};
    v4[2] = (__int64)&CRunnableTask::`vftable'{for `IQueryContinue'};
    v4[3] = (__int64)&CAppBarTask::`vftable'{for `IObjectWithCancelEvent'};
    v4[4] = (__int64)&CAppBarTask::`vftable'{for `ITestRunnableTask'};
    v4[9] = *a2;
    v6 = a2[1];
    v5[10] = v6;
    if ( v6 )
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 32));
    v5[11] = a2[2];
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v5 + 11);
    v7 = (*(__int64 (__fastcall **)(_QWORD, __int64 *, __int64, __int64, int))(**(_QWORD **)(a1 + 16) + 24LL))(
           *(_QWORD *)(a1 + 16),
           v5,
           a1,
           a1,
           0x10000000);
    (*(void (__fastcall **)(__int64 *))(*v5 + 16))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
