/*
 * XREFs of ?OnApplicationViewChanged@CCompatibilityPolicyManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_NotifyPolicyChange@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z
 *     ?_UpdatePolicyForView@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCompatibilityPolicyManager::OnApplicationViewChanged(
        __int64 a1,
        struct IApplicationView *a2,
        int a3)
{
  int v5; // r8d
  int v6; // r8d
  __int64 v8; // rax
  int v9; // eax
  unsigned int v10; // edi
  int updated; // ebx
  __int64 v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v14; // [rsp+40h] [rbp+18h] BYREF

  v5 = a3 - 10;
  if ( !v5 || (v6 = v5 - 3) == 0 )
  {
    updated = CCompatibilityPolicyManager::_UpdatePolicyForView((CCompatibilityPolicyManager *)(a1 - 144), a2);
    if ( updated >= 0 )
    {
      return 0LL;
    }
    v12 = 104LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
      (const char *)(unsigned int)updated);
    return (unsigned int)updated;
  }
  if ( v6 != 1 )
  {
    return 0LL;
  }
  v8 = *(_QWORD *)a2;
  v14 = 0;
  v9 = (*(__int64 (__fastcall **)(struct IApplicationView *, int *))(v8 + 248))(a2, &v14);
  v10 = v9;
  if ( v9 >= 0 )
  {
    updated = CCompatibilityPolicyManager::_NotifyPolicyChange(a1 - 144, (__int64)a2, v14);
    if ( updated >= 0 )
    {
      return 0LL;
    }
    v12 = 113LL;
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    112LL,
    (__int64)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
    (const char *)(unsigned int)v9);
  return v10;
}
