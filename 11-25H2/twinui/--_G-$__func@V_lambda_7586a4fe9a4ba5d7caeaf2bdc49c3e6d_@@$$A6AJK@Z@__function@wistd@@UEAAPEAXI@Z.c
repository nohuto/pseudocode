/*
 * XREFs of ??_G?$__func@V_lambda_7586a4fe9a4ba5d7caeaf2bdc49c3e6d_@@$$A6AJK@Z@__function@wistd@@UEAAPEAXI@Z @ 0x180178280
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$__func@V_lambda_ec4f030b363dcf9b2b4a7a02c43a04d8_@@$$A6AJK@Z@__function@wistd@@UEAA@XZ @ 0x180177F80 (--1-$__func@V_lambda_ec4f030b363dcf9b2b4a7a02c43a04d8_@@$$A6AJK@Z@__function@wistd@@UEAA@XZ.c)
 */

_QWORD *__fastcall wistd::__function::__func<_lambda_7586a4fe9a4ba5d7caeaf2bdc49c3e6d_,long (unsigned long)>::`scalar deleting destructor'(
        _QWORD *a1,
        char a2)
{
  wistd::__function::__func<_lambda_ec4f030b363dcf9b2b4a7a02c43a04d8_,long (unsigned long)>::~__func<_lambda_ec4f030b363dcf9b2b4a7a02c43a04d8_,long (unsigned long)>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x18);
  return a1;
}
