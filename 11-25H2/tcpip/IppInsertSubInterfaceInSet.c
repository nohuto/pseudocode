/*
 * XREFs of IppInsertSubInterfaceInSet @ 0x14010FFC8
 * Callers:
 *     IppCreateSubInterface @ 0x14010FBC4 (IppCreateSubInterface.c)
 * Callees:
 *     memcmp @ 0x1401B71E0 (memcmp.c)
 */

_QWORD *__fastcall IppInsertSubInterfaceInSet(_QWORD *a1, _QWORD *a2)
{
  _QWORD *i; // rbx
  _QWORD *v5; // rcx
  _QWORD *result; // rax

  for ( i = (_QWORD *)*a1; i != a1; i = (_QWORD *)*i )
  {
    if ( memcmp(i - 7, a2 + 2, 8uLL) > 0 )
      break;
  }
  v5 = (_QWORD *)i[1];
  result = a2 + 9;
  if ( (_QWORD *)*v5 != i )
    __fastfail(3u);
  *result = i;
  a2[10] = v5;
  *v5 = result;
  i[1] = result;
  return result;
}
