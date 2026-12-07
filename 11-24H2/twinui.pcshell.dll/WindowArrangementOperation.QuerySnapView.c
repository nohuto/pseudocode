/*
 * XREFs of ?QuerySnapView@WindowArrangementOperation@@AEAAJPEAUIApplicationView@@W4ARRANGEMENT_ACTION@@PEAW4FinalizeLayoutFlags@@@Z
 * Callers:
 *     ?QueryArrangeView@WindowArrangementOperation@@AEAAJPEAUIApplicationView@@W4ARRANGEMENT_ACTION@@PEAW4FinalizeLayoutFlags@@@Z
 * Callees:
 *     ?GetViewLayoutBehaviorFlags@@YAJPEAUIApplicationView@@PEAW4APP_LAYOUT_ITEM_BEHAVIOR_FLAGS@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall WindowArrangementOperation::QuerySnapView(
        __int64 a1,
        struct IApplicationView *a2,
        int a3,
        _DWORD *a4)
{
  int v8; // r13d
  int v9; // edi
  __int64 v10; // r8
  __int64 v11; // r9
  int ViewLayoutBehaviorFlags; // ebx
  __int64 v13; // rdx
  __int64 *v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rdi
  __int64 (__fastcall *v18)(__int64, _QWORD, GUID *, int *); // rbx
  int v19; // eax
  __int64 v20; // rdx
  int v21; // eax
  char v22; // bl
  int v23; // edi
  __int64 v24; // rdx
  char v25; // r13
  __int64 v26; // rdi
  __int64 (__fastcall *v27)(__int64, _QWORD, __int64, GUID *, int *); // rbx
  int v28; // eax
  int v29; // ecx
  unsigned int v30; // [rsp+30h] [rbp-30h] BYREF
  int v31[2]; // [rsp+38h] [rbp-28h] BYREF
  __int128 v32; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  v8 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 64) + 80LL))(*(_QWORD *)(a1 + 64), 5LL);
  v9 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 64) + 80LL))(*(_QWORD *)(a1 + 64), 1LL);
  if ( !(*(unsigned int (__fastcall **)(_QWORD, struct IApplicationView *))(**(_QWORD **)(a1 + 64) + 184LL))(
          *(_QWORD *)(a1 + 64),
          a2) )
  {
    ++v9;
  }
  v30 = 0;
  ViewLayoutBehaviorFlags = GetViewLayoutBehaviorFlags(a2, (enum APP_LAYOUT_ITEM_BEHAVIOR_FLAGS *)&v30, v10, v11);
  if ( ViewLayoutBehaviorFlags < 0 )
  {
    v13 = 138LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\windowarrangementoperation.cpp",
      (const char *)(unsigned int)ViewLayoutBehaviorFlags);
    return (unsigned int)ViewLayoutBehaviorFlags;
  }
  v15 = *(__int64 **)(a1 + 64);
  v16 = *v15;
  if ( v8 == 2 )
  {
    if ( !(*(unsigned int (__fastcall **)(__int64 *, struct IApplicationView *))(v16 + 184))(v15, a2) )
    {
      ViewLayoutBehaviorFlags = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct IApplicationView *, __int64))(**(_QWORD **)(a1 + 64) + 248LL))(
                                  *(_QWORD *)(a1 + 64),
                                  0LL,
                                  a2,
                                  1LL);
      if ( ViewLayoutBehaviorFlags < 0 )
      {
        v13 = 151LL;
        goto LABEL_5;
      }
    }
    v30 = 0;
    ViewLayoutBehaviorFlags = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *, _QWORD, unsigned int *))(**(_QWORD **)(a1 + 64) + 152LL))(
                                *(_QWORD *)(a1 + 64),
                                a2,
                                0LL,
                                &v30);
    if ( ViewLayoutBehaviorFlags < 0 )
    {
      v13 = 156LL;
      goto LABEL_5;
    }
    if ( a3 == 1 && v30 || a3 == 2 && v30 != 1 )
    {
      *(_QWORD *)v31 = 0LL;
      v17 = *(_QWORD *)(a1 + 64);
      v18 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, int *))(*(_QWORD *)v17 + 96LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v31);
      v19 = v18(v17, 0LL, &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04, v31);
      ViewLayoutBehaviorFlags = v19;
      if ( v19 < 0 )
      {
        v20 = 164LL;
LABEL_23:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v20,
          (__int64)"pcshell\\twinui\\tabletmode\\lib\\windowarrangementoperation.cpp",
          (const char *)(unsigned int)v19);
LABEL_24:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v31);
        return (unsigned int)ViewLayoutBehaviorFlags;
      }
      v19 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 64) + 256LL))(*(_QWORD *)(a1 + 64), 0LL);
      ViewLayoutBehaviorFlags = v19;
      if ( v19 < 0 )
      {
        v20 = 165LL;
        goto LABEL_23;
      }
      v19 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 64) + 224LL))(
              *(_QWORD *)(a1 + 64),
              *(_QWORD *)v31,
              1LL);
      ViewLayoutBehaviorFlags = v19;
      if ( v19 < 0 )
      {
        v20 = 166LL;
        goto LABEL_23;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v31);
    }
    return 0LL;
  }
  if ( v9 == 1 )
  {
    v21 = (*(__int64 (__fastcall **)(__int64 *, struct IApplicationView *))(v16 + 184))(v15, a2);
    v22 = v30;
    if ( !v21 )
    {
      v23 = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 64)
                                                                                                 + 232LL))(
              *(_QWORD *)(a1 + 64),
              a2,
              0LL,
              v30,
              0LL);
      if ( v23 < 0 )
      {
        v24 = 175LL;
LABEL_30:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v24,
          (__int64)"pcshell\\twinui\\tabletmode\\lib\\windowarrangementoperation.cpp",
          (const char *)(unsigned int)v23);
        return (unsigned int)v23;
      }
    }
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 64) + 264LL))(*(_QWORD *)(a1 + 64), 4LL);
    v23 = (*(__int64 (__fastcall **)(_QWORD, bool, _QWORD, _QWORD))(**(_QWORD **)(a1 + 64) + 240LL))(
            *(_QWORD *)(a1 + 64),
            a3 == 1,
            0LL,
            0LL);
    if ( v23 < 0 )
    {
      v24 = 181LL;
      goto LABEL_30;
    }
    *a4 |= (v22 & 2) != 0 ? 12 : 6;
  }
  else
  {
    if ( (*(unsigned int (__fastcall **)(__int64 *, __int64))(v16 + 88))(v15, 2LL) )
    {
      v25 = 1;
      *(_QWORD *)v31 = 0LL;
      v26 = *(_QWORD *)(a1 + 64);
      v27 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, GUID *, int *))(*(_QWORD *)v26 + 112LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v31);
      v28 = v27(v26, 0LL, 2LL, &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04, v31);
      ViewLayoutBehaviorFlags = v28;
      if ( v28 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          199LL,
          (__int64)"pcshell\\twinui\\tabletmode\\lib\\windowarrangementoperation.cpp",
          (const char *)(unsigned int)v28);
        goto LABEL_24;
      }
      v32 = 0LL;
      (*(void (__fastcall **)(_QWORD, _QWORD, __int128 *))(**(_QWORD **)v31 + 104LL))(*(_QWORD *)v31, 0LL, &v32);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v31);
    }
    else
    {
      v25 = 0;
    }
    ViewLayoutBehaviorFlags = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *, bool, _QWORD, _QWORD))(**(_QWORD **)(a1 + 64) + 232LL))(
                                *(_QWORD *)(a1 + 64),
                                a2,
                                a3 != 1,
                                v30,
                                0LL);
    if ( ViewLayoutBehaviorFlags < 0 )
    {
      v13 = 207LL;
      goto LABEL_5;
    }
    if ( (v30 & 2) != 0 || (v29 = 6, v25) )
    {
      v29 = 12;
    }
    *a4 |= v29;
  }
  return 0LL;
}
