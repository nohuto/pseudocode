/*
 * XREFs of DsReadNgcKeyW @ 0x180135E20
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     IsDsWriteNgcKeyWWorkerPresent @ 0x180131F68 (IsDsWriteNgcKeyWWorkerPresent.c)
 */

__int64 __fastcall DsReadNgcKeyW(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  if ( IsDsWriteNgcKeyWWorkerPresent() )
    return DsReadNgcKeyWWorker(a1, a2, a3, a4);
  BaseSetLastNTError(-1073741822);
  return 127LL;
}
