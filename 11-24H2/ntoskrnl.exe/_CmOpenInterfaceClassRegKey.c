/*
 * XREFs of _CmOpenInterfaceClassRegKey
 * Callers:
 *     _CmDeleteInterfaceClassMappedPropertyFromRegValue
 *     _CmSetInterfaceClassMappedPropertyFromRegValue
 *     _PnpDispatchInterfaceClass
 * Callees:
 *     _CmOpenCommonClassRegKey
 */

__int64 __fastcall CmOpenInterfaceClassRegKey(
        __int64 a1,
        const WCHAR *a2,
        __int64 a3,
        __int64 a4,
        ACCESS_MASK a5,
        char a6,
        HANDLE *a7,
        _DWORD *a8)
{
  return CmOpenCommonClassRegKey(a1, a2, 64, 0, a5, a6, a7, a8);
}
