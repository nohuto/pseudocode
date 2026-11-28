/*
 * XREFs of ??$_Insert_string@GU?$char_traits@G@std@@_K@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@QEBG_K@Z @ 0x18014C820
 * Callers:
 *     ??$?6GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z @ 0x18014A0C4 (--$-6GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YAAEAV-$basic_ostream@GU-$char_traits@G@std@@.c)
 * Callees:
 *     ??0sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@AEAV12@@Z @ 0x18002E324 (--0sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@AEAV12@@Z.c)
 *     ??1sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@XZ @ 0x18002FF8C (--1sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@XZ.c)
 *     ?eq_int_type@?$_WChar_traits@G@std@@SA_NGG@Z @ 0x180048360 (-eq_int_type@-$_WChar_traits@G@std@@SA_NGG@Z.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall std::_Insert_string<unsigned short,std::char_traits<unsigned short>,unsigned __int64>(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3)
{
  unsigned int v6; // esi
  unsigned __int64 v7; // r14
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int16 v10; // ax
  __int64 v11; // rbx
  unsigned __int16 v12; // ax
  __int16 v13; // ax
  __int64 v14; // rax
  __int64 v16; // [rsp+20h] [rbp-38h] BYREF
  char v17; // [rsp+28h] [rbp-30h]

  v6 = 0;
  if ( std::ios_base::width((std::ios_base *)(a1 + *(int *)(*(_QWORD *)a1 + 4LL))) <= 0
    || std::ios_base::width((std::ios_base *)(a1 + *(int *)(*(_QWORD *)a1 + 4LL))) <= a3 )
  {
    v7 = 0LL;
  }
  else
  {
    v7 = std::ios_base::width((std::ios_base *)(a1 + *(int *)(*(_QWORD *)a1 + 4LL))) - a3;
  }
  std::basic_ostream<unsigned short>::sentry::sentry((__int64)&v16, a1);
  if ( v17 )
  {
    if ( (std::ios_base::flags((std::ios_base *)(a1 + *(int *)(*(_QWORD *)a1 + 4LL))) & 0x1C0) != 0x40 )
    {
      while ( v7 )
      {
        v8 = std::basic_ios<unsigned short>::rdbuf(a1 + *(int *)(*(_QWORD *)a1 + 4LL));
        v9 = (unsigned __int16)std::basic_ios<unsigned short>::fill(a1 + *(int *)(*(_QWORD *)a1 + 4LL));
        v10 = std::basic_streambuf<unsigned short>::sputc(v8, v9);
        if ( std::_WChar_traits<unsigned short>::eq_int_type(0xFFFF, v10) )
        {
          v6 = 4;
          goto LABEL_11;
        }
        --v7;
      }
    }
    v14 = std::basic_ios<unsigned short>::rdbuf(a1 + *(int *)(*(_QWORD *)a1 + 4LL));
    if ( std::basic_streambuf<unsigned short>::sputn(v14, a2, a3) == a3 )
    {
LABEL_11:
      while ( v7 )
      {
        v11 = std::basic_ios<unsigned short>::rdbuf(a1 + *(int *)(*(_QWORD *)a1 + 4LL));
        v12 = std::basic_ios<unsigned short>::fill(a1 + *(int *)(*(_QWORD *)a1 + 4LL));
        v13 = std::basic_streambuf<unsigned short>::sputc(v11, v12);
        if ( std::_WChar_traits<unsigned short>::eq_int_type(0xFFFF, v13) )
        {
          v6 |= 4u;
          break;
        }
        --v7;
      }
    }
    else
    {
      v6 = 4;
    }
    std::ios_base::width((std::ios_base *)(a1 + *(int *)(*(_QWORD *)a1 + 4LL)), 0LL);
  }
  else
  {
    v6 = 4;
  }
  std::basic_ios<unsigned short>::setstate(a1 + *(int *)(*(_QWORD *)a1 + 4LL), v6, 0LL);
  std::basic_ostream<unsigned short>::sentry::~sentry(&v16);
  return a1;
}
