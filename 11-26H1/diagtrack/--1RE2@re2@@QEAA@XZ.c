/*
 * XREFs of ??1RE2@re2@@QEAA@XZ @ 0x180203C10
 * Callers:
 *     ??R?$default_delete@VRE2@re2@@@std@@QEBAXPEAVRE2@re2@@@Z @ 0x180196544 (--R-$default_delete@VRE2@re2@@@std@@QEBAXPEAVRE2@re2@@@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBHV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBHV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBHV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@1@@Z @ 0x180203760 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBHV-$basic_string@DU-$char_traits@D@std@@V-.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@H@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@H@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@H@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@H@std@@PEAX@1@@Z @ 0x1802037E0 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@DU-$char_trai_ea_1802037E0.c)
 *     ??1Prog@re2@@QEAA@XZ @ 0x180207F40 (--1Prog@re2@@QEAA@XZ.c)
 *     ?Decref@Regexp@re2@@QEAAXXZ @ 0x180218110 (-Decref@Regexp@re2@@QEAAXXZ.c)
 */

void __fastcall re2::RE2::~RE2(re2::RE2 *this)
{
  void **v2; // rdi
  void **v3; // rdi
  void *v4; // rdi
  void *v5; // rdi
  __int128 *v6; // rdi
  __int128 *v7; // rdi
  re2::Regexp *v8; // rcx
  re2::Regexp *v9; // rcx
  void *v10; // rdi

  v2 = (void **)*((_QWORD *)this + 17);
  if ( v2 != (void **)&qword_1804861F8 && v2 )
  {
    std::_Tree_val<std::_Tree_simple_types<std::pair<int const,std::string>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<int const,std::string>,void *>>>(
      *((_QWORD *)this + 17),
      *((_QWORD *)this + 17),
      *((_QWORD *)*v2 + 1));
    operator delete(*v2, (const struct std::nothrow_t *)0x48);
    operator delete(v2, (const struct std::nothrow_t *)0x10);
  }
  v3 = (void **)*((_QWORD *)this + 16);
  if ( v3 != (void **)&qword_1804861E8 && v3 )
  {
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,int>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::string const,int>,void *>>>(
      *((_QWORD *)this + 16),
      *((_QWORD *)this + 16),
      *((__int64 **)*v3 + 1));
    operator delete(*v3, (const struct std::nothrow_t *)0x48);
    operator delete(v3, (const struct std::nothrow_t *)0x10);
  }
  v4 = (void *)*((_QWORD *)this + 15);
  if ( v4 )
  {
    re2::Prog::~Prog(*((re2::Prog **)this + 15));
    operator delete(v4, (const struct std::nothrow_t *)0x1B8);
  }
  v5 = (void *)*((_QWORD *)this + 14);
  if ( v5 )
  {
    re2::Prog::~Prog(*((re2::Prog **)this + 14));
    operator delete(v5, (const struct std::nothrow_t *)0x1B8);
  }
  v6 = (__int128 *)*((_QWORD *)this + 7);
  if ( v6 != &xmmword_1804861C8 && v6 )
  {
    std::string::_Tidy_deallocate(v6);
    operator delete(v6, (const struct std::nothrow_t *)0x20);
  }
  v7 = (__int128 *)*((_QWORD *)this + 6);
  if ( v7 != &xmmword_1804861C8 && v7 )
  {
    std::string::_Tidy_deallocate(*((_QWORD **)this + 6));
    operator delete(v7, (const struct std::nothrow_t *)0x20);
  }
  v8 = (re2::Regexp *)*((_QWORD *)this + 5);
  if ( v8 )
    re2::Regexp::Decref(v8);
  v9 = (re2::Regexp *)*((_QWORD *)this + 4);
  if ( v9 )
    re2::Regexp::Decref(v9);
  v10 = *(void **)this;
  if ( *(_QWORD *)this )
  {
    std::string::_Tidy_deallocate(*(_QWORD **)this);
    operator delete(v10, (const struct std::nothrow_t *)0x20);
  }
  std::string::_Tidy_deallocate((_QWORD *)this + 10);
}
