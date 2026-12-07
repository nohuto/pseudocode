/*
 * XREFs of ?InitSubValueFlags@CAggregateMultipleValues@@UEAAJHH@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     DSA_SetItem
 */

__int64 __fastcall CAggregateMultipleValues::InitSubValueFlags(CAggregateMultipleValues *this, int a2, int a3)
{
  struct _DSA *v3; // rcx
  int pitem; // [rsp+20h] [rbp-18h] BYREF

  v3 = (struct _DSA *)*((_QWORD *)this + 3);
  pitem = a3;
  return !DSA_SetItem(v3, a2, &pitem) ? 0x80004005 : 0;
}
