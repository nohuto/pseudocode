/*
 * XREFs of _lambda_2db3897e18f161b6a2109038c2a61c3c_::_lambda_2db3897e18f161b6a2109038c2a61c3c__0
 * Callers:
 *     ?LogSuggestionClickWithViewport@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@W4UI_INPUT_METHOD@@PEAUIViewportData@@@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalAddRef@?$ComPtr@VCConnectedSearchShellService@@@WRL@Microsoft@@IEBAXXZ
 */

__int64 __fastcall lambda_2db3897e18f161b6a2109038c2a61c3c_::_lambda_2db3897e18f161b6a2109038c2a61c3c__0(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5,
        _QWORD *a6,
        _DWORD *a7,
        _QWORD *a8,
        _DWORD *a9)
{
  __int64 v10; // r10
  __int64 v11; // r9
  __int64 v12; // rax
  __int64 result; // rax

  *(_QWORD *)a1 = *a2;
  Microsoft::WRL::ComPtr<CConnectedSearchShellService>::InternalAddRef((_EVENT_DATA_DESCRIPTOR *)a1);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(v10 + 8);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(v10 + 16);
  *(_QWORD *)(a1 + 8) = *(_QWORD *)v10;
  *(_QWORD *)v10 = 0LL;
  *(_QWORD *)(v10 + 16) = 0LL;
  *(_QWORD *)(v10 + 8) = 0LL;
  *(_BYTE *)(v10 + 24) = 1;
  v12 = *(_QWORD *)(v11 + 8);
  *(_BYTE *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 48) = v12;
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(v11 + 16);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)v11;
  *(_QWORD *)v11 = 0LL;
  *(_QWORD *)(v11 + 16) = 0LL;
  *(_QWORD *)(v11 + 8) = 0LL;
  *(_BYTE *)(a1 + 64) = 0;
  *(_BYTE *)(v11 + 24) = 1;
  *(_QWORD *)(a1 + 72) = *a5;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(a1 + 72));
  *(_QWORD *)(a1 + 80) = *a6;
  *(_DWORD *)(a1 + 88) = *a7;
  *(_QWORD *)(a1 + 96) = *a8;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(a1 + 96));
  result = a1;
  *(_DWORD *)(a1 + 104) = *a9;
  return result;
}
