/*
 * XREFs of ?_OnSizeConstraintsChanged@CDesktopPositioner@@AEAAJPEAUIApplicationView@@@Z
 * Callers:
 *     ?OnApplicationViewChanged@CDesktopPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callees:
 *     ?GetCurrentPositioner@PositionerPriority@@UEAA?AW4SHELL_POSITIONER_TYPE@@XZ
 *     ?GetPositionerPriority@CApplicationViewBase@@UEAAJPEAPEAUIShellPositionerPriority@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?ResizeView@CDesktopPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CDesktopPositioner::_OnSizeConstraintsChanged(CDesktopPositioner *this, RTL_SRWLOCK *a2)
{
  __int64 (__fastcall *v4)(RTL_SRWLOCK *, PVOID *); // rbx
  int PositionerPriority; // eax
  unsigned int v6; // ebx
  __int64 (*v7)(void); // rax
  int CurrentPositioner; // eax
  bool v9; // bl
  struct tagSIZE v10; // rcx
  __int64 (__fastcall *v11)(RTL_SRWLOCK *, __int64 *); // rbx
  int v12; // eax
  int v13; // eax
  __int64 (__fastcall *v14)(RTL_SRWLOCK *, GUID *, __int64 *); // rbx
  int v15; // eax
  int v16; // eax
  int v17; // edx
  LONG v18; // eax
  LONG v19; // r8d
  __int64 v20; // rcx
  __int64 v21; // rcx
  struct tagSIZE v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rdx
  struct tagSIZE v28; // [rsp+30h] [rbp-40h] BYREF
  __int64 v29; // [rsp+38h] [rbp-38h] BYREF
  __int64 v30; // [rsp+40h] [rbp-30h] BYREF
  __int64 v31; // [rsp+48h] [rbp-28h] BYREF
  __int64 v32; // [rsp+50h] [rbp-20h] BYREF
  __int128 v33; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v28 = 0LL;
  v4 = (__int64 (__fastcall *)(RTL_SRWLOCK *, PVOID *))*((_QWORD *)a2->Ptr + 33);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
  if ( v4 == CApplicationViewBase::GetPositionerPriority )
  {
    PositionerPriority = CApplicationViewBase::GetPositionerPriority(a2, (PVOID *)&v28);
  }
  else
  {
    PositionerPriority = v4(a2, (PVOID *)&v28);
  }
  v6 = PositionerPriority;
  if ( PositionerPriority < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2587LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      (const char *)(unsigned int)PositionerPriority);
    v23 = v28;
    if ( v28 )
    {
      v28 = 0LL;
      (*(void (__fastcall **)(struct tagSIZE))(**(_QWORD **)&v23 + 16LL))(v23);
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2648LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      (const char *)v6);
    return v6;
  }
  v7 = *(__int64 (**)(void))(**(_QWORD **)&v28 + 24LL);
  if ( (char *)v7 == (char *)PositionerPriority::GetCurrentPositioner )
  {
    CurrentPositioner = PositionerPriority::GetCurrentPositioner(*(RTL_SRWLOCK **)&v28);
  }
  else
  {
    CurrentPositioner = v7();
  }
  v9 = CurrentPositioner == 0;
  v10 = v28;
  if ( v28 )
  {
    v28 = 0LL;
    (*(void (__fastcall **)(struct tagSIZE))(**(_QWORD **)&v10 + 16LL))(v10);
  }
  if ( !v9 )
  {
    return 0LL;
  }
  v29 = 0LL;
  v11 = (__int64 (__fastcall *)(RTL_SRWLOCK *, __int64 *))*((_QWORD *)a2->Ptr + 10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
  v12 = v11(a2, &v29);
  v6 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2652LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      (const char *)(unsigned int)v12);
    v26 = v29;
    if ( v29 )
    {
      v29 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
    }
    return v6;
  }
  v31 = 0LL;
  v32 = 0LL;
  v13 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *, __int64, __int64 *, __int64 *))a2->Ptr + 35))(a2, v29, &v31, &v32);
  v6 = v13;
  if ( v13 >= 0 )
  {
    v30 = 0LL;
    v14 = (__int64 (__fastcall *)(RTL_SRWLOCK *, GUID *, __int64 *))*((_QWORD *)a2->Ptr + 13);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
    v15 = v14(a2, &GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6, &v30);
    v6 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2659LL,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        (const char *)(unsigned int)v15);
      v24 = v30;
      if ( v30 )
      {
        v30 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
      }
      v25 = v29;
      if ( v29 )
      {
        v29 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
      }
      return v6;
    }
    v33 = 0LL;
    v16 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v30 + 24LL))(v30, &v33);
    v6 = v16;
    if ( v16 < 0 )
    {
      v27 = 2662LL;
LABEL_42:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v27,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        (const char *)(unsigned int)v16);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
      goto LABEL_43;
    }
    v17 = HIDWORD(v33) - DWORD1(v33);
    v18 = DWORD2(v33) - v33;
    if ( (int)v31 > DWORD2(v33) - (int)v33 )
    {
      v18 = v31;
    }
    v28.cx = v18;
    v19 = HIDWORD(v33) - DWORD1(v33);
    if ( SHIDWORD(v31) > v17 )
    {
      v19 = HIDWORD(v31);
    }
    v28.cy = v19;
    if ( v18 != DWORD2(v33) - (_DWORD)v33 || v19 != v17 )
    {
      v16 = CDesktopPositioner::ResizeView(
              (CDesktopPositioner *)((char *)this + 120),
              (struct IApplicationView *)a2,
              v28,
              v28);
      v6 = v16;
      if ( v16 < 0 )
      {
        v27 = 2670LL;
        goto LABEL_42;
      }
    }
    v20 = v30;
    if ( v30 )
    {
      v30 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    }
    v21 = v29;
    if ( v29 )
    {
      v29 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2656LL,
    (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
    (const char *)(unsigned int)v13);
LABEL_43:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
  return v6;
}
