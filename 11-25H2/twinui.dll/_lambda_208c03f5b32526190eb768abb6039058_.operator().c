/*
 * XREFs of _lambda_208c03f5b32526190eb768abb6039058_::operator()
 * Callers:
 *     EnumWindowsHelpers::LambdaEnumWindowsProc__lambda_208c03f5b32526190eb768abb6039058___
 * Callees:
 *     ??$emplace@AEBQEAUHWND__@@@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@@std@@_N@1@AEBQEAUHWND__@@@Z
 *     ?IsUsingPositioner@CGlobalRudeWindowManager@@AEAA_NPEAUHWND__@@W4SHELL_POSITIONER_TYPE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_tagRECT_______lambda_4e8a9bdd1d30a0c4ebff32e735de70e7___
 */

char __fastcall lambda_208c03f5b32526190eb768abb6039058_::operator()(__int64 *a1, __int64 a2)
{
  __int64 v4; // rdi
  __int64 v5; // rcx
  wil *v6; // rcx
  const RECT **v7; // rbx
  int v9; // eax
  __int64 v10; // [rsp+20h] [rbp-48h] BYREF
  __int64 *v11; // [rsp+28h] [rbp-40h]
  const RECT *v12[2]; // [rsp+30h] [rbp-38h] BYREF
  RECT v13; // [rsp+40h] [rbp-28h] BYREF

  v11 = a1;
  v10 = a2;
  v13 = 0LL;
  v4 = *a1;
  v5 = *(_QWORD *)(*a1 + 800);
  try
  {
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v5 + 88LL))(v5)
      && (*(unsigned __int8 (__fastcall **)(_QWORD, __int64, RECT *))(**(_QWORD **)(v4 + 800) + 104LL))(
           *(_QWORD *)(v4 + 800),
           a2,
           &v13)
      && ((*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v4 + 800) + 24LL))(
            *(_QWORD *)(v4 + 800),
            a2)
       || CGlobalRudeWindowManager::IsUsingPositioner(v4, a2, 4)) )
    {
      v7 = (const RECT **)a1[1];
      std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_tagRECT_______lambda_4e8a9bdd1d30a0c4ebff32e735de70e7___(
        v12,
        *v7,
        v7[1],
        &v13);
      if ( v12[0] != v7[1] )
      {
        std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::emplace<HWND__ * const &>(
          (float *)(v4 + 656),
          (__int64)v12,
          &v10);
      }
    }
  }
  catch ( ... )
  {
    v9 = wil::ResultFromCaughtException(v6);
    *(_DWORD *)v11[2] = v9;
    return 0;
  }
  return 1;
}
