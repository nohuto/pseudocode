/*
 * XREFs of ?DeleteValue@CAggregateMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_DeleteItem
 */

__int64 __fastcall CAggregateMultipleValues::DeleteValue(
        CAggregateMultipleValues *this,
        const struct tagPROPVARIANT *a2)
{
  int v4; // ebx
  int i; // [rsp+20h] [rbp-18h] BYREF

  i = 0;
  v4 = (*(__int64 (__fastcall **)(_QWORD, const struct tagPROPVARIANT *, int *))(**((_QWORD **)this + 2) + 56LL))(
         *((_QWORD *)this + 2),
         a2,
         &i);
  if ( !v4 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, const struct tagPROPVARIANT *))(**((_QWORD **)this + 2) + 80LL))(
           *((_QWORD *)this + 2),
           a2);
    if ( v4 >= 0 )
    {
      DSA_DeleteItem(*((HDSA *)this + 3), i);
    }
  }
  return (unsigned int)v4;
}
