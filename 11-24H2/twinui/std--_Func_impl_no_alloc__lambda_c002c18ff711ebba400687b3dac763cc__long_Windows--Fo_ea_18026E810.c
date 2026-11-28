/*
 * XREFs of std::_Func_impl_no_alloc__lambda_c002c18ff711ebba400687b3dac763cc__long_Windows::Foundation::Collections::IPropertySet___::_Do_call @ 0x18026E810
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z @ 0x18002F450 (-ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundati.c)
 */

__int64 __fastcall std::_Func_impl_no_alloc__lambda_c002c18ff711ebba400687b3dac763cc__long_Windows::Foundation::Collections::IPropertySet___::_Do_call(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v2; // r9
  const unsigned __int16 *v3; // rdx
  __int64 v4; // r8
  const unsigned __int16 **v5; // rax
  const unsigned __int16 *v6; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = *a2;
  v3 = (const unsigned __int16 *)a1[4];
  v4 = *(_QWORD *)(a1[1] + 240LL);
  if ( v3 )
    v3 = *(const unsigned __int16 **)v3;
  v5 = (const unsigned __int16 **)a1[2];
  if ( v5 )
    v6 = *v5;
  else
    v6 = 0LL;
  v7 = ActivateApplicationForExperienceWithPropertySet(v6, v3, v4, v2, 0, 0LL);
  v8 = v7;
  if ( v7 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x352,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v7);
  return v8;
}
