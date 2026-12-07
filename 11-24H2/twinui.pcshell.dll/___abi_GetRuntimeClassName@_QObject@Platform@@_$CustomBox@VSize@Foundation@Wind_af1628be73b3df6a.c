/*
 * XREFs of ?__abi_GetRuntimeClassName@?QObject@Platform@@?$CustomBox@VSize@Foundation@Windows@@@Details@2@UE$AAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     ?__abi_GetRuntimeClassName@?QObject@Platform@@?$CustomBox@VSize@Foundation@Windows@@@Details@2@W7E$AAAJPEAPEAUHSTRING__@@@Z
 *     ?__abi_GetRuntimeClassName@?QObject@Platform@@?$CustomBox@VSize@Foundation@Windows@@@Details@2@WBA@E$AAAJPEAPEAUHSTRING__@@@Z
 *     ?__abi_GetRuntimeClassName@?QObject@Platform@@?$CustomBox@VSize@Foundation@Windows@@@Details@2@WBI@E$AAAJPEAPEAUHSTRING__@@@Z
 *     ?__abi_GetRuntimeClassName@?QObject@Platform@@?$CustomBox@VSize@Foundation@Windows@@@Details@2@WCI@E$AAAJPEAPEAUHSTRING__@@@Z
 * Callees:
 *     ?__windowsCreateString@__winRT@@YAJPEB_WHPEAPEAUHSTRING__@@@Z
 */

HRESULT __fastcall ___abi_GetRuntimeClassName__QObject_Platform____CustomBox_VSize_Foundation_Windows___Details_2_UE_AAAJPEAPEAUHSTRING_____Z(
        __int64 a1,
        HSTRING *a2)
{
  return __winRT::__windowsCreateString(L"Windows.Foundation.IReference`1<Windows.Foundation.Size>", 0x38u, a2);
}
