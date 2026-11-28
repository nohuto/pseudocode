/*
 * XREFs of ??_GRegexp@re2@@AEAAPEAXI@Z @ 0x1802173E0
 * Callers:
 *     ?Destroy@Regexp@re2@@AEAAXXZ @ 0x180218250 (-Destroy@Regexp@re2@@AEAAXXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180113D48 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x18011670C (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x1802038B0 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ?Flush@LogMessage@@QEAAXXZ @ 0x1802043D0 (-Flush@LogMessage@@QEAAXXZ.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@URuneRange@re2@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@URuneRange@re2@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@URuneRange@re2@@PEAX@std@@@1@PEAU?$_Tree_node@URuneRange@re2@@PEAX@1@@Z @ 0x180216E60 (--$_Erase_tree@V-$allocator@U-$_Tree_node@URuneRange@re2@@PEAX@std@@@std@@@-$_Tree_val@U-$_Tree_.c)
 */

// Hidden C++ exception states: #wind=2
re2::Regexp *__fastcall re2::Regexp::`scalar deleting destructor'(re2::Regexp *this, const struct std::nothrow_t *a2)
{
  char v2; // r14
  LogMessage *v4; // rax
  char v5; // al
  void *v6; // rcx
  void **v7; // rbp
  _QWORD *v8; // rdi
  void *v9; // rcx
  void *v10; // rdi
  _BYTE v12[8]; // [rsp+20h] [rbp-F8h] BYREF
  __int64 v13; // [rsp+28h] [rbp-F0h]
  __int64 v14; // [rsp+30h] [rbp-E8h] BYREF
  _BYTE v15[120]; // [rsp+38h] [rbp-E0h] BYREF
  _BYTE v16[96]; // [rsp+B0h] [rbp-68h] BYREF

  v2 = (char)a2;
  if ( *((_WORD *)this + 3) )
  {
    v4 = LogMessage::LogMessage(
           (LogMessage *)v12,
           "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_buildtr"
           "ees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\regexp.cc",
           0x30u);
    std::operator<<<std::char_traits<char>>((__int64)v4 + 8, (__int64)"Regexp not destroyed.");
    if ( !v12[0] )
      LogMessage::Flush((LogMessage *)v12);
    *(__int64 *)((char *)&v13 + *(int *)(v13 + 4)) = (__int64)&std::ostringstream::`vftable';
    *(_DWORD *)&v12[*(int *)(v13 + 4) + 4] = *(_DWORD *)(v13 + 4) - 136;
    std::stringbuf::~stringbuf(&v14);
    std::ostream::~ostream<char,std::char_traits<char>>(v15);
    std::ios::~ios<char,std::char_traits<char>>(v16);
  }
  v5 = *(_BYTE *)this;
  if ( *(_BYTE *)this == 4 )
  {
    operator delete(*((void **)this + 4), a2);
  }
  else if ( v5 == 11 )
  {
    v10 = (void *)*((_QWORD *)this + 4);
    if ( v10 )
    {
      std::string::_Tidy_deallocate(*((_QWORD **)this + 4));
      operator delete(v10, (const struct std::nothrow_t *)0x20);
    }
  }
  else if ( v5 == 20 )
  {
    v6 = (void *)*((_QWORD *)this + 3);
    if ( v6 )
      operator delete(v6, a2);
    v7 = (void **)*((_QWORD *)this + 4);
    if ( v7 )
    {
      v8 = (_QWORD *)*((_QWORD *)v7[2] + 1);
      while ( !*((_BYTE *)v8 + 25) )
      {
        std::_Tree_val<std::_Tree_simple_types<re2::RuneRange>>::_Erase_tree<std::allocator<std::_Tree_node<re2::RuneRange,void *>>>(
          (__int64)(v7 + 2),
          (__int64)(v7 + 2),
          v8[2]);
        v9 = v8;
        v8 = (_QWORD *)*v8;
        operator delete(v9, (const struct std::nothrow_t *)0x28);
      }
      operator delete(v7[2], (const struct std::nothrow_t *)0x28);
      operator delete(v7, (const struct std::nothrow_t *)0x20);
    }
  }
  if ( (v2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x28);
  return this;
}
