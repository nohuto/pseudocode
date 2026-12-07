/*
 * XREFs of ??_0path@filesystem@std@@QEAAAEAV012@AEBV012@@Z
 * Callers:
 *     ??Kfilesystem@std@@YA?AVpath@01@AEBV201@0@Z
 * Callees:
 *     ??$_Traits_compare@U?$char_traits@G@std@@@std@@YAHQEBG_K01@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBAX_K@Z
 *     ?_Find_root_name_end@filesystem@std@@YAPEBGQEBG0@Z
 *     ?_Has_drive_letter_prefix@filesystem@std@@YA_NQEBG0@Z
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z
 */

std::filesystem *__fastcall std::filesystem::path::operator/=(std::filesystem *Src, std::filesystem *a2)
{
  std::filesystem *v3; // rcx
  __int64 v5; // rdi
  std::filesystem *v6; // rcx
  unsigned __int16 *v7; // r8
  const unsigned __int16 *v9; // rax
  const unsigned __int16 *v10; // rcx
  std::filesystem *v11; // r14
  std::filesystem *v12; // r11
  __int64 v13; // rax
  const unsigned __int16 *v14; // r12
  char *v15; // rbp
  const unsigned __int16 *root_name_end; // rdi
  const unsigned __int16 *v17; // r8
  std::filesystem *v18; // r11
  const unsigned __int16 *v19; // rax
  unsigned __int16 *v20; // r11
  char *v21; // r15
  int v22; // eax
  unsigned __int64 v23; // rdi
  std::filesystem *v24; // rax

  v3 = a2;
  if ( *((_QWORD *)a2 + 3) > 7uLL )
  {
    v3 = *(std::filesystem **)a2;
  }
  v5 = 2LL * *((_QWORD *)a2 + 2);
  if ( std::filesystem::_Has_drive_letter_prefix(v3, (char *)v3 + v5, (const unsigned __int16 *const)((char *)v3 + v5)) )
  {
    if ( (__int64)(v5 & 0xFFFFFFFFFFFFFFFEuLL) >= 6 && (*((_WORD *)v6 + 2) == 92 || *((_WORD *)v6 + 2) == 47) )
    {
      goto LABEL_7;
    }
LABEL_10:
    v11 = Src;
    if ( *((_QWORD *)Src + 3) > 7uLL )
    {
      v11 = *(std::filesystem **)Src;
    }
    v12 = a2;
    v13 = *((_QWORD *)Src + 2);
    v14 = (const unsigned __int16 *)((char *)v11 + 2 * v13);
    if ( *((_QWORD *)a2 + 3) > 7uLL )
    {
      v12 = *(std::filesystem **)a2;
    }
    v15 = (char *)v12 + v5;
    root_name_end = std::filesystem::_Find_root_name_end(v11, (char *)v11 + 2 * v13, v7);
    v19 = std::filesystem::_Find_root_name_end(v18, v15, v17);
    v21 = (char *)v19;
    if ( v20 != v19 )
    {
      LOBYTE(v22) = std::_Traits_compare<std::char_traits<unsigned short>>(
                      (__int64)v11,
                      ((char *)root_name_end - (char *)v11) >> 1,
                      v20,
                      v19 - v20);
      if ( v22 )
      {
        goto LABEL_7;
      }
    }
    if ( v21 != v15 && (*(_WORD *)v21 == 92 || *(_WORD *)v21 == 47) )
    {
      v23 = ((char *)root_name_end - (char *)v11) >> 1;
      std::_String_val<std::_Simple_types<unsigned short>>::_Check_offset((__int64)Src, v23);
      v24 = Src;
      if ( *((_QWORD *)Src + 3) > 7uLL )
      {
        v24 = *(std::filesystem **)Src;
      }
      *((_QWORD *)Src + 2) = v23;
      *((_WORD *)v24 + v23) = 0;
      goto LABEL_28;
    }
    if ( root_name_end == v14 )
    {
      if ( (__int64)(((char *)root_name_end - (char *)v11) & 0xFFFFFFFFFFFFFFFEuLL) < 6 )
      {
LABEL_28:
        std::wstring::append((void **)Src, v21, (v15 - v21) >> 1);
        return Src;
      }
    }
    else if ( *(v14 - 1) == 92 || *(v14 - 1) == 47 )
    {
      goto LABEL_28;
    }
    std::wstring::push_back((void **)Src, 92LL);
    goto LABEL_28;
  }
  v9 = std::filesystem::_Find_root_name_end(v6, (char *)v7, v7);
  if ( v10 == v9 )
  {
    goto LABEL_10;
  }
LABEL_7:
  std::wstring::operator=((char *)Src, (char *)a2);
  return Src;
}
