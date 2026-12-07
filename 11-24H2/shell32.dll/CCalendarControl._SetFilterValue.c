/*
 * XREFs of ?_SetFilterValue@CCalendarControl@@AEAAJPEAUIFilterCondition@@@Z
 * Callers:
 *     ?v_SetValue@CCalendarControl@@EEAAJPEAUIUnknown@@@Z
 * Callees:
 *     ?_GetDateRangeFromCondition@CCalendarControl@@AEAAJPEAUICondition@@PEAU_SYSTEMTIME@@1@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCalendarControl::_SetFilterValue(CCalendarControl *this, struct IFilterCondition *a2)
{
  __int64 v2; // rax
  CCalendarControl *v4; // rcx
  int DateRangeFromCondition; // edi
  struct _SYSTEMTIME v6; // xmm0
  struct _SYSTEMTIME v7; // xmm1
  struct ICondition *v9; // [rsp+20h] [rbp-38h] BYREF
  struct _SYSTEMTIME v10; // [rsp+28h] [rbp-30h] BYREF
  struct _SYSTEMTIME v11; // [rsp+38h] [rbp-20h] BYREF

  v2 = *(_QWORD *)a2;
  v9 = 0LL;
  DateRangeFromCondition = (*(__int64 (__fastcall **)(struct IFilterCondition *, struct ICondition **))(v2 + 88))(
                             a2,
                             &v9);
  if ( DateRangeFromCondition >= 0 )
  {
    v10 = 0LL;
    v11 = 0LL;
    DateRangeFromCondition = CCalendarControl::_GetDateRangeFromCondition(v4, v9, &v10, &v11);
    if ( DateRangeFromCondition >= 0 )
    {
      v6 = v10;
      v7 = v11;
      *((_DWORD *)this + 83) = 1;
      *((struct _SYSTEMTIME *)this + 21) = v6;
      *((_DWORD *)this + 82) = 1;
      *((struct _SYSTEMTIME *)this + 22) = v7;
    }
    ((void (__fastcall *)(struct ICondition *))v9->lpVtbl->Release)(v9);
  }
  return (unsigned int)DateRangeFromCondition;
}
