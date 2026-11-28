/*
 * XREFs of ?Destroy@Regexp@re2@@AEAAXXZ @ 0x180218250
 * Callers:
 *     ?Decref@Regexp@re2@@QEAAXXZ @ 0x180218110 (-Decref@Regexp@re2@@QEAAXXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180113D48 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x18011670C (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?Flush@LogMessage@@QEAAXXZ @ 0x1802043D0 (-Flush@LogMessage@@QEAAXXZ.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@URuneRange@re2@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@URuneRange@re2@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@URuneRange@re2@@PEAX@std@@@1@PEAU?$_Tree_node@URuneRange@re2@@PEAX@1@@Z @ 0x180216E60 (--$_Erase_tree@V-$allocator@U-$_Tree_node@URuneRange@re2@@PEAX@std@@@std@@@-$_Tree_val@U-$_Tree_.c)
 *     ??_GRegexp@re2@@AEAAPEAXI@Z @ 0x1802173E0 (--_GRegexp@re2@@AEAAPEAXI@Z.c)
 *     ?Decref@Regexp@re2@@QEAAXXZ @ 0x180218110 (-Decref@Regexp@re2@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall re2::Regexp::Destroy(re2::Regexp *this, const struct std::nothrow_t *a2)
{
  re2::Regexp *v2; // rdi
  int v3; // ebx
  re2::Regexp *v4; // r13
  re2::Regexp *v5; // r15
  re2::Regexp *v6; // rsi
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  unsigned __int16 v10; // bx
  __int64 v11; // rax
  unsigned __int16 v12; // ax
  re2::Regexp **v13; // r12
  signed int v14; // esi
  re2::Regexp **v15; // r14
  re2::Regexp *v16; // rbx
  __int16 v17; // ax
  unsigned int v18; // eax
  char v19; // al
  void *v20; // rcx
  void **v21; // r14
  _QWORD *v22; // rbx
  void *v23; // rcx
  void *v24; // rbx
  _BYTE v25[8]; // [rsp+20h] [rbp-E0h] BYREF
  int *v26; // [rsp+28h] [rbp-D8h] BYREF
  void **v27; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v28[96]; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v29; // [rsp+98h] [rbp-68h]
  int v30; // [rsp+A0h] [rbp-60h]
  _BYTE v31[160]; // [rsp+B0h] [rbp-50h] BYREF
  int v32; // [rsp+160h] [rbp+60h]
  re2::Regexp *v33; // [rsp+168h] [rbp+68h]

  v2 = this;
  v3 = 0;
  v32 = 0;
  if ( *((_WORD *)this + 3) )
  {
    *((_QWORD *)this + 2) = 0LL;
    do
    {
      v4 = v2;
      v33 = v2;
      v5 = v2;
      v6 = v2;
      v2 = (re2::Regexp *)*((_QWORD *)v2 + 2);
      if ( *((_WORD *)v6 + 2) )
      {
        v25[0] = 0;
        v26 = (int *)&std::ostringstream::`vbtable';
        std::ios::ios(v31);
        v32 = v3 | 1;
        std::ostream::ostream(&v26, &v27, 0LL, 0LL);
        *(int **)((char *)&v26 + v26[1]) = (int *)&std::ostringstream::`vftable';
        *(_DWORD *)&v25[v26[1] + 4] = v26[1] - 136;
        std::streambuf::streambuf(&v27);
        v27 = &std::stringbuf::`vftable';
        v29 = 0LL;
        v30 = 4;
        v7 = std::operator<<<std::char_traits<char>>(
               (__int64)&v26,
               (__int64)"D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\"
                        "vcpkg_buildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\regexp.cc");
        v8 = std::operator<<<std::char_traits<char>>(v7, (__int64)":");
        v9 = std::ostream::operator<<(v8, 157LL);
        std::operator<<<std::char_traits<char>>(v9, (__int64)": ");
        v10 = *((_WORD *)v6 + 2);
        v11 = std::operator<<<std::char_traits<char>>((__int64)&v26, (__int64)"Bad reference count ");
        std::ostream::operator<<(v11, v10);
        if ( !v25[0] )
          LogMessage::Flush((LogMessage *)v25);
        *(int **)((char *)&v26 + v26[1]) = (int *)&std::ostringstream::`vftable';
        *(_DWORD *)&v25[v26[1] + 4] = v26[1] - 136;
        std::stringbuf::~stringbuf(&v27);
        std::ostream::~ostream<char,std::char_traits<char>>(v28);
        std::ios::~ios<char,std::char_traits<char>>(v31);
      }
      v12 = *((_WORD *)v5 + 3);
      if ( v12 )
      {
        v13 = (re2::Regexp **)((char *)v6 + 8);
        v14 = 0;
        if ( v12 > 1u )
          v13 = (re2::Regexp **)*v13;
        v15 = v13;
        do
        {
          v16 = *v15;
          if ( *v15 )
          {
            v17 = *((_WORD *)v16 + 2);
            if ( v17 == -1 )
              re2::Regexp::Decref(*v15);
            else
              *((_WORD *)v16 + 2) = v17 - 1;
            if ( !*((_WORD *)v16 + 2) )
            {
              if ( *((_WORD *)v16 + 3) )
              {
                *((_QWORD *)v16 + 2) = v2;
                v2 = v16;
              }
              else
              {
                re2::Regexp::`scalar deleting destructor'(v16, (const struct std::nothrow_t *)1);
              }
            }
          }
          ++v14;
          ++v15;
          v18 = *((unsigned __int16 *)v5 + 3);
        }
        while ( v14 < (int)v18 );
        v4 = v33;
        if ( v18 > 1 )
          operator delete(v13, a2);
        *((_WORD *)v5 + 3) = 0;
      }
      v19 = *(_BYTE *)v4;
      if ( *(_BYTE *)v4 == 4 )
      {
        operator delete(*((void **)v5 + 4), a2);
      }
      else if ( v19 == 11 )
      {
        v24 = (void *)*((_QWORD *)v5 + 4);
        if ( v24 )
        {
          std::string::_Tidy_deallocate(*((_QWORD **)v5 + 4));
          operator delete(v24, (const struct std::nothrow_t *)0x20);
        }
      }
      else if ( v19 == 20 )
      {
        v20 = (void *)*((_QWORD *)v5 + 3);
        if ( v20 )
          operator delete(v20, a2);
        v21 = (void **)*((_QWORD *)v5 + 4);
        if ( v21 )
        {
          v22 = (_QWORD *)*((_QWORD *)v21[2] + 1);
          while ( !*((_BYTE *)v22 + 25) )
          {
            std::_Tree_val<std::_Tree_simple_types<re2::RuneRange>>::_Erase_tree<std::allocator<std::_Tree_node<re2::RuneRange,void *>>>(
              (__int64)(v21 + 2),
              (__int64)(v21 + 2),
              v22[2]);
            v23 = v22;
            v22 = (_QWORD *)*v22;
            operator delete(v23, (const struct std::nothrow_t *)0x28);
          }
          operator delete(v21[2], (const struct std::nothrow_t *)0x28);
          operator delete(v21, (const struct std::nothrow_t *)0x20);
        }
      }
      operator delete(v5, (const struct std::nothrow_t *)0x28);
      v3 = v32;
    }
    while ( v2 );
  }
  else
  {
    re2::Regexp::`scalar deleting destructor'(this, (const struct std::nothrow_t *)1);
  }
}
