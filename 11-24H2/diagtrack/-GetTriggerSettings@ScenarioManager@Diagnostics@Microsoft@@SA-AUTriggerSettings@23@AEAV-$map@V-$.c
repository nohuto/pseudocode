/*
 * XREFs of ?GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@SA?AUTriggerSettings@23@AEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x180043E90
 * Callers:
 *     ?ShouldProviderBeDisallowed@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z @ 0x180043C20 (-ShouldProviderBeDisallowed@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z.c)
 *     ?GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x180043DAC (-GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigge.c)
 *     ?GetTriggerSettings@AgentETWConsumer@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x1801F14E4 (-GetTriggerSettings@AgentETWConsumer@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigg.c)
 * Callees:
 *     ??$_Reallocate_grow_by@V_lambda_1_@?L@??reserve@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K@Z@$$V@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_1_@?L@??reserve@01@QEAAX0@Z@@Z @ 0x18007A64C (--$_Reallocate_grow_by@V_lambda_1_@-L@--reserve@-$basic_string@_WU-$char_traits@_W@std@@V-$alloc.c)
 *     ??$_Reallocate_grow_by@V_lambda_1_@?1??append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV34@QEB_W_K@Z@PEB_W_K@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_1_@?1??append@01@QEAAAEAV01@QEB_W0@Z@PEB_W_K@Z @ 0x18007A938 (--$_Reallocate_grow_by@V_lambda_1_@-1--append@-$basic_string@_WU-$char_traits@_W@st_ea_18007A938.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     memmove_0 @ 0x1801C5EE5 (memmove_0.c)
 *     ??$_Reallocate_grow_by@V_lambda_1_@?1??push_back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_W@Z@_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_1_@?1??push_back@01@QEAAX_W@Z@_W@Z @ 0x1801DC4F4 (--$_Reallocate_grow_by@V_lambda_1_@-1--push_back@-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::ScenarioManager::GetTriggerSettings(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        char a4,
        char a5)
{
  _WORD *v6; // rdi
  __int64 v7; // r12
  unsigned __int64 v8; // r13
  __int64 v9; // rax
  _QWORD *v10; // rsi
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // r9
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // r8
  unsigned __int64 v17; // r14
  __int64 v18; // r15
  __int128 *p_Src; // rdi
  __int64 v20; // rdx
  __int64 v21; // r8
  const void *v22; // r15
  __int64 v23; // rcx
  unsigned __int64 v24; // rsi
  unsigned __int64 v25; // r14
  void **v26; // rdi
  const void *v27; // r9
  __int64 v28; // r14
  void **v29; // rdi
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // r8
  __m128i v34; // xmm6
  unsigned __int64 v35; // rsi
  void **v36; // rdi
  const void *v37; // r9
  __int64 v38; // r14
  unsigned __int64 v39; // xmm0_8
  void **v40; // rdi
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 *v44; // rsi
  __int64 *v45; // r15
  __int64 *v46; // r14
  unsigned __int64 v47; // r12
  __int64 v48; // rdx
  __int64 v49; // r9
  unsigned __int64 v50; // rdi
  unsigned __int64 v51; // r8
  int v52; // eax
  int v53; // edi
  __int64 v54; // rcx
  unsigned __int64 v55; // r14
  __int64 v56; // rdx
  __int64 v57; // r9
  unsigned __int64 v58; // rdi
  unsigned __int64 v59; // r8
  int v60; // eax
  int v61; // r9d
  int v62; // edi
  __m128i v63; // xmm6
  int v64; // r12d
  unsigned __int8 v65; // r14
  char v66; // r8
  __int64 v67; // rdx
  __int64 v68; // rdi
  __int64 v69; // r15
  __int64 v70; // rsi
  __int64 v71; // rax
  unsigned __int8 v72; // al
  unsigned __int8 v73; // al
  __int64 v74; // rcx
  __int64 v75; // rcx
  unsigned __int8 v77; // al
  unsigned __int8 v78; // al
  char v79; // [rsp+38h] [rbp-D0h]
  int v80; // [rsp+3Ch] [rbp-CCh]
  int v81; // [rsp+48h] [rbp-C0h]
  _QWORD *v83; // [rsp+68h] [rbp-A0h]
  __int64 v85; // [rsp+80h] [rbp-88h]
  volatile signed __int32 *v86; // [rsp+88h] [rbp-80h]
  __m128i v87; // [rsp+A8h] [rbp-60h] BYREF
  __int64 *v88; // [rsp+B8h] [rbp-50h]
  int v89; // [rsp+C4h] [rbp-44h]
  __int64 *v90; // [rsp+C8h] [rbp-40h]
  __int128 Src; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v92; // [rsp+E0h] [rbp-28h]
  unsigned __int64 v93; // [rsp+E8h] [rbp-20h]
  void *v94[2]; // [rsp+F0h] [rbp-18h] BYREF
  __m128i v95; // [rsp+100h] [rbp-8h]
  void *v96[2]; // [rsp+110h] [rbp+8h] BYREF
  __m128i v97; // [rsp+120h] [rbp+18h]
  __int128 v98; // [rsp+130h] [rbp+28h] BYREF
  __m128i si128; // [rsp+140h] [rbp+38h]
  __int128 v100; // [rsp+150h] [rbp+48h] BYREF
  __m128i v101; // [rsp+160h] [rbp+58h]
  __int128 v102; // [rsp+170h] [rbp+68h]
  _QWORD *v103; // [rsp+180h] [rbp+78h]

  v6 = a3;
  v83 = a2;
  v7 = a1;
  v8 = 0LL;
  *(_QWORD *)a1 = 0xBFF0000000000000uLL;
  *(_DWORD *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 12) = 0;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_BYTE *)(a1 + 24) = 0;
  v98 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v98) = 0;
  v100 = 0LL;
  v101 = si128;
  LOWORD(v100) = 0;
  v9 = a3[73];
  if ( v9 )
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
  v86 = (volatile signed __int32 *)a3[73];
  v10 = (_QWORD *)(a3[72] + 16LL);
  v102 = 0LL;
  v103 = v10;
  if ( a4 )
  {
    *((_QWORD *)&v102 + 1) = &v100;
    (*(void (__fastcall **)(_QWORD *, __m128i *))(*a3 + 144LL))(a3, &v87);
    Src = 0LL;
    v11 = 0LL;
    v92 = 0LL;
    v12 = 7LL;
    v93 = 7LL;
    LOWORD(Src) = 0;
    if ( v10[2] != 5LL )
    {
      if ( (unsigned __int64)(v10[2] + 2LL) > 7 )
      {
        ____Reallocate_grow_by_V_lambda_1___L___reserve___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAX_K_Z___V___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___L___reserve_01_QEAAX0_Z__Z(&Src);
        v11 = 0LL;
        v92 = 0LL;
        v12 = v93;
      }
      else if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&Src) )
      {
        v14 = Src;
        LOWORD(Src) = *(_WORD *)Src;
        std::wstring::_Deallocate_for_capacity(v13, v14, (unsigned int)v12);
        v12 = 7LL;
        v93 = 7LL;
        v11 = v92;
      }
    }
    if ( v11 >= v12 )
    {
      ____Reallocate_grow_by_V_lambda_1___1__push_back___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAX_W_Z__W___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___1__push_back_01_QEAAX_W_Z__W_Z(&Src);
    }
    else
    {
      v92 = v11 + 1;
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&Src) )
        v15 = Src;
      *(_DWORD *)(v15 + 2 * v16) = 91;
    }
    v17 = v10[2];
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v10) )
      v10 = (_QWORD *)*v10;
    v18 = v92;
    if ( v17 > v93 - v92 )
    {
      ____Reallocate_grow_by_V_lambda_1___1__append___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAAEAV34_QEB_W_K_Z_PEB_W_K___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___1__append_01_QEAAAEAV01_QEB_W0_Z_PEB_W_K_Z(
        &Src,
        v17);
    }
    else
    {
      v92 += v17;
      p_Src = &Src;
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&Src) )
        p_Src = (__int128 *)Src;
      memmove_0((char *)p_Src + 2 * v18, v10, 2 * v17);
      *((_WORD *)p_Src + v17 + v18) = 0;
      v6 = a3;
    }
    if ( v92 >= v93 )
    {
      ____Reallocate_grow_by_V_lambda_1___1__push_back___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAX_W_Z__W___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___1__push_back_01_QEAAX_W_Z__W_Z(&Src);
    }
    else
    {
      ++v92;
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&Src) )
        v20 = Src;
      *(_DWORD *)(v20 + 2 * v21) = 93;
    }
    if ( a4 == 2 )
    {
      v22 = (const void *)((*(__int64 (__fastcall **)(_WORD *))(*(_QWORD *)v6 + 120LL))(v6) + 16);
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v22) )
        v22 = *(const void **)v23;
      v24 = *(_QWORD *)(v23 + 16);
      *(_OWORD *)v94 = 0LL;
      v95.m128i_i64[0] = 0LL;
      v95.m128i_i64[1] = 7LL;
      LOWORD(v94[0]) = 0;
      v25 = v92;
      std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&Src);
      if ( v25 > 7 )
      {
        ____Reallocate_grow_by_V_lambda_1___1__append___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAAEAV34_QEB_W_K_Z_PEB_W_K___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___1__append_01_QEAAAEAV01_QEB_W0_Z_PEB_W_K_Z(
          v94,
          v25);
      }
      else
      {
        v95.m128i_i64[0] = v25;
        v26 = v94;
        if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v94) )
          v26 = (void **)v94[0];
        memmove_0(v26, v27, 2 * v25);
        *((_WORD *)v26 + v25) = 0;
      }
      v28 = v95.m128i_i64[0];
      if ( v24 > v95.m128i_i64[1] - v95.m128i_i64[0] )
      {
        ____Reallocate_grow_by_V_lambda_1___1__append___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAAEAV34_QEB_W_K_Z_PEB_W_K___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___1__append_01_QEAAAEAV01_QEB_W0_Z_PEB_W_K_Z(
          v94,
          v24);
      }
      else
      {
        v95.m128i_i64[0] += v24;
        v29 = v94;
        if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v94) )
          v29 = (void **)v94[0];
        memmove_0((char *)v29 + 2 * v28, v22, 2 * v24);
        *((_WORD *)v29 + v28 + v24) = 0;
      }
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v98) )
        std::wstring::_Deallocate_for_capacity(v30, v98, si128.m128i_i64[1]);
      v98 = *(_OWORD *)v94;
      si128 = v95;
      v95.m128i_i64[0] = 0LL;
      v95.m128i_i64[1] = 7LL;
      LOWORD(v94[0]) = 0;
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v94) )
        std::wstring::_Deallocate_for_capacity(v31, v94[0], 7LL);
      if ( v24 > v87.m128i_i64[1] && *((_WORD *)v22 + v87.m128i_i64[1]) == 46 )
      {
        if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v98) )
          v32 = v98;
        *(_WORD *)(v32 + 2 * (v33 + v92)) = 58;
      }
      *(_QWORD *)&v102 = &v98;
    }
    v34 = v87;
    *(_OWORD *)v96 = 0LL;
    v97.m128i_i64[0] = 0LL;
    v97.m128i_i64[1] = 7LL;
    LOWORD(v96[0]) = 0;
    v35 = v92;
    std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&Src);
    if ( v35 > 7 )
    {
      ____Reallocate_grow_by_V_lambda_1___1__append___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAAEAV34_QEB_W_K_Z_PEB_W_K___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___1__append_01_QEAAAEAV01_QEB_W0_Z_PEB_W_K_Z(
        v96,
        v35);
    }
    else
    {
      v97.m128i_i64[0] = v35;
      v36 = v96;
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v96) )
        v36 = (void **)v96[0];
      memmove_0(v36, v37, 2 * v35);
      *((_WORD *)v36 + v35) = 0;
    }
    v38 = v97.m128i_i64[0];
    v39 = _mm_srli_si128(v34, 8).m128i_u64[0];
    if ( v39 > v97.m128i_i64[1] - v97.m128i_i64[0] )
    {
      ____Reallocate_grow_by_V_lambda_1___1__append___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAAEAV34_QEB_W_K_Z_PEB_W_K___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___1__append_01_QEAAAEAV01_QEB_W0_Z_PEB_W_K_Z(
        v96,
        v39);
    }
    else
    {
      v97.m128i_i64[0] += v39;
      v40 = v96;
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v96) )
        v40 = (void **)v96[0];
      memmove_0((char *)v40 + 2 * v38, (const void *)v34.m128i_i64[0], 2 * v39);
      *((_WORD *)v40 + v38 + v39) = 0;
    }
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v100) )
      std::wstring::_Deallocate_for_capacity(v41, v100, v101.m128i_i64[1]);
    v100 = *(_OWORD *)v96;
    v101 = v97;
    v97.m128i_i64[0] = 0LL;
    v97.m128i_i64[1] = 7LL;
    LOWORD(v96[0]) = 0;
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v96) )
      std::wstring::_Deallocate_for_capacity(v42, v96[0], 7LL);
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&Src) )
      std::wstring::_Deallocate_for_capacity(v43, Src, v93);
    v6 = a3;
    a2 = v83;
  }
  do
  {
    v44 = (__int64 *)*((_QWORD *)&v102 + v8);
    if ( v44 )
    {
      if ( v8 == 1 && a4 == 2 )
      {
        if ( !*(_BYTE *)(v7 + 8) )
          *(_WORD *)(v7 + 8) = v6[143];
        if ( !*(_BYTE *)(v7 + 10) )
          *(_WORD *)(v7 + 10) = v6[142];
      }
      v45 = (__int64 *)*a2;
      v46 = *(__int64 **)(*a2 + 8LL);
      v88 = v46;
      v89 = 0;
      v90 = v45;
      if ( !*((_BYTE *)v46 + 25) )
      {
        do
        {
          std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v44);
          v47 = v44[2];
          if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v46 + 4) )
            v49 = v46[4];
          v50 = v46[6];
          v51 = v47;
          if ( v47 >= v50 )
            v51 = v46[6];
          v52 = _o__wcsnicmp(v49, v48, v51);
          v53 = v50 - v47;
          if ( !v52 )
            v52 = v53;
          if ( v52 >= 0 )
          {
            v45 = v46;
            v90 = v46;
            v46 = (__int64 *)*v46;
          }
          else
          {
            v46 = (__int64 *)v46[2];
          }
        }
        while ( !*((_BYTE *)v46 + 25) );
        v7 = a1;
        a2 = v83;
      }
      if ( !*((_BYTE *)v45 + 25) )
      {
        std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v45 + 4);
        v55 = *(_QWORD *)(v54 + 16);
        if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v44) )
          v57 = *v44;
        v58 = v44[2];
        v59 = v55;
        if ( v55 >= v58 )
          v59 = v44[2];
        v60 = _o__wcsnicmp(v57, v56, v59);
        v62 = v58 - v55;
        if ( !v60 )
          v60 = v62;
        a2 = v83;
        if ( v60 >= 0 && v45 != (__int64 *)*v83 )
        {
          *(double *)v63.m128i_i64 = DOUBLE_N1_0;
          LOBYTE(v64) = 0;
          v81 = 0;
          v65 = 0;
          v66 = 0;
          v79 = 0;
          v67 = 0LL;
          v85 = 0LL;
          LOBYTE(v61) = 0;
          v80 = v61;
          v68 = v45[8];
          v69 = v45[9];
          v70 = v68 + 18;
          while ( v68 != v69 )
          {
            if ( !v8 && *(_QWORD *)(v70 + 6) )
            {
              v63 = *(__m128i *)(v68 + 8);
              v81 = *(_QWORD *)(v68 + 16);
              v61 = *(_DWORD *)(v68 + 32);
              v67 = *(_QWORD *)(v68 + 24);
              v66 = _mm_cvtsi128_si32(_mm_srli_si128(v63, 12));
              v65 = _mm_cvtsi128_si32(_mm_srli_si128(v63, 10));
              v64 = *(_DWORD *)(v68 + 16);
              break;
            }
            if ( a5 )
            {
              v77 = *(_BYTE *)(v70 - 2);
              if ( v77 && (!(_BYTE)v64 || (unsigned __int8)v64 < v77) )
              {
                LOWORD(v81) = *(_WORD *)(v70 - 2);
                LOBYTE(v64) = v81;
              }
              if ( *(_BYTE *)v70 && (!v65 || v65 < *(_BYTE *)v70) )
              {
                HIWORD(v81) = *(_WORD *)v70;
                v65 = *(_WORD *)v70;
              }
              if ( *(double *)(v70 - 10) > *(double *)v63.m128i_i64 )
                v63.m128i_i64[0] = *(_QWORD *)(v70 - 10);
              if ( !v67 )
              {
                if ( *(_QWORD *)(v70 + 6) )
                  v67 = *(_QWORD *)(v70 + 6);
                v85 = v67;
              }
              if ( *(_BYTE *)(v70 + 2) )
                v66 = *(_BYTE *)(v70 + 2);
              v79 = v66;
              LOBYTE(v61) = *(_BYTE *)(v70 + 14) | v61;
              v80 = v61;
              v68 += 40LL;
              v70 += 40LL;
            }
            else
            {
              v71 = *(_QWORD *)(a1 + 16);
              if ( v71 )
              {
                if ( *(_QWORD *)v68 == v71 )
                {
                  v78 = *(_BYTE *)(v68 + 16);
                  if ( v78 && (!(_BYTE)v64 || (unsigned __int8)v64 < v78) )
                  {
                    LOWORD(v81) = *(_WORD *)(v68 + 16);
                    LOBYTE(v64) = v81;
                  }
                  v73 = *(_BYTE *)(v68 + 18);
                  if ( v73 && (!v65 || v65 < v73) )
                  {
                    HIWORD(v81) = *(_WORD *)(v68 + 18);
                    v65 = BYTE2(v81);
                  }
                  if ( *(double *)(v68 + 8) > *(double *)v63.m128i_i64 )
                    v63.m128i_i64[0] = *(_QWORD *)(v68 + 8);
                  if ( !v67 && *(_QWORD *)(v68 + 24) )
                    v67 = *(_QWORD *)(v68 + 24);
                  if ( *(_BYTE *)(v68 + 20) )
                    v66 = *(_BYTE *)(v68 + 20);
                  LOBYTE(v61) = *(_BYTE *)(v68 + 32) | v61;
                  break;
                }
              }
              else if ( (*(unsigned __int8 (__fastcall **)(_QWORD *, _QWORD))(*a3 + 168LL))(a3, *(_QWORD *)v68) )
              {
                v72 = *(_BYTE *)(v70 - 2);
                if ( v72 && (!(_BYTE)v64 || (unsigned __int8)v64 < v72) )
                {
                  LOWORD(v81) = *(_WORD *)(v70 - 2);
                  LOBYTE(v64) = v81;
                }
                if ( *(_BYTE *)v70 && (!v65 || v65 < *(_BYTE *)v70) )
                {
                  HIWORD(v81) = *(_WORD *)v70;
                  v65 = *(_WORD *)v70;
                }
                if ( *(double *)(v70 - 10) > *(double *)v63.m128i_i64 )
                  v63.m128i_i64[0] = *(_QWORD *)(v70 - 10);
                v67 = v85;
                if ( !v85 )
                {
                  if ( *(_QWORD *)(v70 + 6) )
                    v67 = *(_QWORD *)(v70 + 6);
                  v85 = v67;
                }
                v66 = v79;
                if ( *(_BYTE *)(v70 + 2) )
                  v66 = *(_BYTE *)(v70 + 2);
                v79 = v66;
                v61 = v80;
                LOBYTE(v61) = *(_BYTE *)(v70 + 14) | v80;
                v80 = v61;
              }
              else
              {
                v67 = v85;
                v66 = v79;
                v61 = v80;
              }
              v68 += 40LL;
              v70 += 40LL;
            }
          }
          if ( *(_BYTE *)(a1 + 8) || !(_BYTE)v64 )
          {
            v7 = a1;
          }
          else
          {
            v7 = a1;
            *(_WORD *)(a1 + 8) = v81;
          }
          if ( !*(_BYTE *)(v7 + 10) && v65 )
            *(_WORD *)(v7 + 10) = HIWORD(v81);
          if ( *(double *)v63.m128i_i64 > *(double *)v7 && *(double *)v7 == -1.0 )
            *(_QWORD *)v7 = v63.m128i_i64[0];
          if ( !*(_QWORD *)(v7 + 16) && v67 )
            *(_QWORD *)(v7 + 16) = v67;
          if ( v66 )
            *(_BYTE *)(v7 + 12) = v66;
          *(_BYTE *)(v7 + 24) |= v61;
          a2 = v83;
        }
      }
    }
    ++v8;
    v6 = a3;
  }
  while ( v8 < 3 );
  if ( !*(_BYTE *)(v7 + 8) )
    *(_WORD *)(v7 + 8) = 1;
  if ( !*(_BYTE *)(v7 + 10) )
    *(_WORD *)(v7 + 10) = 1;
  if ( *(double *)v7 == -1.0 )
    *(_QWORD *)v7 = 0LL;
  if ( v86 )
  {
    if ( _InterlockedExchangeAdd(v86 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v86)(v86);
      if ( _InterlockedExchangeAdd(v86 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v86 + 8LL))(v86);
    }
  }
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v100) )
    std::wstring::_Deallocate_for_capacity(v74, v100, v101.m128i_i64[1]);
  v101 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v100) = 0;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v98) )
    std::wstring::_Deallocate_for_capacity(v75, v98, si128.m128i_i64[1]);
  return v7;
}
