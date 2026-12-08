/*
 * XREFs of std::_Func_impl_no_alloc__lambda_119e30ec0a9e26fba348e0064bbb8813__void_::_Do_call
 * Callers:
 *     <none>
 * Callees:
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ
 *     ?ReevaluateStreamGroups@CAudioResourceManager@@IEAAJPEBGU_GUID@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

void __fastcall std::_Func_impl_no_alloc__lambda_119e30ec0a9e26fba348e0064bbb8813__void_::_Do_call(__int64 a1)
{
  const unsigned __int16 *v1; // rax
  struct _GUID *v2; // rdx
  CAudioResourceManager *v3; // r9
  int v4; // eax
  struct _GUID v5; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = (const unsigned __int16 *)std::wstring::c_str(*(_QWORD *)(a1 + 16));
  v5 = v2[2];
  v4 = CAudioResourceManager::ReevaluateStreamGroups(v3, v1, &v5);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3612LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
      (const char *)(unsigned int)v4);
  }
}
