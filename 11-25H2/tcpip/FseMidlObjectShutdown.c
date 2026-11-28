/*
 * XREFs of FseMidlObjectShutdown @ 0x1401AF9B0
 * Callers:
 *     PtClientUninitialize @ 0x1401ADDC0 (PtClientUninitialize.c)
 *     PtSocketClientInitialize @ 0x1401ADE94 (PtSocketClientInitialize.c)
 * Callees:
 *     <none>
 */

__int64 FseMidlObjectShutdown()
{
  __int64 result; // rax

  if ( gFseMidlObject )
    result = MesHandleFree(gFseMidlObject);
  gFseMidlObject = 0LL;
  return result;
}
