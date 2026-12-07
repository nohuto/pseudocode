/*
 * XREFs of std::_Func_impl_no_alloc__lambda_e928bf8df0998d346dd41cf90997d53c__void_::_Do_call
 * Callers:
 *     <none>
 * Callees:
 *     ?ReevaluateStreamGroups@CAudioResourceManager@@IEAAJPEBGU_GUID@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

void __fastcall std::_Func_impl_no_alloc__lambda_e928bf8df0998d346dd41cf90997d53c__void_::_Do_call(__int64 a1)
{
  const unsigned __int16 *v1; // rdx
  struct _GUID v2; // xmm0
  CAudioResourceManager *v3; // rcx
  int v4; // eax
  struct _GUID v5; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = *(const unsigned __int16 **)(a1 + 16);
  if ( *((_QWORD *)v1 + 3) > 7uLL )
  {
    v1 = *(const unsigned __int16 **)v1;
  }
  v2 = *(struct _GUID *)(a1 + 32);
  v3 = *(CAudioResourceManager **)(a1 + 8);
  v5 = v2;
  v4 = CAudioResourceManager::ReevaluateStreamGroups(v3, v1, &v5);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3793LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
      (const char *)(unsigned int)v4);
  }
}
