/*
 * XREFs of _lambda_5a12ce77cac226cc097894d01f19b331_::_lambda_5a12ce77cac226cc097894d01f19b331__0 @ 0x180180598
 * Callers:
 *     ?LogSuggestionClick@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@PEBGPEAUIObjectArray@@II1PEAPEAG@Z @ 0x180189650 (-LogSuggestionClick@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@PEBGPEAUIObjectArray@@II1.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C10C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@VCConnectedSearchShellService@@@WRL@Microsoft@@IEBAXXZ @ 0x1800554B0 (-InternalAddRef@-$ComPtr@VCConnectedSearchShellService@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall lambda_5a12ce77cac226cc097894d01f19b331_::_lambda_5a12ce77cac226cc097894d01f19b331__0(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _DWORD *a6,
        _DWORD *a7,
        __int64 a8)
{
  __int64 v9; // r10
  __int64 *v10; // r9
  __int64 v11; // rax
  __int64 result; // rax

  *(_QWORD *)a1 = *a2;
  Microsoft::WRL::ComPtr<CConnectedSearchShellService>::InternalAddRef((__int64 *)a1);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(v9 + 8);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(v9 + 16);
  *(_QWORD *)(a1 + 8) = *(_QWORD *)v9;
  *(_QWORD *)v9 = 0LL;
  *(_QWORD *)(v9 + 16) = 0LL;
  *(_QWORD *)(v9 + 8) = 0LL;
  *(_BYTE *)(v9 + 24) = 1;
  v11 = *v10;
  *(_BYTE *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 40) = v11;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(a1 + 40));
  *(_BYTE *)(a1 + 72) = 0;
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a5 + 8);
  *(_QWORD *)(a1 + 64) = *(_QWORD *)(a5 + 16);
  *(_QWORD *)(a1 + 48) = *(_QWORD *)a5;
  *(_QWORD *)a5 = 0LL;
  *(_QWORD *)(a5 + 16) = 0LL;
  *(_QWORD *)(a5 + 8) = 0LL;
  *(_BYTE *)(a5 + 24) = 1;
  *(_DWORD *)(a1 + 80) = *a6;
  *(_DWORD *)(a1 + 84) = *a7;
  *(_BYTE *)(a1 + 112) = 0;
  *(_QWORD *)(a1 + 96) = *(_QWORD *)(a8 + 8);
  *(_QWORD *)(a1 + 104) = *(_QWORD *)(a8 + 16);
  *(_QWORD *)(a1 + 88) = *(_QWORD *)a8;
  result = a1;
  *(_QWORD *)a8 = 0LL;
  *(_QWORD *)(a8 + 16) = 0LL;
  *(_QWORD *)(a8 + 8) = 0LL;
  *(_BYTE *)(a8 + 24) = 1;
  return result;
}
