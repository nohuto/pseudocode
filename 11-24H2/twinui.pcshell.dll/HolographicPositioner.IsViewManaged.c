/*
 * XREFs of ?IsViewManaged@HolographicPositioner@@UEAAJPEAUIApplicationView@@PEAH@Z
 * Callers:
 *     ?IsWindowManaged@HolographicPositioner@@UEAAJPEAUHWND__@@PEAH@Z
 *     ?ResizeView@HolographicPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z
 *     ?ShouldHandleActivation@HolographicPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z
 * Callees:
 *     ?GetCurrentPositioner@PositionerPriority@@UEAA?AW4SHELL_POSITIONER_TYPE@@XZ
 *     ?GetPositionerPriority@CApplicationViewBase@@UEAAJPEAPEAUIShellPositionerPriority@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall HolographicPositioner::IsViewManaged(HolographicPositioner *this, RTL_SRWLOCK *a2, int *a3)
{
  int v4; // ebx
  __int64 (__fastcall *v5)(RTL_SRWLOCK *, PVOID *); // rax
  int PositionerPriority; // eax
  __int64 (*v7)(void); // rax
  int CurrentPositioner; // eax
  int v9; // edi
  RTL_SRWLOCK *v10; // rcx
  RTL_SRWLOCK *v12; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  RTL_SRWLOCK *v14; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0;
  *a3 = 0;
  if ( a2 )
  {
    v14 = 0LL;
    v5 = (__int64 (__fastcall *)(RTL_SRWLOCK *, PVOID *))*((_QWORD *)a2->Ptr + 33);
    if ( v5 == CApplicationViewBase::GetPositionerPriority )
    {
      PositionerPriority = CApplicationViewBase::GetPositionerPriority(a2, (PVOID *)&v14);
    }
    else
    {
      PositionerPriority = v5(a2, (PVOID *)&v14);
    }
    if ( PositionerPriority < 0 )
    {
      v12 = v14;
      if ( v14 )
      {
        v14 = 0LL;
        (*((void (__fastcall **)(RTL_SRWLOCK *))v12->Ptr + 2))(v12);
      }
    }
    else
    {
      v7 = (__int64 (*)(void))*((_QWORD *)v14->Ptr + 3);
      if ( (char *)v7 == (char *)PositionerPriority::GetCurrentPositioner )
      {
        CurrentPositioner = PositionerPriority::GetCurrentPositioner(v14);
      }
      else
      {
        CurrentPositioner = v7();
      }
      v9 = CurrentPositioner;
      v10 = v14;
      if ( v14 )
      {
        v14 = 0LL;
        (*((void (__fastcall **)(RTL_SRWLOCK *))v10->Ptr + 2))(v10);
      }
      LOBYTE(v4) = v9 == 6;
    }
    *a3 = v4;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1123LL,
      (__int64)"pcshell\\twinui\\holographicpositioner\\lib\\holographicpositioner.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
