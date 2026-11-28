/*
 * XREFs of shell::TaskScheduler::AddTask__lambda_3f6808404816212a0597dc6a88e0d3a5___ @ 0x1802E2808
 * Callers:
 *     ?Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z @ 0x1802E3384 (-Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z.c)
 *     ?Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z @ 0x1802E73A8 (-Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall shell::TaskScheduler::AddTask__lambda_3f6808404816212a0597dc6a88e0d3a5___(__int64 a1, _QWORD *a2)
{
  _DWORD *v4; // rbx
  unsigned int v5; // edi

  v4 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v4[12] = 0;
    *((_QWORD *)v4 + 7) = 0LL;
    v4[16] = 0;
    *((_QWORD *)v4 + 5) = 1LL;
    *(_QWORD *)v4 = &off_1803F9360;
    *((_QWORD *)v4 + 1) = &CAppBarTask::`vftable'{for `IServiceProvider'};
    *((_QWORD *)v4 + 2) = &CRunnableTask::`vftable'{for `IQueryContinue'};
    *((_QWORD *)v4 + 3) = &CAppBarTask::`vftable'{for `IObjectWithCancelEvent'};
    *((_QWORD *)v4 + 4) = &CAppBarTask::`vftable'{for `ITestRunnableTask'};
    *((_QWORD *)v4 + 9) = *a2;
    v5 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *, __int64, __int64, int))(**(_QWORD **)(a1 + 16) + 24LL))(
           *(_QWORD *)(a1 + 16),
           v4,
           a1,
           a1,
           0x10000000);
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
