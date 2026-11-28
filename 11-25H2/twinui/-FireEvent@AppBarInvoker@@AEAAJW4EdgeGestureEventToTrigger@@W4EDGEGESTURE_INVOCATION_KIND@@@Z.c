/*
 * XREFs of ?FireEvent@AppBarInvoker@@AEAAJW4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z @ 0x1801D5B04
 * Callers:
 *     ?CancelSwipe@AppBarInvoker@@UEAAJXZ @ 0x1801D5900 (-CancelSwipe@AppBarInvoker@@UEAAJXZ.c)
 *     ?CommitSwipe@AppBarInvoker@@UEAAJIUtagPOINT@@@Z @ 0x1801D5970 (-CommitSwipe@AppBarInvoker@@UEAAJIUtagPOINT@@@Z.c)
 *     ?ContinueSwipe@AppBarInvoker@@UEAAJIUtagPOINT@@@Z @ 0x1801D59D0 (-ContinueSwipe@AppBarInvoker@@UEAAJIUtagPOINT@@@Z.c)
 *     ?InvokeForApp@AppBarInvoker@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x1801D5F00 (-InvokeForApp@AppBarInvoker@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?StartSwipe@AppBarInvoker@@UEAAJIUtagPOINT@@@Z @ 0x1801D6110 (-StartSwipe@AppBarInvoker@@UEAAJIUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InitializeScheduler@AppBarInvoker@@AEAAJXZ @ 0x1801D5D88 (-InitializeScheduler@AppBarInvoker@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall AppBarInvoker::FireEvent(__int64 a1, int a2, int a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, _QWORD, GUID *, __int64 *); // rbx
  int v11; // eax
  __int64 v12; // rdx
  void *v13; // rbx
  __int64 v14; // rax
  int v15; // eax
  unsigned int v16; // edi
  __int64 v17; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  __int64 v19; // [rsp+70h] [rbp+30h] BYREF
  void *ppvOut; // [rsp+88h] [rbp+48h] BYREF

  if ( *(_QWORD *)(a1 + 80) )
  {
    if ( !*(_QWORD *)(a1 + 56) )
    {
      v6 = AppBarInvoker::InitializeScheduler((AppBarInvoker *)a1);
      v7 = v6;
      if ( v6 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x152,
          (__int64)"shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp",
          (const char *)(unsigned int)v6);
        return v7;
      }
    }
    if ( a2 == 1 )
    {
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
      if ( IUnknown_QueryService(
             *(IUnknown **)(a1 + 16),
             &IID_IImmersiveApplicationManager,
             &GUID_bf63999f_7411_40da_861c_df72c0ffee84,
             &ppvOut) >= 0 )
        (*(void (__fastcall **)(void *, _QWORD, __int64))(*(_QWORD *)ppvOut + 64LL))(ppvOut, *(_QWORD *)(a1 + 80), 1LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
    }
    v19 = 0LL;
    v9 = *(_QWORD *)(a1 + 80);
    v10 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v9 + 24LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
    v11 = v10(v9, 0LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &v19);
    v7 = v11;
    if ( v11 < 0 )
    {
      v12 = 353LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (__int64)"shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp",
        (const char *)(unsigned int)v11);
LABEL_23:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
      return v7;
    }
    v17 = 0LL;
    v11 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v19 + 32LL))(v19, &v17);
    v7 = v11;
    if ( v11 < 0 )
    {
      v12 = 356LL;
      goto LABEL_14;
    }
    v13 = operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
    ppvOut = v13;
    if ( v13 )
    {
      v14 = v17;
      *((_DWORD *)v13 + 10) = 1;
      *((_DWORD *)v13 + 11) = 0;
      *((_DWORD *)v13 + 12) = 0;
      *((_QWORD *)v13 + 7) = 0LL;
      *((_DWORD *)v13 + 16) = 0;
      *(_QWORD *)v13 = &CAppBarTask::`vftable'{for `IRunnableTask'};
      *((_QWORD *)v13 + 1) = &CAppBarTask::`vftable'{for `IServiceProvider'};
      *((_QWORD *)v13 + 2) = &CRunnableTask::`vftable'{for `IQueryContinue'};
      *((_QWORD *)v13 + 3) = &CAppBarTask::`vftable'{for `IObjectWithCancelEvent'};
      *((_QWORD *)v13 + 4) = &CAppBarTask::`vftable'{for `ITestRunnableTask'};
      *((_QWORD *)v13 + 9) = v14;
      *((_DWORD *)v13 + 20) = a2;
      *((_DWORD *)v13 + 21) = a3;
    }
    else
    {
      v13 = 0LL;
    }
    ppvOut = v13;
    if ( !v13 )
    {
      v7 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x167,
        (__int64)"shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp",
        (const char *)0x8007000ELL);
      goto LABEL_23;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 8LL))(v13);
    v15 = (*(__int64 (__fastcall **)(_QWORD, void *, void *, __int64, int))(**(_QWORD **)(a1 + 56) + 24LL))(
            *(_QWORD *)(a1 + 56),
            v13,
            &TOID_EdgeGestureCallbacks,
            v17,
            0x10000000);
    v16 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x16B,
        (__int64)"shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp",
        (const char *)(unsigned int)v15);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
      v7 = v16;
      goto LABEL_23;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
  }
  return 0LL;
}
