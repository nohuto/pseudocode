/*
 * XREFs of ??0?$__func@V_lambda_8f7038ce58710f3bc2a934ebe13b9ffd_@@$$A6AJK@Z@__function@wistd@@QEAA@$$QEAV_lambda_8f7038ce58710f3bc2a934ebe13b9ffd_@@@Z @ 0x18010A06C
 * Callers:
 *     ?__move@?$__func@V_lambda_8f7038ce58710f3bc2a934ebe13b9ffd_@@$$A6AJK@Z@__function@wistd@@UEAAXPEAV?$__base@$$A6AJK@Z@23@@Z @ 0x18037A7C0 (-__move@-$__func@V_lambda_8f7038ce58710f3bc2a934ebe13b9ffd_@@$$A6AJK@Z@__function@wistd@@UEAAXPE.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall wistd::__function::__func<_lambda_8f7038ce58710f3bc2a934ebe13b9ffd_,long (unsigned long)>::__func<_lambda_8f7038ce58710f3bc2a934ebe13b9ffd_,long (unsigned long)>(
        _QWORD *a1,
        _QWORD *a2)
{
  *a1 = &wistd::__function::__func<_lambda_8f7038ce58710f3bc2a934ebe13b9ffd_,long (unsigned long)>::`vftable';
  a1[1] = 0LL;
  if ( a1 + 1 != a2 )
  {
    a1[1] = *a2;
    *a2 = 0LL;
  }
  a1[2] = a2[1];
  return a1;
}
