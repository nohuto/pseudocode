/*
 * XREFs of ?_Open_dir@_Dir_enum_impl@filesystem@std@@SA?AW4__std_win_error@@AEAVpath@23@W4directory_options@23@AEAU_Find_file_handle@23@AEAU__std_fs_find_data@@@Z
 * Callers:
 *     ??0_Creator@_Dir_enum_impl@filesystem@std@@QEAA@AEBVpath@23@W4directory_options@23@@Z
 * Callees:
 *     ??$?0V?$basic_string_view@GU?$char_traits@G@std@@@std@@$0A@@path@filesystem@std@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@2@W4format@012@@Z
 *     ??_0path@filesystem@std@@QEAAAEAV012@AEBV012@@Z
 *     ?_Is_dot_or_dotdot@filesystem@std@@YA_NAEBU__std_fs_find_data@@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 *     __std_fs_directory_iterator_advance
 *     __std_fs_directory_iterator_open
 */

// Hidden C++ exception states: #wind=1
DWORD __fastcall std::filesystem::_Dir_enum_impl::_Open_dir(
        std::filesystem *a1,
        char a2,
        HANDLE *a3,
        _WIN32_FIND_DATAW *a4)
{
  std::filesystem *v7; // rbx
  __int64 v8; // rax
  std::filesystem::path *v9; // rax
  DWORD result; // eax
  const struct __std_fs_find_data *v11; // rdx
  HANDLE v12; // rbx
  __int128 v13; // [rsp+20h] [rbp-68h] BYREF
  void *v14[4]; // [rsp+30h] [rbp-58h] BYREF

  v7 = a1;
  if ( *((_QWORD *)a1 + 3) > 7uLL )
  {
    a1 = *(std::filesystem **)a1;
  }
  v8 = -1LL;
  do
  {
    ++v8;
  }
  while ( *((_WORD *)a1 + v8) );
  if ( !v8 || v8 != *((_QWORD *)v7 + 2) )
  {
    return 2;
  }
  *(_QWORD *)&v13 = L"*";
  *((_QWORD *)&v13 + 1) = 1LL;
  v9 = (std::filesystem::path *)std::filesystem::path::path(v14, &v13);
  std::filesystem::path::operator/=(v7, v9);
  std::wstring::_Tidy_deallocate(v14);
  if ( *((_QWORD *)v7 + 3) > 7uLL )
  {
    v7 = *(std::filesystem **)v7;
  }
  result = _std_fs_directory_iterator_open((LPCWSTR)v7, a3, a4);
  if ( result )
  {
    if ( result == 5 && (a2 & 2) != 0 )
    {
      return 18;
    }
  }
  else
  {
    v12 = *a3;
    while ( std::filesystem::_Is_dot_or_dotdot((std::filesystem *)a4, v11) )
    {
      result = _std_fs_directory_iterator_advance(v12, a4);
      if ( result )
      {
        return result;
      }
    }
    return 0;
  }
  return result;
}
