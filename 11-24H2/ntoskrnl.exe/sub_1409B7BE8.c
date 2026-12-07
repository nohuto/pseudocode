/*
 * XREFs of sub_1409B7BE8
 * Callers:
 *     sub_14081CFF0
 *     sub_1409B8D4C
 * Callees:
 *     WbMakeUserDataPagesKernelWritable
 *     WbMakeUserExecutablePagesKernelWritable
 */

__int64 __fastcall sub_1409B7BE8(void *a1, ULONG a2, int a3, PMDL *a4, _QWORD *a5)
{
  if ( a3 )
  {
    return WbMakeUserExecutablePagesKernelWritable(a1, a2, a4, a5);
  }
  else
  {
    return WbMakeUserDataPagesKernelWritable(a1, a2, a4, a5);
  }
}
