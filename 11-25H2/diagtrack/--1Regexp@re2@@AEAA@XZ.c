/*
 * XREFs of ??1Regexp@re2@@AEAA@XZ @ 0x1801B37D0
 * Callers:
 *     ?Destroy@Regexp@re2@@AEAAXXZ @ 0x1801B46E0 (-Destroy@Regexp@re2@@AEAAXXZ.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180036C24 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x180037304 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x18019F990 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ?Flush@LogMessage@@QEAAXXZ @ 0x1801A05F0 (-Flush@LogMessage@@QEAAXXZ.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@URuneRange@re2@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@URuneRange@re2@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@URuneRange@re2@@PEAX@std@@@1@PEAU?$_Tree_node@URuneRange@re2@@PEAX@1@@Z @ 0x1801B32C0 (--$_Erase_tree@V-$allocator@U-$_Tree_node@URuneRange@re2@@PEAX@std@@@std@@@-$_Tree_val@U-$_Tree_.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall re2::Regexp::~Regexp(re2::Regexp *this, const struct std::nothrow_t *a2)
{
  LogMessage *v3; // rax
  char v4; // al
  void *v5; // rcx
  void **v6; // rsi
  _QWORD *v7; // rbx
  void *v8; // rcx
  char **v9; // rbx
  unsigned __int64 v10; // rdx
  const struct std::nothrow_t *v11; // rdx
  char *v12; // rcx
  char *v13; // r8
  char *v14; // rcx
  _BYTE v15[8]; // [rsp+20h] [rbp-F8h] BYREF
  __int64 v16; // [rsp+28h] [rbp-F0h]
  __int64 v17; // [rsp+30h] [rbp-E8h] BYREF
  char v18[120]; // [rsp+38h] [rbp-E0h] BYREF
  char v19[96]; // [rsp+B0h] [rbp-68h] BYREF

  if ( *((_WORD *)this + 3) )
  {
    v3 = LogMessage::LogMessage(
           (LogMessage *)v15,
           "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_buildtr"
           "ees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\regexp.cc",
           0x30u);
    std::operator<<<std::char_traits<char>>((__int64)v3 + 8, (__int64)"Regexp not destroyed.");
    if ( !v15[0] )
      LogMessage::Flush((LogMessage *)v15);
    *(__int64 *)((char *)&v16 + *(int *)(v16 + 4)) = (__int64)&std::ostringstream::`vftable';
    *(_DWORD *)&v15[*(int *)(v16 + 4) + 4] = *(_DWORD *)(v16 + 4) - 136;
    std::stringbuf::~stringbuf(&v17);
    std::ostream::~ostream<char,std::char_traits<char>>(v18);
    std::ios::~ios<char,std::char_traits<char>>(v19);
  }
  v4 = *(_BYTE *)this;
  if ( *(_BYTE *)this == 4 )
  {
    operator delete(*((void **)this + 4), a2);
  }
  else if ( v4 == 11 )
  {
    v9 = (char **)*((_QWORD *)this + 4);
    if ( v9 )
    {
      v10 = (unsigned __int64)v9[3];
      if ( v10 > 0xF )
      {
        v11 = (const struct std::nothrow_t *)(v10 + 1);
        v12 = *v9;
        if ( (unsigned __int64)v11 >= 0x1000 )
        {
          v11 = (const struct std::nothrow_t *)((char *)v11 + 39);
          v13 = (char *)*((_QWORD *)v12 - 1);
          v14 = (char *)(v12 - v13);
          if ( (unsigned __int64)(v14 - 8) > 0x1F )
          {
            _o__invalid_parameter_noinfo_noreturn(v14, v11);
            __debugbreak();
          }
          v12 = v13;
        }
        operator delete(v12, v11);
      }
      v9[2] = 0LL;
      v9[3] = (char *)15;
      *(_BYTE *)v9 = 0;
      operator delete(v9, (const struct std::nothrow_t *)0x20);
    }
  }
  else if ( v4 == 20 )
  {
    v5 = (void *)*((_QWORD *)this + 3);
    if ( v5 )
      operator delete(v5, a2);
    v6 = (void **)*((_QWORD *)this + 4);
    if ( v6 )
    {
      v7 = (_QWORD *)*((_QWORD *)v6[2] + 1);
      while ( !*((_BYTE *)v7 + 25) )
      {
        std::_Tree_val<std::_Tree_simple_types<re2::RuneRange>>::_Erase_tree<std::allocator<std::_Tree_node<re2::RuneRange,void *>>>(
          (__int64)(v6 + 2),
          (__int64)(v6 + 2),
          v7[2]);
        v8 = v7;
        v7 = (_QWORD *)*v7;
        operator delete(v8, (const struct std::nothrow_t *)0x28);
      }
      operator delete(v6[2], (const struct std::nothrow_t *)0x28);
      operator delete(v6, (const struct std::nothrow_t *)0x20);
    }
  }
}
