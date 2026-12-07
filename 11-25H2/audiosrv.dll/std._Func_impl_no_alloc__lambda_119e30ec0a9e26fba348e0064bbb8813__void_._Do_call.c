/*
 * XREFs of std::_Func_impl_no_alloc__lambda_119e30ec0a9e26fba348e0064bbb8813__void_::_Do_call
 * Callers:
 *     <none>
 * Callees:
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ
 *     ?ReevaluateStreamGroups@CAudioResourceManager@@IEAAJPEBGU_GUID@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

void __fastcall std::_Func_impl_no_alloc__lambda_119e30ec0a9e26fba348e0064bbb8813__void_::_Do_call(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  const unsigned __int16 *v3; // rax
  struct _GUID *v4; // rdx
  CAudioResourceManager *v5; // r9
  int v6; // eax
  struct _GUID v7; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = (const unsigned __int16 *)std::wstring::c_str(*(_QWORD *)(a1 + 16), a1, a3, *(_QWORD *)(a1 + 8));
  v7 = v4[2];
  v6 = CAudioResourceManager::ReevaluateStreamGroups(v5, v3, &v7);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3612LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
      (const char *)(unsigned int)v6);
  }
}
