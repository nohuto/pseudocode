/*
 * XREFs of ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBD@Z @ 0x180025230
 * Callers:
 *     _anonymous_namespace_::GetVersionText @ 0x180038B9C (_anonymous_namespace_--GetVersionText.c)
 * Callees:
 *     ??$use_facet@V?$ctype@G@std@@@std@@YAAEBV?$ctype@G@0@AEBVlocale@0@@Z @ 0x18002B938 (--$use_facet@V-$ctype@G@std@@@std@@YAAEBV-$ctype@G@0@AEBVlocale@0@@Z.c)
 *     ??0sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@AEAV12@@Z @ 0x18002E324 (--0sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@AEAV12@@Z.c)
 *     ??1locale@std@@QEAA@XZ @ 0x18002FF4C (--1locale@std@@QEAA@XZ.c)
 *     ??1sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@XZ @ 0x18002FF8C (--1sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@XZ.c)
 *     ?eq_int_type@?$_WChar_traits@G@std@@SA_NGG@Z @ 0x180048360 (-eq_int_type@-$_WChar_traits@G@std@@SA_NGG@Z.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall std::operator<<<unsigned short,std::char_traits<unsigned short>>(__int64 a1)
{
  const char *v2; // r12
  unsigned int v3; // esi
  __int64 v4; // r15
  __int64 v5; // r14
  std::locale *v6; // rcx
  __int64 v7; // r13
  __int64 v8; // rbx
  __int64 v9; // rdx
  unsigned __int16 v10; // ax
  __int64 v11; // rbx
  __int64 v12; // rdx
  unsigned __int16 v13; // ax
  unsigned __int16 v14; // ax
  char v15; // al
  int v16; // ecx
  __int64 v17; // rbx
  unsigned __int16 v18; // ax
  unsigned __int16 v19; // ax
  _BYTE v21[16]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v22[16]; // [rsp+30h] [rbp-38h] BYREF

  v2 = ".";
  v3 = 0;
  v4 = 1LL;
  if ( std::ios_base::width((std::ios_base *)(a1 + *(int *)(*(_QWORD *)a1 + 4LL))) <= 0
    || std::ios_base::width((std::ios_base *)(a1 + *(int *)(*(_QWORD *)a1 + 4LL))) <= 1 )
  {
    v5 = 0LL;
  }
  else
  {
    v5 = std::ios_base::width((std::ios_base *)(a1 + *(int *)(*(_QWORD *)a1 + 4LL))) - 1;
  }
  std::basic_ostream<unsigned short>::sentry::sentry(v21, a1);
  if ( v21[8] )
  {
    v6 = (std::locale *)std::ios_base::getloc(a1 + *(int *)(*(_QWORD *)a1 + 4LL), v22);
    v7 = std::use_facet<std::ctype<unsigned short>>(v6);
    std::locale::~locale((std::locale *)v22);
    if ( (std::ios_base::flags((std::ios_base *)(a1 + *(int *)(*(_QWORD *)a1 + 4LL))) & 0x1C0) == 0x40 )
      goto LABEL_11;
    while ( 1 )
    {
      if ( v5 <= 0 )
        goto LABEL_11;
      v8 = std::basic_ios<unsigned short>::rdbuf(a1 + *(int *)(*(_QWORD *)a1 + 4LL));
      v9 = (unsigned __int16)std::basic_ios<unsigned short>::fill(a1 + *(int *)(*(_QWORD *)a1 + 4LL));
      v10 = std::basic_streambuf<unsigned short>::sputc(v8, v9);
      if ( (unsigned __int8)std::_WChar_traits<unsigned short>::eq_int_type(0xFFFFLL, v10) )
        break;
      --v5;
    }
    v3 = 4;
LABEL_11:
    while ( !v3 )
    {
      if ( v4 <= 0 )
      {
        while ( v5 > 0 )
        {
          v17 = std::basic_ios<unsigned short>::rdbuf(a1 + *(int *)(*(_QWORD *)a1 + 4LL));
          v18 = std::basic_ios<unsigned short>::fill(a1 + *(int *)(*(_QWORD *)a1 + 4LL));
          v19 = std::basic_streambuf<unsigned short>::sputc(v17, v18);
          if ( (unsigned __int8)std::_WChar_traits<unsigned short>::eq_int_type(0xFFFFLL, v19) )
          {
            v3 = 4;
            goto LABEL_20;
          }
          --v5;
        }
        break;
      }
      v11 = std::basic_ios<unsigned short>::rdbuf(a1 + *(int *)(*(_QWORD *)a1 + 4LL));
      LOBYTE(v12) = *v2;
      v13 = std::ctype<unsigned short>::widen(v7, v12);
      v14 = std::basic_streambuf<unsigned short>::sputc(v11, v13);
      --v4;
      ++v2;
      v15 = std::_WChar_traits<unsigned short>::eq_int_type(0xFFFFLL, v14);
      v16 = 4;
      if ( !v15 )
        v16 = 0;
      v3 = v16;
    }
LABEL_20:
    std::ios_base::width((std::ios_base *)(a1 + *(int *)(*(_QWORD *)a1 + 4LL)), 0LL);
  }
  else
  {
    v3 = 4;
  }
  std::basic_ios<unsigned short>::setstate(a1 + *(int *)(*(_QWORD *)a1 + 4LL), v3, 0LL);
  std::basic_ostream<unsigned short>::sentry::~sentry(v21);
  return a1;
}
