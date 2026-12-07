/*
 * XREFs of ??R_lambda_32a16802dc2acd5fc9b6056989a84251_@@QEBA?AV?$optional@UAssistantAppExtension@@@std@@AEBV?$vector@UAssistantAppExtension@@V?$allocator@UAssistantAppExtension@@@std@@@2@@Z
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_32a16802dc2acd5fc9b6056989a84251_@@V?$optional@UAssistantAppExtension@@@std@@AEBV?$vector@UAssistantAppExtension@@V?$allocator@UAssistantAppExtension@@@std@@@3@@std@@EEAA?AV?$optional@UAssistantAppExtension@@@2@AEBV?$vector@UAssistantAppExtension@@V?$allocator@UAssistantAppExtension@@@std@@@2@@Z
 * Callees:
 *     ??$?0AEBUAssistantAppExtension@@$0A@@?$optional@UAssistantAppExtension@@@std@@QEAA@AEBUAssistantAppExtension@@@Z
 *     ??$get_value_nothrow@K$0A@@reg@wil@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     ??0?$function@$$A6A_NXZ@std@@QEAA@AEBV01@@Z
 *     ??1?$function@$$A6A_NAEBU?$pair@V?$shared_ptr@VPinOperationContext@@@std@@V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@2@@std@@@Z@std@@QEAA@XZ
 *     ??R?$_Func_class@_N$$V@std@@QEBA_NXZ
 *     ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z
 *     ?GetWindowsEdition@WindowsEditionHelpers@@YAKXZ
 *     ?IsUserChosenAssistant@UserChoiceHelper@@YA_NAEBUAssistantAppExtension@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 */

// Hidden C++ exception states: #wind=1
AssistantAppExtension *__fastcall _lambda_32a16802dc2acd5fc9b6056989a84251_::operator()(
        __int64 *a1,
        AssistantAppExtension *a2,
        const struct AssistantAppExtension **a3)
{
  __int64 v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rdx
  char v9; // r15
  WindowsEditionHelpers *v10; // rcx
  unsigned __int64 WindowsEdition; // rax
  __int64 v12; // rcx
  char v13; // bp
  __int64 v14; // rdx
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rax
  __int64 v17; // rcx
  const struct AssistantAppExtension *v18; // rdi
  const struct AssistantAppExtension *v19; // r15
  const struct AssistantAppExtension *v20; // rdx
  const struct AssistantAppExtension *i; // r11
  const struct AssistantAppExtension *v22; // r11
  const struct AssistantAppExtension *j; // r11
  char v25[72]; // [rsp+28h] [rbp-70h] BYREF
  int v26; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v27; // [rsp+B8h] [rbp+20h]

  if ( *a3 == a3[1] )
  {
    *((_BYTE *)a2 + 440) = 0;
  }
  else
  {
    v6 = std::function<bool (void)>::function<bool (void)>((__int64)v25, (__int64)(a1 + 4));
    v27 = v6;
    if ( !a1[2] )
    {
      goto LABEL_8;
    }
    v26 = 0;
    v7 = (__int64)a1;
    if ( (unsigned __int64)a1[3] > 7 )
    {
      v7 = *a1;
    }
    if ( wil::reg::get_value_nothrow<unsigned long,0>(-2147483646LL, v7, (__int64)L"IsEEARegionOverride", (__int64)&v26) )
    {
LABEL_8:
      v9 = std::_Func_class<bool,>::operator()(v6);
    }
    else
    {
      v9 = v26 != 0;
    }
    std::function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>::~function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>(
      v6,
      v8);
    WindowsEdition = WindowsEditionHelpers::GetWindowsEdition(v10);
    v13 = 1;
    if ( (unsigned int)WindowsEdition > 0x29 || (v14 = 0x2400800C410LL, !_bittest64(&v14, WindowsEdition)) )
    {
      v15 = (unsigned int)(WindowsEdition - 70);
      if ( (unsigned int)v15 > 0x3C || (v12 = 0x1980000000004005LL, !_bittest64(&v12, v15)) )
      {
        v16 = (unsigned int)WindowsEditionHelpers::GetWindowsEdition((WindowsEditionHelpers *)v12) - 48;
        if ( (unsigned int)v16 > 0x37 || (v17 = 0x80000000200003LL, !_bittest64(&v17, v16)) )
        {
          if ( (unsigned int)WindowsEditionHelpers::GetWindowsEdition((WindowsEditionHelpers *)v17) - 121 > 1 )
          {
            v13 = 0;
          }
        }
      }
    }
    if ( v9 )
    {
      v18 = *a3;
      v19 = a3[1];
      while ( v18 != v19 )
      {
        if ( UserChoiceHelper::IsUserChosenAssistant(v18, a1) )
        {
          v20 = v18;
          goto LABEL_34;
        }
        v18 = (const struct AssistantAppExtension *)((char *)v18 + 440);
      }
    }
    if ( v13 )
    {
      for ( i = *a3; i != a3[1]; i = (const struct AssistantAppExtension *)((char *)v22 + 440) )
      {
        if ( std::wstring::_Equal((char *)i + 64, (char *)L"Microsoft.MicrosoftOfficeHub_8wekyb3d8bbwe") )
        {
LABEL_28:
          v20 = v22;
          goto LABEL_34;
        }
      }
    }
    for ( j = *a3; j != a3[1]; j = (const struct AssistantAppExtension *)((char *)v22 + 440) )
    {
      if ( std::wstring::_Equal((char *)j + 64, (char *)L"Microsoft.Copilot_8wekyb3d8bbwe") )
      {
        goto LABEL_28;
      }
    }
    v20 = *a3;
LABEL_34:
    std::optional<AssistantAppExtension>::optional<AssistantAppExtension>(a2, v20);
  }
  return a2;
}
