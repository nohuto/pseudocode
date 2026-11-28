/*
 * XREFs of ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@D@Z @ 0x180113FC0
 * Callers:
 *     ?StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z @ 0x180115114 (-StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z.c)
 *     ?ComputeSimple@Regexp@re2@@AEAA_NXZ @ 0x180226D10 (-ComputeSimple@Regexp@re2@@AEAA_NXZ.c)
 * Callees:
 *     ??0sentry@?$basic_ostream@DU?$char_traits@D@std@@@std@@QEAA@AEAV12@@Z @ 0x1801144B8 (--0sentry@-$basic_ostream@DU-$char_traits@D@std@@@std@@QEAA@AEAV12@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::operator<<<std::char_traits<char>>(__int64 a1, char a2)
{
  __int64 v3; // rdi
  unsigned int v4; // esi
  __int64 v5; // rax
  __int64 v6; // r14
  __int64 v7; // r8
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v12; // rbx
  __int64 v13; // rdx
  int v14; // eax
  int v15; // ecx
  __int64 v16; // rbx
  __int64 v17; // rdx
  int v18; // eax
  int v19; // ecx
  __int64 v20; // [rsp+20h] [rbp-38h] BYREF
  char v21; // [rsp+28h] [rbp-30h]
  unsigned int v23; // [rsp+70h] [rbp+18h]

  v3 = a1;
  v4 = 0;
  v23 = 0;
  std::ostream::sentry::sentry(&v20, a1);
  if ( v21 )
  {
    v5 = std::ios_base::width((std::ios_base *)(v3 + *(int *)(*(_QWORD *)v3 + 4LL)));
    try
    {
      if ( v5 > 1 )
        v6 = std::ios_base::width((std::ios_base *)(v3 + *(int *)(*(_QWORD *)v3 + 4LL))) - 1;
      else
        v6 = 0LL;
      if ( (std::ios_base::flags((std::ios_base *)(v3 + *(int *)(*(_QWORD *)v3 + 4LL))) & 0x1C0) == 0x40 )
      {
LABEL_8:
        v8 = std::ios::rdbuf(v3 + *(int *)(*(_QWORD *)v3 + 4LL));
        LOBYTE(v9) = a2;
        if ( (unsigned int)std::streambuf::sputc(v8, v9) == -1 )
          v4 = 4;
        v23 = v4;
        while ( !v4 && v6 > 0 )
        {
          v12 = std::ios::rdbuf(v3 + *(int *)(*(_QWORD *)v3 + 4LL));
          LOBYTE(v13) = std::ios::fill(v3 + *(int *)(*(_QWORD *)v3 + 4LL));
          v14 = std::streambuf::sputc(v12, v13);
          --v6;
          v15 = 4;
          if ( v14 != -1 )
            v15 = 0;
          v4 = v15;
          v23 = v15;
        }
      }
      else
      {
        while ( !v4 )
        {
          if ( v6 <= 0 )
            goto LABEL_8;
          v16 = std::ios::rdbuf(v3 + *(int *)(*(_QWORD *)v3 + 4LL));
          LOBYTE(v17) = std::ios::fill(v3 + *(int *)(*(_QWORD *)v3 + 4LL));
          v18 = std::streambuf::sputc(v16, v17);
          --v6;
          v19 = 4;
          if ( v18 != -1 )
            v19 = 0;
          v4 = v19;
          v23 = v19;
        }
      }
    }
    catch ( ... )
    {
      LOBYTE(v7) = 1;
      std::ios::setstate(a1 + *(int *)(*(_QWORD *)a1 + 4LL), 4LL, v7);
      v3 = a1;
      v4 = v23;
    }
  }
  std::ios_base::width((std::ios_base *)(v3 + *(int *)(*(_QWORD *)v3 + 4LL)), 0LL);
  std::ios::setstate(v3 + *(int *)(*(_QWORD *)v3 + 4LL), v4, 0LL);
  if ( !std::uncaught_exception() )
    std::ostream::_Osfx(v20);
  v10 = std::ios::rdbuf(v20 + *(int *)(*(_QWORD *)v20 + 4LL));
  if ( v10 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 16LL))(v10, v10);
  return v3;
}
