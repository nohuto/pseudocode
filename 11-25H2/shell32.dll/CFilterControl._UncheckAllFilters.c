/*
 * XREFs of ?_UncheckAllFilters@CFilterControl@@AEAAXXZ
 * Callers:
 *     ?_InsertFilters@CFilterControl@@AEAAJH@Z
 *     ?OnPropCtrlInvoke@CFilterControl@@UEAAJPEAUIFilterCondition@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CFilterControl::_UncheckAllFilters(CFilterControl *this)
{
  unsigned int i; // ebx
  unsigned int v3; // [rsp+30h] [rbp-18h] BYREF

  v3 = 0;
  *((_DWORD *)this + 38) = 1;
  if ( (*(int (__fastcall **)(_QWORD, __int64, _QWORD, unsigned int *))(**((_QWORD **)this + 8) + 72LL))(
         *((_QWORD *)this + 8),
         1LL,
         0LL,
         &v3) >= 0 )
  {
    for ( i = 0; i < v3; ++i )
    {
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 8) + 88LL))(*((_QWORD *)this + 8), 1LL, i);
    }
  }
  *((_DWORD *)this + 38) = 0;
}
