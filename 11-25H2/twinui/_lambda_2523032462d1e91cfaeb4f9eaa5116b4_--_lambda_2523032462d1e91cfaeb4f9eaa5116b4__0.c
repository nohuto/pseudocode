/*
 * XREFs of _lambda_2523032462d1e91cfaeb4f9eaa5116b4_::_lambda_2523032462d1e91cfaeb4f9eaa5116b4__0 @ 0x18017F8EC
 * Callers:
 *     ?LogSuggestionItemLayout@CConnectedSearchShellService@@UEAAJPEBG0PEAUIObjectArray@@@Z @ 0x1801894E0 (-LogSuggestionItemLayout@CConnectedSearchShellService@@UEAAJPEBG0PEAUIObjectArray@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C11C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@VCConnectedSearchShellService@@@WRL@Microsoft@@IEBAXXZ @ 0x1800554C0 (-InternalAddRef@-$ComPtr@VCConnectedSearchShellService@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall lambda_2523032462d1e91cfaeb4f9eaa5116b4_::_lambda_2523032462d1e91cfaeb4f9eaa5116b4__0(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 *a6,
        _QWORD *a7)
{
  __int64 v8; // r10
  __int64 v9; // r9
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rcx

  *(_QWORD *)a1 = *a2;
  Microsoft::WRL::ComPtr<CConnectedSearchShellService>::InternalAddRef((__int64 *)a1);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(v8 + 8);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(v8 + 16);
  *(_QWORD *)(a1 + 8) = *(_QWORD *)v8;
  *(_QWORD *)v8 = 0LL;
  *(_QWORD *)(v8 + 16) = 0LL;
  *(_QWORD *)(v8 + 8) = 0LL;
  *(_BYTE *)(v8 + 24) = 1;
  v10 = *(_QWORD *)(v9 + 8);
  *(_BYTE *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 48) = v10;
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(v9 + 16);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)v9;
  *(_QWORD *)v9 = 0LL;
  *(_QWORD *)(v9 + 16) = 0LL;
  *(_QWORD *)(v9 + 8) = 0LL;
  *(_BYTE *)(v9 + 24) = 1;
  v11 = *(_QWORD *)(a5 + 8);
  *(_BYTE *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 80) = v11;
  *(_QWORD *)(a1 + 88) = *(_QWORD *)(a5 + 16);
  *(_QWORD *)(a1 + 72) = *(_QWORD *)a5;
  *(_QWORD *)a5 = 0LL;
  *(_QWORD *)(a5 + 16) = 0LL;
  *(_QWORD *)(a5 + 8) = 0LL;
  *(_BYTE *)(a5 + 24) = 1;
  v12 = *a6;
  *(_BYTE *)(a1 + 96) = 0;
  *(_QWORD *)(a1 + 104) = v12;
  *(_QWORD *)(a1 + 112) = *a7;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(a1 + 112));
  return a1;
}
