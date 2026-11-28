/*
 * XREFs of wistd::__function::__func__lambda_3fd59cce235b8e596183540d3f53613c__void___cdecl(void)_::__func__lambda_3fd59cce235b8e596183540d3f53613c__void___cdecl(void)_ @ 0x180198CE0
 * Callers:
 *     ??0CLockScreenPreview@Personalization@SystemSettings@@QEAA@XZ @ 0x180198D14 (--0CLockScreenPreview@Personalization@SystemSettings@@QEAA@XZ.c)
 *     wistd::__function::__func__lambda_3fd59cce235b8e596183540d3f53613c__void___cdecl(void)_::__move @ 0x180199B10 (wistd--__function--__func__lambda_3fd59cce235b8e596183540d3f53613c__void___cdecl(void)_--__move.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall wistd::__function::__func__lambda_3fd59cce235b8e596183540d3f53613c__void___cdecl_void__::__func__lambda_3fd59cce235b8e596183540d3f53613c__void___cdecl_void__(
        _QWORD *a1,
        _QWORD *a2)
{
  *a1 = &off_180316F30;
  a1[1] = 0LL;
  if ( a1 + 1 != a2 )
  {
    a1[1] = *a2;
    *a2 = 0LL;
  }
  a1[2] = a2[1];
  return a1;
}
