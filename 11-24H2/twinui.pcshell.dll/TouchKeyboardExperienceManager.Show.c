/*
 * XREFs of ?Show@TouchKeyboardExperienceManager@@UEAAJIURect@Foundation@Windows@@PEAUIViewOptions@KeyboardHosting@Shell@Internal@4@@Z
 * Callers:
 *     ?InvokeInputAppRequestedShow@TabTipAdapter@KeyboardHosting@@AEAAJIAEBUtagRECT@@UViewOptions@@@Z
 * Callees:
 *     ??$_Reallocate@$0A@@?$vector@URect@Foundation@Windows@@V?$allocator@URect@Foundation@Windows@@@std@@@std@@AEAAXAEA_K@Z
 *     ??$emplace_back@AEBURect@Foundation@Windows@@@?$vector@URect@Foundation@Windows@@V?$allocator@URect@Foundation@Windows@@@std@@@std@@QEAA?A_TAEBURect@Foundation@Windows@@@Z
 *     ??0ViewOptions@@QEAA@AEBU0@@Z
 *     ?_Tidy@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?OnInputAppRequestedShow@TouchKeyboardExperienceManager@@AEAAJIUtagRECT@@UViewOptions@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall TouchKeyboardExperienceManager::Show(__int64 a1, int a2, float *a3, __int64 a4)
{
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  int v11; // eax
  __int64 v12; // rcx
  __int64 (__fastcall *v13)(__int64, __int64 *); // rbx
  int v14; // eax
  unsigned int i; // ebx
  int v16; // eax
  unsigned int v17; // edi
  __int64 v18; // rcx
  ViewOptions *v20; // rax
  float v21; // xmm0_4
  float v22; // xmm1_4
  int v23; // eax
  __int64 v24; // rcx
  int v25; // [rsp+20h] [rbp-A9h] BYREF
  __int64 v26; // [rsp+28h] [rbp-A1h] BYREF
  unsigned int v27; // [rsp+30h] [rbp-99h] BYREF
  int v28; // [rsp+34h] [rbp-95h] BYREF
  int v29; // [rsp+38h] [rbp-91h] BYREF
  int v30; // [rsp+3Ch] [rbp-8Dh] BYREF
  __int128 v31; // [rsp+40h] [rbp-89h] BYREF
  __int64 v32; // [rsp+50h] [rbp-79h]
  ViewOptions v33[14]; // [rsp+58h] [rbp-71h] BYREF
  __int128 v34; // [rsp+90h] [rbp-39h] BYREF
  _BYTE v35[4]; // [rsp+A0h] [rbp-29h] BYREF
  int v36; // [rsp+A4h] [rbp-25h]
  int v37; // [rsp+A8h] [rbp-21h]
  int v38; // [rsp+ACh] [rbp-1Dh]
  __int128 v39; // [rsp+B0h] [rbp-19h]
  __int128 v40; // [rsp+C0h] [rbp-9h] BYREF
  __int64 v41; // [rsp+D0h] [rbp+7h]
  __int128 v42; // [rsp+D8h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+5Fh]

  v25 = 0;
  v28 = 0;
  v29 = 0;
  v30 = 0;
  v42 = 0LL;
  v26 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a4 + 48LL))(a4, &v25);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 6522LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v8);
LABEL_38:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    return v9;
  }
  v8 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)a4 + 56LL))(a4, (char *)&v25 + 1);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 6523LL;
    goto LABEL_5;
  }
  v8 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)a4 + 64LL))(a4, (char *)&v25 + 2);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 6524LL;
    goto LABEL_5;
  }
  v11 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)a4 + 72LL))(a4, (char *)&v25 + 3);
  v9 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      6525LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v11);
    v12 = v26;
    if ( v26 )
    {
      v26 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    return v9;
  }
  v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a4 + 80LL))(a4, &v28);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 6526LL;
    goto LABEL_5;
  }
  v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a4 + 88LL))(a4, &v29);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 6527LL;
    goto LABEL_5;
  }
  v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a4 + 96LL))(a4, &v30);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 6528LL;
    goto LABEL_5;
  }
  v8 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)a4 + 104LL))(a4, &v42);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 6529LL;
    goto LABEL_5;
  }
  v13 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a4 + 112LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  v8 = v13(a4, &v26);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 6530LL;
    goto LABEL_5;
  }
  v31 = 0LL;
  v32 = 0LL;
  v27 = 0;
  v14 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v26 + 56LL))(v26, &v27);
  v9 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      6534LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v14);
    std::vector<Geometry::CRect>::_Tidy((__int64)&v31);
    goto LABEL_38;
  }
  *(_QWORD *)&v34 = v27;
  if ( v27 )
  {
    std::vector<Windows::Foundation::Rect>::_Reallocate<0>((__int64)&v31, (unsigned __int64 *)&v34);
  }
  for ( i = 0; i < v27; ++i )
  {
    v34 = 0LL;
    v16 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v26 + 48LL))(v26, i, &v34);
    v17 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        6539LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v16);
      std::vector<Geometry::CRect>::_Tidy((__int64)&v31);
      v18 = v26;
      if ( v26 )
      {
        v26 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      }
      return v17;
    }
    std::vector<Windows::Foundation::Rect>::emplace_back<Windows::Foundation::Rect const &>((__int64)&v31, &v34);
  }
  v40 = 0LL;
  v41 = 0LL;
  v35[0] = (_BYTE)v25 != 0;
  v35[1] = BYTE1(v25) != 0;
  v35[2] = BYTE2(v25) != 0;
  v35[3] = HIBYTE(v25) != 0;
  v36 = v28;
  v37 = v29;
  v38 = v30;
  v39 = v42;
  std::vector<Geometry::CRect>::_Tidy((__int64)&v40);
  v40 = v31;
  v41 = v32;
  v31 = 0LL;
  v32 = 0LL;
  v20 = ViewOptions::ViewOptions(v33, (const struct ViewOptions *)v35);
  v21 = *a3;
  v22 = a3[1];
  LODWORD(v34) = (int)*a3;
  DWORD1(v34) = (int)v22;
  DWORD2(v34) = (int)(float)(v21 + a3[2]);
  HIDWORD(v34) = (int)(float)(v22 + a3[3]);
  v23 = TouchKeyboardExperienceManager::OnInputAppRequestedShow(a1 - 200, a2, &v34, (__int64)v20);
  v9 = v23;
  if ( v23 >= 0 )
  {
    std::vector<Geometry::CRect>::_Tidy((__int64)&v40);
    std::vector<Geometry::CRect>::_Tidy((__int64)&v31);
    v9 = 0;
    goto LABEL_38;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    6554LL,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
    (const char *)(unsigned int)v23);
  std::vector<Geometry::CRect>::_Tidy((__int64)&v40);
  std::vector<Geometry::CRect>::_Tidy((__int64)&v31);
  v24 = v26;
  if ( v26 )
  {
    v26 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
  }
  return v9;
}
