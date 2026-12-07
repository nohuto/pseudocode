/*
 * XREFs of ?__abi_GetRuntimeClassName@?QObject@Platform@@XamlBaseViewController@@UE$AAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     ?__abi_GetRuntimeClassName@?QObject@Platform@@XamlBaseViewController@@W7E$AAAJPEAPEAUHSTRING__@@@Z
 *     ?__abi_GetRuntimeClassName@?QObject@Platform@@XamlBaseViewController@@WBA@E$AAAJPEAPEAUHSTRING__@@@Z
 *     ?__abi_GetRuntimeClassName@?QObject@Platform@@XamlBaseViewController@@WBI@E$AAAJPEAPEAUHSTRING__@@@Z
 *     ?__abi_GetRuntimeClassName@?QObject@Platform@@XamlBaseViewController@@WCI@E$AAAJPEAPEAUHSTRING__@@@Z
 * Callees:
 *     ?__windowsCreateString@__winRT@@YAJPEB_WHPEAPEAUHSTRING__@@@Z
 */

HRESULT __fastcall ___abi_GetRuntimeClassName__QObject_Platform__XamlBaseViewController__UE_AAAJPEAPEAUHSTRING_____Z(
        __int64 a1,
        HSTRING *a2)
{
  return __winRT::__windowsCreateString(L"XamlBaseViewController", 0x16u, a2);
}
