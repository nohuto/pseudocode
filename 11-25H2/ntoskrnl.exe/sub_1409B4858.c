/*
 * XREFs of sub_1409B4858
 * Callers:
 *     sub_140819EF0
 *     sub_1409B59BC
 * Callees:
 *     WbMakeUserDataPagesKernelWritable
 *     WbMakeUserExecutablePagesKernelWritable
 */

__int64 __fastcall sub_1409B4858(void *a1, ULONG a2, int a3, PMDL *a4, _QWORD *a5)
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
