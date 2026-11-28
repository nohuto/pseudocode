/*
 * XREFs of GetCurrentActCtx @ 0x1800EEFB0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     IsFindActCtxSectionGuidWorkerPresent @ 0x1801318B4 (IsFindActCtxSectionGuidWorkerPresent.c)
 */

BOOL __stdcall GetCurrentActCtx(HANDLE *lphActCtx)
{
  if ( (unsigned __int8)IsFindActCtxSectionGuidWorkerPresent() )
    return GetCurrentActCtxWorker(lphActCtx);
  BaseSetLastNTError(-1073741822);
  return 0;
}
