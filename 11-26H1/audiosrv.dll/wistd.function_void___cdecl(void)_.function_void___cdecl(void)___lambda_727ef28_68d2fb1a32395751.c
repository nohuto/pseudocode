/*
 * XREFs of wistd::function_void___cdecl(void)_::function_void___cdecl(void)___lambda_727ef2875058b8dfe94d081df87ffa14__void_
 * Callers:
 *     ?RegisterForShellReadyNotifications@AtmosCheck@@AEAAJXZ
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISpatialAudioPositionCalc@@@WRL@Microsoft@@IEAAKXZ
 *     wistd::__function::__func__lambda_727ef2875058b8dfe94d081df87ffa14__void___cdecl(void)_::__func__lambda_727ef2875058b8dfe94d081df87ffa14__void___cdecl(void)_
 */

__int64 __fastcall wistd::function_void___cdecl_void__::function_void___cdecl_void____lambda_727ef2875058b8dfe94d081df87ffa14__void_(
        __int64 a1,
        _QWORD *a2)
{
  __int64 *v3; // rdx

  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 112) = wistd::__function::__func__lambda_727ef2875058b8dfe94d081df87ffa14__void___cdecl_void__::__func__lambda_727ef2875058b8dfe94d081df87ffa14__void___cdecl_void__(
                            (_QWORD *)(a1 + 8),
                            a2);
  Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(v3);
  return a1;
}
