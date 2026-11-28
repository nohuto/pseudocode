/*
 * XREFs of ZombifyActCtx @ 0x18012C440
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     IsFindActCtxSectionGuidWorkerPresent @ 0x180127CAC (IsFindActCtxSectionGuidWorkerPresent.c)
 */

BOOL __stdcall ZombifyActCtx(HANDLE hActCtx)
{
  if ( IsFindActCtxSectionGuidWorkerPresent() )
    return ZombifyActCtxWorker(hActCtx);
  BaseSetLastNTError(-1073741822);
  return 0;
}
