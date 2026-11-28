/*
 * XREFs of ??$_Insert_string@_WU?$char_traits@_W@std@@_K@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@QEB_W_K@Z @ 0x1800CADEC
 * Callers:
 *     ?GetFullName@SettingsEndpoint@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800CAD34 (-GetFullName@SettingsEndpoint@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@s.c)
 *     ??$?6_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@@Z @ 0x1802402D4 (--$-6_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YAAEAV-$basic_ostream@_WU-$char_traits@_W@.c)
 *     ?RegisterConditionalEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180259D7C (-RegisterConditionalEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??R_lambda_1_@?1??ImportModeEstimatorFromRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJAEAV?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@34@PEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z@QEBA_N2@Z @ 0x180316160 (--R_lambda_1_@-1--ImportModeEstimatorFromRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJA.c)
 * Callees:
 *     ??0sentry@?$basic_ostream@_WU?$char_traits@_W@std@@@std@@QEAA@AEAV12@@Z @ 0x1800CB08C (--0sentry@-$basic_ostream@_WU-$char_traits@_W@std@@@std@@QEAA@AEAV12@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall std::_Insert_string<wchar_t,std::char_traits<wchar_t>,unsigned __int64>(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3)
{
  unsigned int v6; // esi
  unsigned __int64 v7; // r14
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rbx
  unsigned __int16 v14; // ax
  __int64 v15; // [rsp+20h] [rbp-38h] BYREF
  char v16; // [rsp+28h] [rbp-30h]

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
  std::wostream::sentry::sentry(&v15, a1);
  if ( v16 )
  {
    if ( (std::ios_base::flags((std::ios_base *)(a1 + *(int *)(*(_QWORD *)a1 + 4LL))) & 0x1C0) != 0x40 )
    {
      while ( v7 )
      {
        v11 = std::wios::rdbuf(a1 + *(int *)(*(_QWORD *)a1 + 4LL));
        v12 = (unsigned __int16)std::wios::fill(a1 + *(int *)(*(_QWORD *)a1 + 4LL));
        if ( (unsigned __int16)std::wstreambuf::sputc(v11, v12) == 0xFFFF )
        {
          v6 = 4;
LABEL_6:
          while ( v7 )
          {
            v13 = std::wios::rdbuf(a1 + *(int *)(*(_QWORD *)a1 + 4LL));
            v14 = std::wios::fill(a1 + *(int *)(*(_QWORD *)a1 + 4LL));
            if ( (unsigned __int16)std::wstreambuf::sputc(v13, v14) == 0xFFFF )
            {
              v6 |= 4u;
              goto LABEL_7;
            }
            --v7;
          }
          goto LABEL_7;
        }
        --v7;
      }
    }
    v8 = std::wios::rdbuf(a1 + *(int *)(*(_QWORD *)a1 + 4LL));
    if ( std::wstreambuf::sputn(v8, a2, a3) == a3 )
      goto LABEL_6;
    v6 = 4;
LABEL_7:
    std::ios_base::width((std::ios_base *)(a1 + *(int *)(*(_QWORD *)a1 + 4LL)), 0LL);
  }
  else
  {
    v6 = 4;
  }
  std::wios::setstate(a1 + *(int *)(*(_QWORD *)a1 + 4LL), v6, 0LL);
  if ( !std::uncaught_exception() )
    std::wostream::_Osfx(v15);
  v9 = std::wios::rdbuf(v15 + *(int *)(*(_QWORD *)v15 + 4LL));
  if ( v9 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 16LL))(v9, v9);
  return a1;
}
