/*
 * XREFs of ??1RE2@re2@@QEAA@XZ @ 0x18019FCC0
 * Callers:
 *     ??R?$default_delete@VRE2@re2@@@std@@QEBAXPEAVRE2@re2@@@Z @ 0x1802DD814 (--R-$default_delete@VRE2@re2@@@std@@QEBAXPEAVRE2@re2@@@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBHV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBHV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBHV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@1@@Z @ 0x18019F530 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBHV-$basic_string@DU-$char_traits@D@std@@V-.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@H@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@H@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@H@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@H@std@@PEAX@1@@Z @ 0x18019F600 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@DU-$char_trai_ea_18019F600.c)
 *     ??1Prog@re2@@QEAA@XZ @ 0x1801A45B0 (--1Prog@re2@@QEAA@XZ.c)
 *     ?Decref@Regexp@re2@@QEAAXXZ @ 0x1801B45A0 (-Decref@Regexp@re2@@QEAAXXZ.c)
 */

void __fastcall re2::RE2::~RE2(re2::RE2 *this)
{
  void **v2; // rdi
  void **v3; // rdi
  void *v4; // rdi
  void *v5; // rdi
  __int128 *v6; // rdi
  unsigned __int64 v7; // rdx
  const struct std::nothrow_t *v8; // rdx
  char *v9; // rcx
  char *v10; // r8
  char *v11; // rcx
  __int128 *v12; // rdi
  unsigned __int64 v13; // rdx
  char *v14; // rcx
  char *v15; // r8
  re2::Regexp *v16; // rcx
  re2::Regexp *v17; // rcx
  char **v18; // rdi
  unsigned __int64 v19; // rdx
  char *v20; // rcx
  char *v21; // r8
  unsigned __int64 v22; // rdx
  char *v23; // rcx
  char *v24; // r8

  v2 = (void **)*((_QWORD *)this + 17);
  if ( v2 != (void **)&qword_180471470 && v2 )
  {
    std::_Tree_val<std::_Tree_simple_types<std::pair<int const,std::string>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<int const,std::string>,void *>>>(
      *((_QWORD *)this + 17),
      *((_QWORD *)this + 17),
      *((__int64 **)*v2 + 1));
    operator delete(*v2, (const struct std::nothrow_t *)0x48);
    operator delete(v2, (const struct std::nothrow_t *)0x10);
  }
  v3 = (void **)*((_QWORD *)this + 16);
  if ( v3 != (void **)&qword_180471460 && v3 )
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
  if ( v6 != &xmmword_180471440 && v6 )
  {
    v7 = *((_QWORD *)v6 + 3);
    if ( v7 > 0xF )
    {
      v8 = (const struct std::nothrow_t *)(v7 + 1);
      v9 = *(char **)v6;
      if ( (unsigned __int64)v8 >= 0x1000 )
      {
        v8 = (const struct std::nothrow_t *)((char *)v8 + 39);
        v10 = (char *)*((_QWORD *)v9 - 1);
        v11 = (char *)(v9 - v10);
        if ( (unsigned __int64)(v11 - 8) > 0x1F )
          goto LABEL_44;
        v9 = v10;
      }
      operator delete(v9, v8);
    }
    *((_QWORD *)v6 + 2) = 0LL;
    *((_QWORD *)v6 + 3) = 15LL;
    *(_BYTE *)v6 = 0;
    operator delete(v6, (const struct std::nothrow_t *)0x20);
  }
  v12 = (__int128 *)*((_QWORD *)this + 6);
  if ( v12 != &xmmword_180471440 && v12 )
  {
    v13 = *((_QWORD *)v12 + 3);
    if ( v13 > 0xF )
    {
      v8 = (const struct std::nothrow_t *)(v13 + 1);
      v14 = *(char **)v12;
      if ( (unsigned __int64)v8 >= 0x1000 )
      {
        v8 = (const struct std::nothrow_t *)((char *)v8 + 39);
        v15 = (char *)*((_QWORD *)v14 - 1);
        v11 = (char *)(v14 - v15);
        if ( (unsigned __int64)(v11 - 8) > 0x1F )
          goto LABEL_44;
        v14 = v15;
      }
      operator delete(v14, v8);
    }
    *((_QWORD *)v12 + 2) = 0LL;
    *((_QWORD *)v12 + 3) = 15LL;
    *(_BYTE *)v12 = 0;
    operator delete(v12, (const struct std::nothrow_t *)0x20);
  }
  v16 = (re2::Regexp *)*((_QWORD *)this + 5);
  if ( v16 )
    re2::Regexp::Decref(v16);
  v17 = (re2::Regexp *)*((_QWORD *)this + 4);
  if ( v17 )
    re2::Regexp::Decref(v17);
  v18 = *(char ***)this;
  if ( *(_QWORD *)this )
  {
    v19 = (unsigned __int64)v18[3];
    if ( v19 > 0xF )
    {
      v8 = (const struct std::nothrow_t *)(v19 + 1);
      v20 = *v18;
      if ( (unsigned __int64)v8 >= 0x1000 )
      {
        v8 = (const struct std::nothrow_t *)((char *)v8 + 39);
        v21 = (char *)*((_QWORD *)v20 - 1);
        v11 = (char *)(v20 - v21);
        if ( (unsigned __int64)(v11 - 8) > 0x1F )
          goto LABEL_44;
        v20 = v21;
      }
      operator delete(v20, v8);
    }
    v18[2] = 0LL;
    v18[3] = (char *)15;
    *(_BYTE *)v18 = 0;
    operator delete(v18, (const struct std::nothrow_t *)0x20);
  }
  v22 = *((_QWORD *)this + 13);
  if ( v22 > 0xF )
  {
    v8 = (const struct std::nothrow_t *)(v22 + 1);
    v23 = (char *)*((_QWORD *)this + 10);
    if ( (unsigned __int64)v8 < 0x1000 )
    {
LABEL_42:
      operator delete(v23, v8);
      goto LABEL_43;
    }
    v8 = (const struct std::nothrow_t *)((char *)v8 + 39);
    v24 = (char *)*((_QWORD *)v23 - 1);
    v11 = (char *)(v23 - v24);
    if ( (unsigned __int64)(v11 - 8) <= 0x1F )
    {
      v23 = v24;
      goto LABEL_42;
    }
LABEL_44:
    _o__invalid_parameter_noinfo_noreturn(v11, v8);
    JUMPOUT(0x18019FF48LL);
  }
LABEL_43:
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 15LL;
  *((_BYTE *)this + 80) = 0;
}
