/*
 * XREFs of ?GetAttributeFromCurrentElementImpl@XMLFacade@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1800E5C10
 * Callers:
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1800E5A98 (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Reallocate_grow_by@V_lambda_1_@?1??append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV34@QEB_W_K@Z@PEB_W_K@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_1_@?1??append@01@QEAAAEAV01@QEB_W0@Z@PEB_W_K@Z @ 0x18007A938 (--$_Reallocate_grow_by@V_lambda_1_@-1--append@-$basic_string@_WU-$char_traits@_W@st_ea_18007A938.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18008C694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     memmove_0 @ 0x1801C5D85 (memmove_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElementImpl(
        __int64 a1,
        __m128i *a2,
        __m128i *a3,
        _QWORD *a4)
{
  int v8; // eax
  const char *v9; // r9
  unsigned int v10; // ebx
  int v11; // eax
  __int64 v12; // r8
  unsigned int v13; // ebx
  __m128i v14; // xmm1
  unsigned __int64 v15; // rsi
  unsigned __int64 v16; // xmm0_8
  __int64 v17; // rbx
  int v18; // eax
  __int64 v19; // r8
  unsigned int v20; // ebx
  unsigned __int64 v21; // rdi
  unsigned __int64 v22; // rsi
  __int128 *p_Src; // rbx
  const void *v24; // r9
  __int64 v25; // r9
  unsigned __int64 v26; // rdi
  int v27; // ebx
  unsigned __int64 v28; // r8
  int v29; // eax
  int v30; // ebx
  __int64 v31; // rcx
  unsigned int v32; // ebx
  __int64 v33; // rcx
  __int64 result; // rax
  int v35; // eax
  __int64 v36; // r8
  unsigned int v37; // ebx
  __int64 v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rcx
  int v42; // [rsp+30h] [rbp-88h] BYREF
  _WORD *v43; // [rsp+38h] [rbp-80h] BYREF
  __int64 v44; // [rsp+40h] [rbp-78h] BYREF
  __int64 v45; // [rsp+48h] [rbp-70h] BYREF
  __int128 Src; // [rsp+50h] [rbp-68h] BYREF
  unsigned __int64 v47; // [rsp+60h] [rbp-58h]
  __int64 v48; // [rsp+68h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  try
  {
    std::wstring::assign(a4, (__int64)&LocaleName, (__int64)a3);
    v8 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 64LL))(*(_QWORD *)(a1 + 48));
    v10 = v8;
    if ( v8 )
    {
      if ( v8 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x235,
          (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
          (const char *)(unsigned int)v8);
      result = v10;
    }
    else
    {
      while ( 1 )
      {
        Src = 0LL;
        v47 = 0LL;
        v48 = 7LL;
        LOWORD(Src) = 0;
        v45 = 0LL;
        v42 = 0;
        v11 = (*(__int64 (__fastcall **)(_QWORD, __int64 *, int *))(**(_QWORD **)(a1 + 48) + 120LL))(
                *(_QWORD *)(a1 + 48),
                &v45,
                &v42);
        v13 = v11;
        if ( v11 < 0 )
          break;
        if ( v42 )
        {
          v14 = *a2;
          v15 = v47;
          v16 = _mm_srli_si128(*a2, 8).m128i_u64[0];
          if ( v16 > v48 - v47 )
          {
            ____Reallocate_grow_by_V_lambda_1___1__append___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAAEAV34_QEB_W_K_Z_PEB_W_K___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___1__append_01_QEAAAEAV01_QEB_W0_Z_PEB_W_K_Z(
              (const void **)&Src,
              v16,
              v12,
              (const void *)v14.m128i_i64[0],
              v16);
          }
          else
          {
            v47 += v16;
            v17 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&Src);
            memmove_0((void *)(v17 + 2 * v15), (const void *)v14.m128i_i64[0], 2 * v16);
            *(_WORD *)(v17 + 2 * (v16 + v15)) = 0;
          }
        }
        v43 = 0LL;
        v18 = (*(__int64 (__fastcall **)(_QWORD, _WORD **, _QWORD))(**(_QWORD **)(a1 + 48) + 112LL))(
                *(_QWORD *)(a1 + 48),
                &v43,
                0LL);
        v20 = v18;
        if ( v18 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x247,
            (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
            (const char *)(unsigned int)v18);
          if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&Src) )
            std::wstring::_Deallocate_for_capacity(v41, Src, v48);
          return v20;
        }
        v21 = -1LL;
        do
          ++v21;
        while ( v43[v21] );
        v22 = v47;
        if ( v21 > v48 - v47 )
        {
          ____Reallocate_grow_by_V_lambda_1___1__append___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAAEAV34_QEB_W_K_Z_PEB_W_K___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___1__append_01_QEAAAEAV01_QEB_W0_Z_PEB_W_K_Z(
            (const void **)&Src,
            v21,
            v19,
            v43,
            v21);
        }
        else
        {
          v47 += v21;
          p_Src = &Src;
          if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&Src) )
            p_Src = (__int128 *)Src;
          memmove_0((char *)p_Src + 2 * v22, v24, 2 * v21);
          *((_WORD *)p_Src + v22 + v21) = 0;
        }
        if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&Src) )
          v25 = Src;
        v26 = _mm_srli_si128(*a3, 8).m128i_u64[0];
        v27 = v47;
        v28 = v26;
        if ( v26 >= v47 )
          v28 = v47;
        v29 = _o__wcsnicmp(v25, a3->m128i_i64[0], v28);
        if ( v29 )
          v30 = v29;
        else
          v30 = v27 - v26;
        v31 = *(_QWORD *)(a1 + 48);
        if ( !v30 )
        {
          v44 = 0LL;
          v35 = (*(__int64 (__fastcall **)(__int64, __int64 *, _QWORD))(*(_QWORD *)v31 + 128LL))(v31, &v44, 0LL);
          v37 = v35;
          if ( v35 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x24E,
              (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
              (const char *)(unsigned int)v35);
            if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&Src) )
              std::wstring::_Deallocate_for_capacity(v39, Src, v48);
            return v37;
          }
          else
          {
            std::wstring::assign(a4, v44, v36);
            if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&Src) )
              std::wstring::_Deallocate_for_capacity(v38, Src, v48);
            return 0LL;
          }
        }
        v32 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v31 + 72LL))(v31);
        if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&Src) )
          std::wstring::_Deallocate_for_capacity(v33, Src, v48);
        if ( v32 )
          return v32;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x23E,
        (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
        (const char *)(unsigned int)v11);
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&Src) )
        std::wstring::_Deallocate_for_capacity(v40, Src, v48);
      result = v13;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x25A,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
                           v9);
  }
  return result;
}
