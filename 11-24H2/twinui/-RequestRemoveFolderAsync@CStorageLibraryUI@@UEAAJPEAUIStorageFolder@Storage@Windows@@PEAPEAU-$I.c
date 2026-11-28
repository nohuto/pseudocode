/*
 * XREFs of ?RequestRemoveFolderAsync@CStorageLibraryUI@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x180357B10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800261AC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18004C4E4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$MakeAsyncOperationHelper@V?$CBasicResult@E$0A@@Internal@Windows@@_NVComTaskPoolHandler@23@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@_N@Foundation@1@W4TrustLevel@@PEAV?$AsyncCallbackBase@V?$CBasicResult@E$0A@@Internal@Windows@@@01@@Z @ 0x18015A954 (--$MakeAsyncOperationHelper@V-$CBasicResult@E$0A@@Internal@Windows@@_NVComTaskPoolHandler@23@@In.c)
 *     Windows::Internal::COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_::COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem___lambda_4af098f92d5666742543a53418d89411___ @ 0x18034FED4 (Windows--Internal--COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411__Windows--Inte.c)
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x1803527B4 (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 *     _lambda_4af098f92d5666742543a53418d89411_::__lambda_4af098f92d5666742543a53418d89411_ @ 0x180352B6C (_lambda_4af098f92d5666742543a53418d89411_--__lambda_4af098f92d5666742543a53418d89411_.c)
 *     ??1AsyncWindowOperation@Internal@Windows@@QEAA@XZ @ 0x180352D90 (--1AsyncWindowOperation@Internal@Windows@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CStorageLibraryUI::RequestRemoveFolderAsync(struct IUnknown *a1, __int64 a2, __int64 *a3)
{
  __int64 v6; // rsi
  int ValidatedStorageItem; // ebx
  __int64 (__fastcall ***v8)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v9)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, GUID *, IUnknown **); // rdi
  IUnknown *v12; // rbx
  IUnknown *v13; // rdi
  void *v14; // rax
  __int64 v15; // r8
  __int64 (__fastcall ***v17)(_QWORD, GUID *, __int64 *); // [rsp+20h] [rbp-49h] BYREF
  int v18; // [rsp+28h] [rbp-41h] BYREF
  __int64 v19; // [rsp+2Ch] [rbp-3Dh]
  __int64 v20; // [rsp+38h] [rbp-31h] BYREF
  __int64 v21; // [rsp+40h] [rbp-29h]
  __int64 v22; // [rsp+48h] [rbp-21h] BYREF
  int v23; // [rsp+50h] [rbp-19h]
  __int128 v24; // [rsp+58h] [rbp-11h]
  __int64 v25[2]; // [rsp+68h] [rbp-1h] BYREF
  _BYTE v26[72]; // [rsp+78h] [rbp+Fh] BYREF
  IUnknown *v27; // [rsp+E0h] [rbp+77h] BYREF
  __int64 v28; // [rsp+E8h] [rbp+7Fh] BYREF

  v6 = 0LL;
  *a3 = 0LL;
  v17 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
  ValidatedStorageItem = CStorageItem_GetValidatedStorageItem(a2, 0LL, &v17);
  if ( ValidatedStorageItem >= 0 )
  {
    v28 = 0LL;
    v8 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v17;
    v9 = **v17;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
    ValidatedStorageItem = v9(v8, &GUID_d75c13bb_3883_4bd2_9b7a_334ff6d83066, &v28);
    if ( ValidatedStorageItem >= 0 )
    {
      v27 = 0LL;
      v10 = v28;
      v11 = *(__int64 (__fastcall **)(__int64, GUID *, IUnknown **))(*(_QWORD *)v28 + 24LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v27);
      ValidatedStorageItem = v11(v10, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v27);
      if ( ValidatedStorageItem >= 0 )
      {
        v20 = 0LL;
        CMarshaledInterface::Marshal(&v20, &GUID_00000000_0000_0000_c000_000000000046, a1, 2);
        v21 = 0LL;
        if ( !v20 || (v21 = (__int64)&a1[-2], a1 == (struct IUnknown *)16) )
        {
          ValidatedStorageItem = -2147024882;
        }
        else
        {
          v22 = 0LL;
          v23 = 3;
          v24 = 0LL;
          v25[0] = v20;
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v25);
          v25[1] = v21;
          Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(
            (Windows::Internal::AsyncWindowOperation *)v26,
            (const struct Windows::Internal::AsyncWindowOperation *)&v22);
          v12 = v27;
          v13 = (IUnknown *)a1[6].__vftable;
          v18 = 1;
          v19 = 128LL;
          v14 = operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
          if ( v14 )
            v6 = Windows::Internal::COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_::COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem___lambda_4af098f92d5666742543a53418d89411___(
                   (__int64)v14,
                   v25,
                   v13,
                   v12);
          ValidatedStorageItem = Windows::Internal::MakeAsyncOperationHelper<Windows::Internal::CBasicResult<unsigned char,0>,bool,Windows::Internal::ComTaskPoolHandler>(
                                   (__int64)&v18,
                                   a3,
                                   v15,
                                   v6);
          lambda_4af098f92d5666742543a53418d89411_::__lambda_4af098f92d5666742543a53418d89411_(v25);
          Windows::Internal::AsyncWindowOperation::~AsyncWindowOperation((Windows::Internal::AsyncWindowOperation *)&v22);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v27);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
  return (unsigned int)ValidatedStorageItem;
}
