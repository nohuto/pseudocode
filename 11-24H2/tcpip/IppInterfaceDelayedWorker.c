/*
 * XREFs of IppInterfaceDelayedWorker @ 0x140111050
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IppInterfaceDelayedWorker(_QWORD *a1)
{
  _QWORD *v2; // rcx
  __int64 result; // rax

  do
  {
    v2 = a1;
    a1 = (_QWORD *)*a1;
    result = ((__int64 (*)(void))v2[1])();
  }
  while ( a1 );
  return result;
}
