/*
 * XREFs of DsWriteNgcKeyW @ 0x18012C3D0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     IsDsWriteNgcKeyWWorkerPresent @ 0x180128360 (IsDsWriteNgcKeyWWorkerPresent.c)
 */

__int64 __fastcall DsWriteNgcKeyW(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  if ( IsDsWriteNgcKeyWWorkerPresent() )
    return DsWriteNgcKeyWWorker(a1, a2, a3, a4);
  BaseSetLastNTError(-1073741822);
  return 127LL;
}
