/*
 * XREFs of _CmOpenInstallerClassRegKey
 * Callers:
 *     _CmCreateInstallerClassWorker
 *     _CmDeleteInstallerClassMappedPropertyFromRegValue
 *     _CmSetInstallerClassMappedPropertyFromRegValue
 *     _CmSetInstallerClassRegPropWorker
 *     _PnpDispatchInstallerClass
 *     PipCallDriverAddDevice
 * Callees:
 *     _CmOpenCommonClassRegKey
 */

__int64 __fastcall CmOpenInstallerClassRegKey(
        __int64 a1,
        const WCHAR *a2,
        __int64 a3,
        __int64 a4,
        ACCESS_MASK a5,
        char a6,
        HANDLE *a7,
        _DWORD *a8)
{
  return CmOpenCommonClassRegKey(a1, a2, 32, 0, a5, a6, a7, a8);
}
