/*
 * XREFs of ??_0path@filesystem@std@@QEAAAEAV012@AEBV012@@Z @ 0x1801F4D90
 * Callers:
 *     ??Kfilesystem@std@@YA?AVpath@01@AEBV201@0@Z @ 0x1801F4CD4 (--Kfilesystem@std@@YA-AVpath@01@AEBV201@0@Z.c)
 * Callees:
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180014D60 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z @ 0x1800276F0 (-push_back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXG@Z.c)
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K@Z @ 0x18005B998 (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K@Z.c)
 *     ??$_Traits_compare@U?$char_traits@G@std@@@std@@YAHQEBG_K01@Z @ 0x180073A88 (--$_Traits_compare@U-$char_traits@G@std@@@std@@YAHQEBG_K01@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800789D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Find_root_name_end@filesystem@std@@YAPEBGQEBG0@Z @ 0x1801F6DB8 (-_Find_root_name_end@filesystem@std@@YAPEBGQEBG0@Z.c)
 *     ?_Has_drive_letter_prefix@filesystem@std@@YA_NQEBG0@Z @ 0x1801F6EA8 (-_Has_drive_letter_prefix@filesystem@std@@YA_NQEBG0@Z.c)
 */

std::filesystem *__fastcall std::filesystem::path::operator/=(std::filesystem *Src, std::filesystem *a2)
{
  std::filesystem *v3; // rcx
  __int64 v5; // rdi
  std::filesystem *v6; // rcx
  const unsigned __int16 *v7; // r8
  const unsigned __int16 *v9; // rax
  const unsigned __int16 *v10; // rcx
  std::filesystem *v11; // r14
  std::filesystem *v12; // r11
  __int64 v13; // rax
  const unsigned __int16 *v14; // r12
  const unsigned __int16 *v15; // rbp
  const unsigned __int16 *root_name_end; // rdi
  const unsigned __int16 *v17; // r8
  std::filesystem *v18; // r11
  const unsigned __int16 *v19; // rax
  unsigned __int16 *v20; // r11
  unsigned __int16 *v21; // r15
  int v22; // eax

  v3 = a2;
  if ( *((_QWORD *)a2 + 3) > 7uLL )
    v3 = *(std::filesystem **)a2;
  v5 = 2LL * *((_QWORD *)a2 + 2);
  if ( std::filesystem::_Has_drive_letter_prefix(
         v3,
         (const unsigned __int16 *const)((char *)v3 + v5),
         (const unsigned __int16 *const)((char *)v3 + v5)) )
  {
    if ( (__int64)(v5 & 0xFFFFFFFFFFFFFFFEuLL) >= 6 && (*((_WORD *)v6 + 2) == 92 || *((_WORD *)v6 + 2) == 47) )
      goto LABEL_7;
LABEL_10:
    v11 = Src;
    if ( *((_QWORD *)Src + 3) > 7uLL )
      v11 = *(std::filesystem **)Src;
    v12 = a2;
    v13 = *((_QWORD *)Src + 2);
    v14 = (const unsigned __int16 *)((char *)v11 + 2 * v13);
    if ( *((_QWORD *)a2 + 3) > 7uLL )
      v12 = *(std::filesystem **)a2;
    v15 = (const unsigned __int16 *)((char *)v12 + v5);
    root_name_end = std::filesystem::_Find_root_name_end(v11, (const unsigned __int16 *const)v11 + v13, v7);
    v19 = std::filesystem::_Find_root_name_end(v18, v15, v17);
    v21 = (unsigned __int16 *)v19;
    if ( v20 != v19 )
    {
      LOBYTE(v22) = std::_Traits_compare<std::char_traits<unsigned short>>(
                      (__int64)v11,
                      ((char *)root_name_end - (char *)v11) >> 1,
                      v20,
                      v19 - v20);
      if ( v22 )
        goto LABEL_7;
    }
    if ( v21 != v15 && (*v21 == 92 || *v21 == 47) )
    {
      std::wstring::erase(Src, ((char *)root_name_end - (char *)v11) >> 1);
LABEL_26:
      std::wstring::append(Src, v21, v15 - v21);
      return Src;
    }
    if ( root_name_end == v14 )
    {
      if ( (__int64)(((char *)root_name_end - (char *)v11) & 0xFFFFFFFFFFFFFFFEuLL) < 6 )
        goto LABEL_26;
    }
    else if ( *(v14 - 1) == 92 || *(v14 - 1) == 47 )
    {
      goto LABEL_26;
    }
    std::wstring::push_back((void **)Src, 92);
    goto LABEL_26;
  }
  v9 = std::filesystem::_Find_root_name_end(v6, v7, v7);
  if ( v10 == v9 )
    goto LABEL_10;
LABEL_7:
  std::wstring::operator=((char *)Src, (char *)a2);
  return Src;
}
