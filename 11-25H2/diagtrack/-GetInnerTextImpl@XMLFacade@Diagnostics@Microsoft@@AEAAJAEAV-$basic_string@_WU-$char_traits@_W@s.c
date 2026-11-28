/*
 * XREFs of ?GetInnerTextImpl@XMLFacade@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800E75E4
 * Callers:
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800E7494 (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Reallocate_for@V_lambda_1_@?1??assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV34@QEB_W_K@Z@PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_1_@?1??assign@01@QEAAAEAV01@QEB_W0@Z@PEB_W@Z @ 0x18008CAEC (--$_Reallocate_for@V_lambda_1_@-1--assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_.c)
 *     memmove_0 @ 0x1801C5D85 (memmove_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::Diagnostics::XMLFacade::GetInnerTextImpl(__int64 a1, __int64 a2)
{
  _WORD *v4; // rax
  __int64 v5; // rdx
  const char *v6; // r9
  _DWORD *v7; // r14
  int v8; // eax
  unsigned int v9; // esi
  int v10; // eax
  __int64 v11; // r8
  unsigned int v12; // edi
  unsigned __int64 v13; // rdx
  char *v14; // rdi
  __int64 v15; // rdx
  __int64 v16; // rbx
  const void *v17; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  _WORD *v20; // [rsp+48h] [rbp+10h] BYREF

  v4 = (_WORD *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a2);
  *(_QWORD *)(v5 + 16) = 0LL;
  *v4 = 0;
  try
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 160LL))(*(_QWORD *)(a1 + 48)) )
    {
      result = 0LL;
    }
    else
    {
      do
      {
        v7 = (_DWORD *)(a1 + 4);
        v8 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 48) + 48LL))(*(_QWORD *)(a1 + 48), a1 + 4);
        v9 = v8;
        if ( v8 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1E0,
            (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
            (const char *)(unsigned int)v8);
          return v9;
        }
        if ( *v7 == 15 )
        {
          *(_BYTE *)(a1 + 1) = 1;
          return 0LL;
        }
      }
      while ( *v7 != 3 && *v7 != 13 );
      v20 = 0LL;
      v10 = (*(__int64 (__fastcall **)(_QWORD, _WORD **, _QWORD))(**(_QWORD **)(a1 + 48) + 128LL))(
              *(_QWORD *)(a1 + 48),
              &v20,
              0LL);
      v12 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1EF,
          (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
          (const char *)(unsigned int)v10);
        result = v12;
      }
      else
      {
        v13 = -1LL;
        do
          ++v13;
        while ( v20[v13] );
        if ( v13 > *(_QWORD *)(a2 + 24) )
        {
          ____Reallocate_for_V_lambda_1___1__assign___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAAEAV34_QEB_W_K_Z_PEB_W___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___1__assign_01_QEAAAEAV01_QEB_W0_Z_PEB_W_Z(
            a2,
            v13,
            v11,
            v20);
        }
        else
        {
          v14 = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a2);
          *(_QWORD *)(a2 + 16) = v15;
          v16 = 2 * v15;
          memmove_0(v14, v17, 2 * v15);
          *(_WORD *)&v14[v16] = 0;
        }
        result = 0LL;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1F5,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
                           v6);
  }
  return result;
}
