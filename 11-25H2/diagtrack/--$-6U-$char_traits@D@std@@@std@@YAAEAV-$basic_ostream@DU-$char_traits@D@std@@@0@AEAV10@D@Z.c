/*
 * XREFs of ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@D@Z @ 0x180036720
 * Callers:
 *     ?StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z @ 0x180037574 (-StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z.c)
 *     ?ComputeSimple@Regexp@re2@@AEAA_NXZ @ 0x1801C39C0 (-ComputeSimple@Regexp@re2@@AEAA_NXZ.c)
 * Callees:
 *     ??0sentry@?$basic_ostream@DU?$char_traits@D@std@@@std@@QEAA@AEAV12@@Z @ 0x180036EB4 (--0sentry@-$basic_ostream@DU-$char_traits@D@std@@@std@@QEAA@AEAV12@@Z.c)
 *     ?eq_int_type@?$_Narrow_char_traits@DH@std@@SA_NHH@Z @ 0x1801F8744 (-eq_int_type@-$_Narrow_char_traits@DH@std@@SA_NHH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::operator<<<std::char_traits<char>>(__int64 a1, char a2)
{
  __int64 v3; // rsi
  unsigned int v4; // edi
  __int64 v5; // rax
  __int64 v6; // r14
  __int64 v7; // r8
  unsigned int v8; // r12d
  __int64 v9; // rax
  __int64 v10; // rdx
  unsigned int v11; // eax
  unsigned int v12; // r12d
  __int64 v13; // rax
  __int64 v15; // rbx
  __int64 v16; // rdx
  unsigned int v17; // eax
  __int64 v18; // rbx
  __int64 v19; // rdx
  unsigned int v20; // eax
  __int64 v21; // [rsp+20h] [rbp-38h] BYREF
  char v22; // [rsp+28h] [rbp-30h]
  unsigned int v24; // [rsp+70h] [rbp+18h]

  v3 = a1;
  v4 = 0;
  v24 = 0;
  std::ostream::sentry::sentry(&v21, a1);
  if ( v22 )
  {
    v5 = std::ios_base::width((std::ios_base *)(v3 + *(int *)(*(_QWORD *)v3 + 4LL)));
    try
    {
      if ( v5 > 1 )
        v6 = std::ios_base::width((std::ios_base *)(v3 + *(int *)(*(_QWORD *)v3 + 4LL))) - 1;
      else
        v6 = 0LL;
      if ( (std::ios_base::flags((std::ios_base *)(v3 + *(int *)(*(_QWORD *)v3 + 4LL))) & 0x1C0) != 0x40 )
      {
        while ( 1 )
        {
          v8 = v4;
          if ( v4 )
            goto LABEL_11;
          if ( v6 <= 0 )
            break;
          v18 = std::ios::rdbuf(v3 + *(int *)(*(_QWORD *)v3 + 4LL));
          LOBYTE(v19) = std::ios::fill(v3 + *(int *)(*(_QWORD *)v3 + 4LL));
          v20 = std::streambuf::sputc(v18, v19);
          --v6;
          v4 = 4;
          if ( !(unsigned __int8)std::_Narrow_char_traits<char,int>::eq_int_type(0xFFFFFFFFLL, v20) )
            v4 = v8;
          v24 = v4;
        }
      }
      v9 = std::ios::rdbuf(v3 + *(int *)(*(_QWORD *)v3 + 4LL));
      LOBYTE(v10) = a2;
      v11 = std::streambuf::sputc(v9, v10);
      if ( (unsigned __int8)std::_Narrow_char_traits<char,int>::eq_int_type(0xFFFFFFFFLL, v11) )
        v4 = 4;
      while ( 1 )
      {
        v24 = v4;
LABEL_11:
        v12 = v4;
        if ( v4 || v6 <= 0 )
          break;
        v15 = std::ios::rdbuf(v3 + *(int *)(*(_QWORD *)v3 + 4LL));
        LOBYTE(v16) = std::ios::fill(v3 + *(int *)(*(_QWORD *)v3 + 4LL));
        v17 = std::streambuf::sputc(v15, v16);
        --v6;
        v4 = 4;
        if ( !(unsigned __int8)std::_Narrow_char_traits<char,int>::eq_int_type(0xFFFFFFFFLL, v17) )
          v4 = v12;
      }
    }
    catch ( ... )
    {
      LOBYTE(v7) = 1;
      std::ios::setstate(a1 + *(int *)(*(_QWORD *)a1 + 4LL), 4LL, v7);
      v3 = a1;
      v4 = v24;
    }
  }
  std::ios_base::width((std::ios_base *)(v3 + *(int *)(*(_QWORD *)v3 + 4LL)), 0LL);
  std::ios::setstate(v3 + *(int *)(*(_QWORD *)v3 + 4LL), v4, 0LL);
  if ( !std::uncaught_exception() )
    std::ostream::_Osfx(v21);
  v13 = std::ios::rdbuf(v21 + *(int *)(*(_QWORD *)v21 + 4LL));
  if ( v13 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 16LL))(v13, v13);
  return v3;
}
