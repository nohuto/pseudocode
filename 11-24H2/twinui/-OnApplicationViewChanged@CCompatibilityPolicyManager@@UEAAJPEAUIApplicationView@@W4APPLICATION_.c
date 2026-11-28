/*
 * XREFs of ?OnApplicationViewChanged@CCompatibilityPolicyManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x18007F900
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_UpdatePolicyForView@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@@Z @ 0x180038C08 (-_UpdatePolicyForView@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?_NotifyPolicyChange@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x18007F9D8 (-_NotifyPolicyChange@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  unsigned int v14; // [rsp+40h] [rbp+18h] BYREF

  v5 = a3 - 10;
  if ( !v5 || (v6 = v5 - 3) == 0 )
  {
    updated = CCompatibilityPolicyManager::_UpdatePolicyForView((CCompatibilityPolicyManager *)(a1 - 144), a2);
    if ( updated >= 0 )
      return 0LL;
    v12 = 104LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
      (const char *)(unsigned int)updated);
    return (unsigned int)updated;
  }
  if ( v6 != 1 )
    return 0LL;
  v8 = *(_QWORD *)a2;
  v14 = 0;
  v9 = (*(__int64 (__fastcall **)(struct IApplicationView *, unsigned int *))(v8 + 248))(a2, &v14);
  v10 = v9;
  if ( v9 >= 0 )
  {
    updated = CCompatibilityPolicyManager::_NotifyPolicyChange(a1 - 144, a2, v14);
    if ( updated >= 0 )
      return 0LL;
    v12 = 113LL;
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x70,
    (__int64)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
    (const char *)(unsigned int)v9);
  return v10;
}
