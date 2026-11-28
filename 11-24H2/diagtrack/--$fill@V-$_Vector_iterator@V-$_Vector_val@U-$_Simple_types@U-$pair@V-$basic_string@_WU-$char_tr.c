/*
 * XREFs of ??$fill@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@@std@@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@H@2@@std@@YAXV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@@0@0AEBU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@H@0@@Z @ 0x18008BC94
 * Callers:
 *     ?Clear@?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAAXXZ @ 0x18012646C (-Clear@-$ModeEstimator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnos.c)
 * Callees:
 *     ??$_Reallocate_for@V_lambda_1_@?1??assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV34@QEB_W_K@Z@PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_1_@?1??assign@01@QEAAAEAV01@QEB_W0@Z@PEB_W@Z @ 0x18008CAEC (--$_Reallocate_for@V_lambda_1_@-1--assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     memmove_0 @ 0x1801C5EE5 (memmove_0.c)
 */

void __fastcall std::fill<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::pair<std::wstring,unsigned long>>>>,std::pair<std::wstring,int>>(
        char *a1,
        char *a2,
        char *a3)
{
  char *v5; // rsi
  unsigned __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  char *v9; // rbp
  __int64 v10; // rdx
  const void *v11; // r9
  __int64 v12; // rdi

  if ( a1 != a2 )
  {
    v5 = a1;
    do
    {
      if ( v5 != a3 )
      {
        if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(a3) )
          v8 = *(_QWORD *)a3;
        if ( v6 > *((_QWORD *)v5 + 3) )
        {
          ____Reallocate_for_V_lambda_1___1__assign___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAAEAV34_QEB_W_K_Z_PEB_W___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___1__assign_01_QEAAAEAV01_QEB_W0_Z_PEB_W_Z(
            v5,
            v6,
            v7,
            v8);
        }
        else
        {
          v9 = v5;
          if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v5) )
            v9 = *(char **)v5;
          v12 = 2 * v10;
          *((_QWORD *)v5 + 2) = v10;
          memmove_0(v9, v11, 2 * v10);
          *(_WORD *)&v9[v12] = 0;
        }
      }
      *((_DWORD *)v5 + 8) = *((_DWORD *)a3 + 8);
      v5 += 40;
    }
    while ( v5 != a2 );
  }
}
