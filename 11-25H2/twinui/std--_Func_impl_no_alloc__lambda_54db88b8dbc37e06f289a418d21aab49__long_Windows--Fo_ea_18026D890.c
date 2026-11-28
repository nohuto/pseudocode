/*
 * XREFs of std::_Func_impl_no_alloc__lambda_54db88b8dbc37e06f289a418d21aab49__long_Windows::Foundation::Collections::IPropertySet___::_Do_call @ 0x18026D890
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ActivateApplicationForExperienceWithPropertySet@@YAJPEBG0PEAUIInspectable@@0PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z @ 0x18002F714 (-ActivateApplicationForExperienceWithPropertySet@@YAJPEBG0PEAUIInspectable@@0PEAUIPropertySet@Co.c)
 */

__int64 __fastcall std::_Func_impl_no_alloc__lambda_54db88b8dbc37e06f289a418d21aab49__long_Windows::Foundation::Collections::IPropertySet___::_Do_call(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v2; // r8
  _QWORD *v3; // rdx
  __int64 v4; // r10
  __int64 v5; // r9
  __int64 *v6; // rax
  __int64 v7; // rcx
  int v8; // eax
  unsigned int v9; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = *a2;
  v3 = (_QWORD *)a1[4];
  v4 = a1[6];
  v5 = *(_QWORD *)(a1[1] + 240LL);
  if ( v3 )
    v3 = (_QWORD *)*v3;
  v6 = (__int64 *)a1[2];
  if ( v6 )
    v7 = *v6;
  else
    v7 = 0LL;
  v8 = ActivateApplicationForExperienceWithPropertySet(v7, (__int64)v3, v4, v5, v2, 0, 0LL);
  v9 = v8;
  if ( v8 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3AF,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v8);
  return v9;
}
