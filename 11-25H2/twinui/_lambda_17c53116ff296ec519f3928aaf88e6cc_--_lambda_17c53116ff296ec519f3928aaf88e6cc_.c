/*
 * XREFs of _lambda_17c53116ff296ec519f3928aaf88e6cc_::_lambda_17c53116ff296ec519f3928aaf88e6cc_ @ 0x18021F448
 * Callers:
 *     ?_InvokeActionSpaceFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z @ 0x1802219C4 (-_InvokeActionSpaceFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C11C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall lambda_17c53116ff296ec519f3928aaf88e6cc_::_lambda_17c53116ff296ec519f3928aaf88e6cc_(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3,
        __int64 *a4)
{
  __int64 *v5; // rcx

  *(_DWORD *)a1 = *a2;
  *(_QWORD *)(a1 + 8) = *a3;
  v5 = (__int64 *)(a1 + 16);
  *v5 = *a4;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v5);
  return a1;
}
