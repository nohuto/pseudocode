/*
 * XREFs of _lambda_91e1e6705d5da09dc09487157dc459bf_::_lambda_91e1e6705d5da09dc09487157dc459bf_ @ 0x1801B2CB0
 * Callers:
 *     ?_ExecuteActionThroughUriScheme@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEBGW4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@PEAUHSTRING__@@PEAUHWND__@@@Z @ 0x1801B8D14 (-_ExecuteActionThroughUriScheme@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C10C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall lambda_91e1e6705d5da09dc09487157dc459bf_::_lambda_91e1e6705d5da09dc09487157dc459bf_(
        __int64 a1,
        _QWORD *a2,
        _BYTE *a3,
        __int64 a4,
        int *a5,
        _QWORD *a6,
        _QWORD *a7,
        _DWORD *a8,
        __int64 a9)
{
  int v12; // ecx
  __int64 result; // rax

  *(_QWORD *)a1 = *a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)a1);
  *(_BYTE *)(a1 + 8) = *a3;
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a4 + 8);
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a4 + 16);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)a4;
  *(_QWORD *)a4 = 0LL;
  *(_QWORD *)(a4 + 16) = 0LL;
  *(_QWORD *)(a4 + 8) = 0LL;
  *(_BYTE *)(a4 + 24) = 1;
  v12 = *a5;
  *(_BYTE *)(a1 + 40) = 0;
  *(_DWORD *)(a1 + 48) = v12;
  *(_QWORD *)(a1 + 56) = *a6;
  *(_QWORD *)(a1 + 64) = *a7;
  *(_DWORD *)(a1 + 72) = *a8;
  *(_BYTE *)(a1 + 104) = 0;
  *(_QWORD *)(a1 + 88) = *(_QWORD *)(a9 + 8);
  *(_QWORD *)(a1 + 96) = *(_QWORD *)(a9 + 16);
  *(_QWORD *)(a1 + 80) = *(_QWORD *)a9;
  result = a1;
  *(_QWORD *)a9 = 0LL;
  *(_QWORD *)(a9 + 16) = 0LL;
  *(_QWORD *)(a9 + 8) = 0LL;
  *(_BYTE *)(a9 + 24) = 1;
  return result;
}
