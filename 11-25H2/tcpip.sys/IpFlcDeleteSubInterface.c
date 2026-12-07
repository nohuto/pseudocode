/*
 * XREFs of IpFlcDeleteSubInterface
 * Callers:
 *     <none>
 * Callees:
 *     IppDeleteSubInterface
 *     IppDereferenceSubInterface
 */

__int64 __fastcall IpFlcDeleteSubInterface(_QWORD *a1)
{
  _QWORD *v1; // rbx

  v1 = (_QWORD *)a1[1];
  v1[6] = *a1;
  IppDeleteSubInterface((__int64)v1);
  IppDereferenceSubInterface(v1);
  return 259LL;
}
