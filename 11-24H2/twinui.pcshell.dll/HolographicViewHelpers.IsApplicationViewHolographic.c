/*
 * XREFs of ?IsApplicationViewHolographic@HolographicViewHelpers@@YA_NPEAUIApplicationView@@@Z
 * Callers:
 *     ?_AddViewItem@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z
 *     ?ShouldIncludeView@AppViewDataSourceAdapter@@MEAA_NPEAUIApplicationView@@@Z
 * Callees:
 *     ?GetCurrentPositioner@PositionerPriority@@UEAA?AW4SHELL_POSITIONER_TYPE@@XZ
 *     ?GetPositionerPriority@CApplicationViewBase@@UEAAJPEAPEAUIShellPositionerPriority@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
bool __fastcall HolographicViewHelpers::IsApplicationViewHolographic(RTL_SRWLOCK *this, struct IApplicationView *a2)
{
  __int64 (__fastcall *v2)(RTL_SRWLOCK *, PVOID *); // rax
  int PositionerPriority; // eax
  __int64 (*v4)(void); // rax
  int CurrentPositioner; // eax
  bool v6; // bl
  struct IShellPositionerPriority *v7; // rcx
  struct IShellPositionerPriority *v9; // rcx
  struct IShellPositionerPriority *v10; // [rsp+30h] [rbp+8h] BYREF

  v10 = 0LL;
  v2 = (__int64 (__fastcall *)(RTL_SRWLOCK *, PVOID *))*((_QWORD *)this->Ptr + 33);
  if ( v2 == CApplicationViewBase::GetPositionerPriority )
  {
    PositionerPriority = CApplicationViewBase::GetPositionerPriority(this, (PVOID *)&v10);
  }
  else
  {
    PositionerPriority = v2(this, (PVOID *)&v10);
  }
  if ( PositionerPriority < 0 )
  {
    v9 = v10;
    if ( v10 )
    {
      v10 = 0LL;
      (*(void (__fastcall **)(struct IShellPositionerPriority *))(*(_QWORD *)v9 + 16LL))(v9);
    }
    return 0;
  }
  else
  {
    v4 = *(__int64 (**)(void))(*(_QWORD *)v10 + 24LL);
    if ( (char *)v4 == (char *)PositionerPriority::GetCurrentPositioner )
    {
      CurrentPositioner = PositionerPriority::GetCurrentPositioner((RTL_SRWLOCK *)v10);
    }
    else
    {
      CurrentPositioner = v4();
    }
    v6 = CurrentPositioner == 6;
    v7 = v10;
    if ( v10 )
    {
      v10 = 0LL;
      (*(void (__fastcall **)(struct IShellPositionerPriority *))(*(_QWORD *)v7 + 16LL))(v7);
    }
    return v6;
  }
}
