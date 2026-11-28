/*
 * XREFs of ?GetAttributeFromCurrentElementImpl@XMLFacade@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18008B8C4
 * Callers:
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1800EEBFC (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18008C644 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x1800B7EB8 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Reallocate_grow_by@V_lambda_1_@?1??append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV34@QEB_W_K@Z@PEB_W_K@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_1_@?1??append@01@QEAAAEAV01@QEB_W0@Z@PEB_W_K@Z @ 0x1800E4DF0 (--$_Reallocate_grow_by@V_lambda_1_@-1--append@-$basic_string@_WU-$char_traits@_W@st_ea_1800E4DF0.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memmove_0 @ 0x180228D99 (memmove_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElementImpl(
        __int64 a1,
        __int64 a2,
        __m128i *a3,
        void *a4)
{
  int v7; // eax
  const char *v8; // r9
  unsigned int v9; // ebx
  int v10; // eax
  unsigned int v11; // ebx
  int v12; // eax
  unsigned int v13; // ebx
  unsigned __int64 v14; // rax
  const void *v15; // r9
  unsigned __int64 v16; // rdi
  unsigned __int64 v17; // r14
  _QWORD *v18; // rbx
  _QWORD *v19; // rcx
  int v20; // ebx
  unsigned __int64 v21; // rdi
  unsigned __int64 v22; // r8
  int v23; // eax
  __int64 v24; // rcx
  unsigned int v25; // ebx
  __int64 result; // rax
  int v27; // eax
  unsigned int v28; // ebx
  int v29; // [rsp+30h] [rbp-88h] BYREF
  void *v30; // [rsp+38h] [rbp-80h] BYREF
  __int64 v31; // [rsp+40h] [rbp-78h] BYREF
  __int64 v32; // [rsp+48h] [rbp-70h] BYREF
  _QWORD Src[2]; // [rsp+50h] [rbp-68h] BYREF
  unsigned __int64 v34; // [rsp+60h] [rbp-58h]
  unsigned __int64 v35; // [rsp+68h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  try
  {
    std::wstring::assign(a4, (void *)&::Src);
    v7 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 64LL))(*(_QWORD *)(a1 + 48));
    v9 = v7;
    if ( v7 )
    {
      if ( v7 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x235,
          (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
          (const char *)(unsigned int)v7);
      result = v9;
    }
    else
    {
      while ( 1 )
      {
        std::wstring::wstring(Src);
        v32 = 0LL;
        v29 = 0;
        v10 = (*(__int64 (__fastcall **)(_QWORD, __int64 *, int *))(**(_QWORD **)(a1 + 48) + 120LL))(
                *(_QWORD *)(a1 + 48),
                &v32,
                &v29);
        v11 = v10;
        if ( v10 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x23E,
            (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
            (const char *)(unsigned int)v10);
          std::wstring::_Tidy_deallocate(Src);
          return v11;
        }
        if ( v29 )
          std::wstring::append<std::wstring_view,0>(Src);
        v31 = 0LL;
        v12 = (*(__int64 (__fastcall **)(_QWORD, __int64 *, _QWORD))(**(_QWORD **)(a1 + 48) + 112LL))(
                *(_QWORD *)(a1 + 48),
                &v31,
                0LL);
        v13 = v12;
        if ( v12 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x247,
            (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
            (const char *)(unsigned int)v12);
          std::wstring::_Tidy_deallocate(Src);
          return v13;
        }
        v14 = std::_WChar_traits<wchar_t>::length(v31);
        v16 = v14;
        v17 = v34;
        if ( v14 > v35 - v34 )
        {
          ____Reallocate_grow_by_V_lambda_1___1__append___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAAEAV34_QEB_W_K_Z_PEB_W_K___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___1__append_01_QEAAAEAV01_QEB_W0_Z_PEB_W_K_Z(
            Src,
            v14);
        }
        else
        {
          v34 += v14;
          v18 = Src;
          if ( v35 > 7 )
            v18 = (_QWORD *)Src[0];
          memmove_0((char *)v18 + 2 * v17, v15, 2 * v14);
          *((_WORD *)v18 + v17 + v16) = 0;
        }
        v19 = Src;
        if ( v35 > 7 )
          v19 = (_QWORD *)Src[0];
        v20 = v34;
        v21 = _mm_srli_si128(*a3, 8).m128i_u64[0];
        v22 = v21;
        if ( v21 >= v34 )
          v22 = v34;
        v23 = _o__wcsnicmp(v19, a3->m128i_i64[0], v22);
        v24 = *(_QWORD *)(a1 + 48);
        if ( !v23 && v20 == (_DWORD)v21 )
          break;
        v25 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v24 + 72LL))(v24);
        std::wstring::_Tidy_deallocate(Src);
        if ( v25 )
          return v25;
      }
      v30 = 0LL;
      v27 = (*(__int64 (__fastcall **)(__int64, void **, _QWORD))(*(_QWORD *)v24 + 128LL))(v24, &v30, 0LL);
      v28 = v27;
      if ( v27 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x24E,
          (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
          (const char *)(unsigned int)v27);
        std::wstring::_Tidy_deallocate(Src);
        result = v28;
      }
      else
      {
        std::wstring::assign(a4, v30);
        std::wstring::_Tidy_deallocate(Src);
        result = 0LL;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x25A,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
                           v8);
  }
  return result;
}
