/*
 * XREFs of QueryActCtxSettingsW @ 0x1800F4C00
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     IsFindActCtxSectionGuidWorkerPresent @ 0x180127CAC (IsFindActCtxSectionGuidWorkerPresent.c)
 */

BOOL __stdcall QueryActCtxSettingsW(
        DWORD dwFlags,
        HANDLE hActCtx,
        PCWSTR settingsNameSpace,
        PCWSTR settingName,
        PWSTR pvBuffer,
        SIZE_T dwBuffer,
        SIZE_T *pdwWrittenOrRequired)
{
  if ( (unsigned __int8)IsFindActCtxSectionGuidWorkerPresent() )
    return QueryActCtxSettingsWWorker(
             dwFlags,
             hActCtx,
             settingsNameSpace,
             settingName,
             pvBuffer,
             dwBuffer,
             pdwWrittenOrRequired);
  BaseSetLastNTError(-1073741822);
  return 0;
}
