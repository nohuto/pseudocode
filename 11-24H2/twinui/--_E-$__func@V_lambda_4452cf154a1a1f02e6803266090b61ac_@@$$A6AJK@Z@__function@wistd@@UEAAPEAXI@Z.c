/*
 * XREFs of ??_E?$__func@V_lambda_4452cf154a1a1f02e6803266090b61ac_@@$$A6AJK@Z@__function@wistd@@UEAAPEAXI@Z @ 0x180178BD0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$__func@V_lambda_ceb248d1c1845832083c32fc32366ac8_@@$$A6AJK@Z@__function@wistd@@UEAA@XZ @ 0x1801788E4 (--1-$__func@V_lambda_ceb248d1c1845832083c32fc32366ac8_@@$$A6AJK@Z@__function@wistd@@UEAA@XZ.c)
 */

_QWORD *__fastcall wistd::__function::__func<_lambda_4452cf154a1a1f02e6803266090b61ac_,long (unsigned long)>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  wistd::__function::__func<_lambda_ceb248d1c1845832083c32fc32366ac8_,long (unsigned long)>::~__func<_lambda_ceb248d1c1845832083c32fc32366ac8_,long (unsigned long)>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x18);
  return a1;
}
