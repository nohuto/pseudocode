/*
 * XREFs of ReleaseActCtx @ 0x1800F0370
 * Callers:
 *     <none>
 * Callees:
 *     IsFindActCtxSectionGuidWorkerPresent @ 0x1801318B4 (IsFindActCtxSectionGuidWorkerPresent.c)
 */

void __stdcall ReleaseActCtx(HANDLE hActCtx)
{
  if ( (unsigned __int8)IsFindActCtxSectionGuidWorkerPresent() )
    ReleaseActCtxWorker(hActCtx);
}
