/*
 * XREFs of Microsoft::WRL::Details::MakeAndInitialize_CLambdaCommandHandler_IPopupCommand_unsigned_int_const_&_unsigned_int_const_&__lambda_ec1faf3780b50c0982032afb3f78ef2c___
 * Callers:
 *     ?_ExecSimpleDialogThreadProc@@YAKPEAX@Z
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFileSystemBindData@@UIFileSystemBindData2@@@Details@WRL@Microsoft@@IEAA@XZ
 *     ??1?$MakeAllocator@VCCacheEntry@SyncStatus@Shell@Windows@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CLambdaCommandHandler::RuntimeClassInitialize_unsigned_int__lambda_ec1faf3780b50c0982032afb3f78ef2c___
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize_CLambdaCommandHandler_IPopupCommand_unsigned_int_const___unsigned_int_const____lambda_ec1faf3780b50c0982032afb3f78ef2c___(
        _QWORD *a1,
        int *a2,
        unsigned int *a3,
        _QWORD *a4)
{
  LPVOID v8; // rax
  __int64 v9; // rbx
  int v10; // edi
  struct Microsoft::WRL::Details::ModuleBase *v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v15; // [rsp+20h] [rbp-38h] BYREF

  *a1 = 0LL;
  v8 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v15 = (__int64)v8;
  v9 = (__int64)v8;
  if ( v8 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFileSystemBindData,IFileSystemBindData2>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFileSystemBindData,IFileSystemBindData2>((__int64)v8);
    *(_QWORD *)v9 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler,IPopupCommand>::`vftable'{for `IPopupCommandHandler'};
    v11 = Microsoft::WRL::Details::ModuleBase::module_;
    *(_QWORD *)(v9 + 8) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler,IPopupCommand>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPopupCommand>'};
    if ( v11 )
    {
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v11 + 8LL))(v11);
    }
    *(_QWORD *)(v9 + 24) = 0LL;
    *(_DWORD *)(v9 + 32) = 0;
    *(_QWORD *)(v9 + 40) = 0LL;
    v15 = 0LL;
    *(_QWORD *)v9 = &CLambdaCommandHandler::`vftable'{for `IPopupCommandHandler'};
    *(_QWORD *)(v9 + 8) = &CBaseCommandHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPopupCommand>'};
    *(_QWORD *)(v9 + 48) = 0LL;
    v10 = CLambdaCommandHandler::RuntimeClassInitialize_unsigned_int__lambda_ec1faf3780b50c0982032afb3f78ef2c___(
            v9,
            *a2,
            *a3,
            a4,
            v15);
    v12 = v9;
    v13 = *(_QWORD *)v9;
    if ( v10 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, GUID *, _QWORD *))v13)(
              v9,
              &GUID_4452ce09_0488_4ca7_a896_c4f140907549,
              a1);
      v12 = v9;
      v13 = *(_QWORD *)v9;
    }
    (*(void (__fastcall **)(__int64))(v13 + 16))(v12);
  }
  else
  {
    v10 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<Windows::Shell::SyncStatus::CCacheEntry>::~MakeAllocator<Windows::Shell::SyncStatus::CCacheEntry>((void **)&v15);
  return (unsigned int)v10;
}
