/*
 * XREFs of FseMidlObjectShutdown @ 0x1401AFC10
 * Callers:
 *     PtClientUninitialize @ 0x1401ADF70 (PtClientUninitialize.c)
 *     PtSocketClientInitialize @ 0x1401AE044 (PtSocketClientInitialize.c)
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
