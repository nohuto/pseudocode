/*
 * XREFs of ??_0path@filesystem@std@@QEAAAEAV012@AEBV012@@Z
 * Callers:
 *     ??Kfilesystem@std@@YA?AVpath@01@AEBV201@0@Z
 *     ?_Open_dir@_Dir_enum_impl@filesystem@std@@SA?AW4__std_win_error@@AEAVpath@23@W4directory_options@23@AEAU_Find_file_handle@23@AEAU__std_fs_find_data@@@Z
 *     ?_Refresh@_Dir_enum_impl@filesystem@std@@QEAAXAEBU__std_fs_find_data@@@Z
 *     ?CheckForRemovedStartupApp@StartupFolderNotification@@UEAAXXZ
 *     _lambda_2eb34e73cdd8fc8620620c439e9ae998_::operator()
 * Callees:
 *     ??$_Traits_compare@U?$char_traits@G@std@@@std@@YAHQEBG_K01@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_Find_root_name_end@filesystem@std@@YAPEBGQEBG0@Z
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K@Z
 *     ?is_absolute@path@filesystem@std@@QEBA_NXZ
 *     ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z
 */

std::filesystem *__fastcall std::filesystem::path::operator/=(std::filesystem *a1, std::filesystem::path *this)
{
  const unsigned __int16 *v4; // r8
  std::filesystem *v5; // r14
  std::filesystem *v6; // r12
  char *v7; // rbp
  char *v8; // rsi
  const unsigned __int16 *v9; // r8
  char *root_name_end; // rax
  char *v11; // r11
  char *v12; // r15
  int v14; // eax

  if ( std::filesystem::path::is_absolute(this) )
  {
    goto LABEL_17;
  }
  v5 = a1;
  if ( *((_QWORD *)a1 + 3) > 7uLL )
  {
    v5 = *(std::filesystem **)a1;
  }
  v6 = this;
  v7 = (char *)v5 + 2 * *((_QWORD *)a1 + 2);
  if ( *((_QWORD *)this + 3) > 7uLL )
  {
    v6 = *(std::filesystem **)this;
  }
  v8 = (char *)v6 + 2 * *((_QWORD *)this + 2);
  std::filesystem::_Find_root_name_end(v5, v7, v4);
  root_name_end = std::filesystem::_Find_root_name_end(v6, v8, v9);
  v12 = root_name_end;
  if ( v6 != (std::filesystem *)root_name_end )
  {
    LOBYTE(v14) = std::_Traits_compare<std::char_traits<unsigned short>>(
                    (__int64)v5,
                    (v11 - (char *)v5) >> 1,
                    (unsigned __int16 *)v6,
                    (root_name_end - (char *)v6) >> 1);
    if ( v14 )
    {
LABEL_17:
      std::wstring::operator=((char *)a1, (char *)this, (__int64)v4);
      return a1;
    }
  }
  if ( v12 != v8 && (*(_WORD *)v12 == 92 || *(_WORD *)v12 == 47) )
  {
    std::wstring::erase(a1, (v11 - (char *)v5) >> 1);
  }
  else
  {
    if ( v11 == v7 )
    {
      if ( (__int64)((v11 - (char *)v5) & 0xFFFFFFFFFFFFFFFEuLL) < 6 )
      {
        goto LABEL_14;
      }
    }
    else if ( *((_WORD *)v7 - 1) == 92 || *((_WORD *)v7 - 1) == 47 )
    {
      goto LABEL_14;
    }
    std::wstring::push_back((void **)a1, 92);
  }
LABEL_14:
  std::wstring::append(a1, v12, (v8 - v12) >> 1);
  return a1;
}
