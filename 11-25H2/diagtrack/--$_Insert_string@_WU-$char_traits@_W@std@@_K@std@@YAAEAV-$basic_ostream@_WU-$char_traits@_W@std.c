/*
 * XREFs of ??$_Insert_string@_WU?$char_traits@_W@std@@_K@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@QEB_W_K@Z @ 0x1800951EC
 * Callers:
 *     ?GetFullName@SettingsEndpoint@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18009613C (-GetFullName@SettingsEndpoint@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@s.c)
 *     ?RegisterConditionalEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18020C8FC (-RegisterConditionalEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??$?6_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@@Z @ 0x18027DF58 (--$-6_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YAAEAV-$basic_ostream@_WU-$char_traits@_W@.c)
 *     ??R_lambda_1_@?1??ImportModeEstimatorFromRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJAEAV?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@34@PEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z@QEBA_N2@Z @ 0x1802F41D0 (--R_lambda_1_@-1--ImportModeEstimatorFromRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJA.c)
 * Callees:
 *     ??0sentry@?$basic_ostream@_WU?$char_traits@_W@std@@@std@@QEAA@AEAV12@@Z @ 0x180095488 (--0sentry@-$basic_ostream@_WU-$char_traits@_W@std@@@std@@QEAA@AEAV12@@Z.c)
 *     ?eq_int_type@?$_WChar_traits@_W@std@@SA_NGG@Z @ 0x1801D30F0 (-eq_int_type@-$_WChar_traits@_W@std@@SA_NGG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Insert_string<wchar_t,std::char_traits<wchar_t>,unsigned __int64>(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3)
{
  __int64 v5; // rdi
  unsigned int v6; // esi
  unsigned __int64 v7; // r14
  __int16 v8; // ax
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rbx
  unsigned __int16 v16; // ax
  __int64 v17; // [rsp+20h] [rbp-38h] BYREF
  char v18; // [rsp+28h] [rbp-30h]
  int v20; // [rsp+78h] [rbp+20h]

  v5 = a1;
  v6 = 0;
  v20 = 0;
  if ( std::ios_base::width((std::ios_base *)(a1 + *(int *)(*(_QWORD *)a1 + 4LL))) <= 0
    || std::ios_base::width((std::ios_base *)(v5 + *(int *)(*(_QWORD *)v5 + 4LL))) <= a3 )
  {
    v7 = 0LL;
  }
  else
  {
    v7 = std::ios_base::width((std::ios_base *)(v5 + *(int *)(*(_QWORD *)v5 + 4LL))) - a3;
  }
  std::wostream::sentry::sentry(&v17, v5);
  if ( v18 )
  {
    v8 = std::ios_base::flags((std::ios_base *)(v5 + *(int *)(*(_QWORD *)v5 + 4LL)));
    try
    {
      if ( (v8 & 0x1C0) != 0x40 )
      {
        while ( v7 )
        {
          v15 = std::wios::rdbuf(v5 + *(int *)(*(_QWORD *)v5 + 4LL));
          v16 = std::wios::fill(v5 + *(int *)(*(_QWORD *)v5 + 4LL));
          std::wstreambuf::sputc(v15, v16);
          if ( (unsigned __int8)std::_WChar_traits<wchar_t>::eq_int_type(0xFFFFLL) )
          {
            v6 = 4;
            v20 = 4;
LABEL_7:
            while ( v7 )
            {
              v13 = std::wios::rdbuf(v5 + *(int *)(*(_QWORD *)v5 + 4LL));
              v14 = (unsigned __int16)std::wios::fill(v5 + *(int *)(*(_QWORD *)v5 + 4LL));
              std::wstreambuf::sputc(v13, v14);
              if ( (unsigned __int8)std::_WChar_traits<wchar_t>::eq_int_type(0xFFFFLL) )
                goto LABEL_23;
              --v7;
            }
            goto LABEL_8;
          }
          --v7;
        }
      }
      v9 = std::wios::rdbuf(v5 + *(int *)(*(_QWORD *)v5 + 4LL));
      if ( std::wstreambuf::sputn(v9, a2, a3) == a3 )
        goto LABEL_7;
LABEL_23:
      v6 |= 4u;
      v20 = v6;
LABEL_8:
      std::ios_base::width((std::ios_base *)(v5 + *(int *)(*(_QWORD *)v5 + 4LL)), 0LL);
    }
    catch ( ... )
    {
      LOBYTE(v10) = 1;
      std::wios::setstate(a1 + *(int *)(*(_QWORD *)a1 + 4LL), 4LL, v10);
      v5 = a1;
      v6 = v20;
    }
  }
  else
  {
    v6 = 4;
  }
  std::wios::setstate(v5 + *(int *)(*(_QWORD *)v5 + 4LL), v6, 0LL);
  if ( !std::uncaught_exception() )
    std::wostream::_Osfx(v17);
  v11 = std::wios::rdbuf(v17 + *(int *)(*(_QWORD *)v17 + 4LL));
  if ( v11 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 16LL))(v11, v11);
  return v5;
}
