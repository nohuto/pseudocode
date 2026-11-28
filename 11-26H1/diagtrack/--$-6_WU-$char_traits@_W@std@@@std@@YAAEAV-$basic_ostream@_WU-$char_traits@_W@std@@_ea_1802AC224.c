/*
 * XREFs of ??$?6_WU?$char_traits@_W@std@@@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@PEBD@Z @ 0x1802AC224
 * Callers:
 *     ?ScenarioParseFailedCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJPEBVIScenarioDef@23@JAEAUScenarioStorageState@23@AEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@std@@PEAV?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@7@@Z @ 0x1802AFCC8 (-ScenarioParseFailedCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJPEBVIScenarioDef@23@JAE.c)
 * Callees:
 *     ??0sentry@?$basic_ostream@_WU?$char_traits@_W@std@@@std@@QEAA@AEAV12@@Z @ 0x1800CB08C (--0sentry@-$basic_ostream@_WU-$char_traits@_W@std@@@std@@QEAA@AEAV12@@Z.c)
 *     ??$use_facet@V?$ctype@_W@std@@@std@@YAAEBV?$ctype@_W@0@AEBVlocale@0@@Z @ 0x180129658 (--$use_facet@V-$ctype@_W@std@@@std@@YAAEBV-$ctype@_W@0@AEBVlocale@0@@Z.c)
 *     ??1locale@std@@QEAA@XZ @ 0x180160E14 (--1locale@std@@QEAA@XZ.c)
 *     ??1sentry@?$basic_ostream@_WU?$char_traits@_W@std@@@std@@QEAA@XZ @ 0x18017DE48 (--1sentry@-$basic_ostream@_WU-$char_traits@_W@std@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall std::operator<<<wchar_t,std::char_traits<wchar_t>>(__int64 a1, _BYTE *a2)
{
  _BYTE *v2; // r13
  unsigned int v4; // esi
  __int64 v5; // r15
  __int64 v6; // r14
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rbx
  __int64 v11; // rdx
  unsigned __int16 v12; // ax
  __int16 v13; // ax
  int v14; // ecx
  __int64 v15; // rbx
  unsigned __int16 v16; // ax
  __int64 v18; // [rsp+20h] [rbp-58h] BYREF
  char v19; // [rsp+28h] [rbp-50h]
  _BYTE v20[72]; // [rsp+30h] [rbp-48h] BYREF
  struct std::_Facet_base *v21; // [rsp+98h] [rbp+20h]

  v2 = a2;
  v4 = 0;
  v5 = -1LL;
  do
    ++v5;
  while ( a2[v5] );
  if ( std::ios_base::width((std::ios_base *)(a1 + *(int *)(*(_QWORD *)a1 + 4LL))) <= 0
    || std::ios_base::width((std::ios_base *)(a1 + *(int *)(*(_QWORD *)a1 + 4LL))) <= v5 )
  {
    v6 = 0LL;
  }
  else
  {
    v6 = std::ios_base::width((std::ios_base *)(a1 + *(int *)(*(_QWORD *)a1 + 4LL))) - v5;
  }
  std::wostream::sentry::sentry((__int64)&v18, a1);
  if ( v19 )
  {
    v7 = std::ios_base::getloc(a1 + *(int *)(*(_QWORD *)a1 + 4LL), v20);
    v21 = std::use_facet<std::ctype<wchar_t>>(v7);
    std::locale::~locale((std::locale *)v20);
    if ( (std::ios_base::flags((std::ios_base *)(a1 + *(int *)(*(_QWORD *)a1 + 4LL))) & 0x1C0) == 0x40 )
      goto LABEL_13;
    while ( 1 )
    {
      if ( v6 <= 0 )
        goto LABEL_13;
      v8 = std::wios::rdbuf(a1 + *(int *)(*(_QWORD *)a1 + 4LL));
      v9 = (unsigned __int16)std::wios::fill(a1 + *(int *)(*(_QWORD *)a1 + 4LL));
      if ( (unsigned __int16)std::wstreambuf::sputc(v8, v9) == 0xFFFF )
        break;
      --v6;
    }
    v4 = 4;
LABEL_13:
    while ( !v4 )
    {
      if ( v5 <= 0 )
      {
        while ( v6 > 0 )
        {
          v15 = std::wios::rdbuf(a1 + *(int *)(*(_QWORD *)a1 + 4LL));
          v16 = std::wios::fill(a1 + *(int *)(*(_QWORD *)a1 + 4LL));
          if ( (unsigned __int16)std::wstreambuf::sputc(v15, v16) == 0xFFFF )
          {
            v4 = 4;
            goto LABEL_22;
          }
          --v6;
        }
        break;
      }
      v10 = std::wios::rdbuf(a1 + *(int *)(*(_QWORD *)a1 + 4LL));
      LOBYTE(v11) = *v2;
      v12 = std::ctype<wchar_t>::widen(v21, v11);
      v13 = std::wstreambuf::sputc(v10, v12);
      --v5;
      ++v2;
      v14 = 4;
      if ( v13 != -1 )
        v14 = 0;
      v4 = v14;
    }
LABEL_22:
    std::ios_base::width((std::ios_base *)(a1 + *(int *)(*(_QWORD *)a1 + 4LL)), 0LL);
  }
  else
  {
    v4 = 4;
  }
  std::wios::setstate(a1 + *(int *)(*(_QWORD *)a1 + 4LL), v4, 0LL);
  std::wostream::sentry::~sentry(&v18);
  return a1;
}
