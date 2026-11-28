/*
 * XREFs of ?GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@SA?AUTriggerSettings@23@AEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x1800BAB50
 * Callers:
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x18006F3A4 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV-$share.c)
 *     ?GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x1800B96C4 (-GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigge.c)
 *     ?GetTriggerSettings@AgentETWConsumer@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x1802468E4 (-GetTriggerSettings@AgentETWConsumer@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigg.c)
 * Callees:
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x18007AF98 (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@A.c)
 *     ??$_Reallocate_grow_by@V_lambda_1_@?1??push_back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_W@Z@_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_1_@?1??push_back@01@QEAAX_W@Z@_W@Z @ 0x180085BE0 (--$_Reallocate_grow_by@V_lambda_1_@-1--push_back@-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 *     ?_Become_small@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180090544 (-_Become_small@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Take_contents@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@@Z @ 0x1800BCA70 (-_Take_contents@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@@Z.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1801CF1AC (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 *     memmove_0 @ 0x180228D99 (memmove_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::ScenarioManager::GetTriggerSettings(
        __int64 a1,
        __int64 **a2,
        _QWORD *a3,
        char a4,
        char a5)
{
  __int64 **v7; // r12
  __int64 v8; // rax
  _QWORD *v9; // r14
  _QWORD *v10; // r13
  unsigned __int64 v11; // rcx
  _QWORD *v12; // r14
  __int64 *v13; // r15
  __int64 *v14; // rsi
  _QWORD *v15; // rcx
  _QWORD *v16; // rdx
  unsigned __int64 v17; // r12
  unsigned __int64 v18; // rdi
  __int64 v19; // r8
  int v20; // eax
  int v21; // edi
  __int64 *v22; // rax
  _QWORD *v23; // rdx
  unsigned __int64 v24; // rsi
  _QWORD *v25; // rcx
  unsigned __int64 v26; // rdi
  __int64 v27; // r8
  int v28; // eax
  int v29; // r8d
  int v30; // edi
  __m128i v31; // xmm6
  int v32; // r13d
  unsigned __int8 v33; // r12
  char v34; // dl
  __int64 v35; // r14
  __int64 v36; // rsi
  __int64 v37; // r15
  __int64 i; // rdi
  __int64 v39; // rax
  volatile signed __int32 *v40; // rsi
  __int64 v42; // r8
  unsigned __int64 v43; // rdi
  __int64 v44; // rdx
  unsigned __int64 v45; // r15
  unsigned __int64 v46; // rsi
  __m128i *p_Src; // rax
  unsigned __int64 v48; // r15
  unsigned __int64 v49; // r12
  unsigned __int64 v50; // r13
  __m128i *v51; // rdi
  __int64 v52; // rdx
  __int64 v53; // r8
  unsigned __int64 v54; // rdi
  unsigned __int64 v55; // rsi
  __m128i *v56; // r15
  __m128i *v57; // rax
  _QWORD *v58; // rax
  void *v59; // rdi
  void *v60; // r14
  const void **v61; // rsi
  _QWORD *v62; // rdx
  const void **v63; // rdi
  unsigned __int8 v64; // al
  unsigned __int64 v65; // rdx
  unsigned __int64 v66; // rcx
  __int64 v67; // rcx
  size_t v68; // r8
  unsigned __int64 v69; // r12
  unsigned __int64 v70; // r12
  unsigned __int64 v71; // r8
  __int64 v72; // rcx
  void *v73; // r13
  size_t v74; // r8
  unsigned __int8 v75; // al
  char Size; // [rsp+20h] [rbp-E0h]
  __int64 Sizea; // [rsp+20h] [rbp-E0h]
  unsigned __int64 v78; // [rsp+28h] [rbp-D8h]
  __int64 v79; // [rsp+28h] [rbp-D8h]
  int v80; // [rsp+30h] [rbp-D0h]
  __m128i *v81; // [rsp+30h] [rbp-D0h]
  void *v85[2]; // [rsp+50h] [rbp-B0h] BYREF
  volatile signed __int32 *v86; // [rsp+60h] [rbp-A0h]
  __int128 v87; // [rsp+68h] [rbp-98h]
  __int64 v88; // [rsp+78h] [rbp-88h]
  __int128 v89; // [rsp+80h] [rbp-80h] BYREF
  __int64 v90; // [rsp+A0h] [rbp-60h]
  volatile signed __int32 *v91; // [rsp+A8h] [rbp-58h]
  __m128i Src; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int64 v93; // [rsp+C0h] [rbp-40h]
  unsigned __int64 v94; // [rsp+C8h] [rbp-38h]
  _QWORD v95[4]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v96[4]; // [rsp+F0h] [rbp-10h] BYREF
  const void *v97[4]; // [rsp+110h] [rbp+10h] BYREF

  v7 = a2;
  *(_QWORD *)a1 = 0xBFF0000000000000uLL;
  *(_DWORD *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 12) = 0;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_BYTE *)(a1 + 24) = 0;
  std::wstring::wstring(v95);
  std::wstring::wstring(v96);
  v8 = a3[73];
  if ( v8 )
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
  v90 = a3[72];
  v86 = (volatile signed __int32 *)a3[73];
  v91 = v86;
  v9 = (_QWORD *)(v90 + 16);
  v87 = 0LL;
  v88 = v90 + 16;
  if ( a4 )
  {
    *((_QWORD *)&v87 + 1) = v96;
    (*(void (__fastcall **)(_QWORD *, __int128 *))(*a3 + 144LL))(a3, &v89);
    std::wstring::wstring(&Src);
    v43 = v9[2] + 2LL;
    v44 = 0x7FFFFFFFFFFFFFFELL;
    v79 = 0x7FFFFFFFFFFFFFFELL;
    v45 = v93;
    v46 = v94;
    if ( v93 <= v43 )
    {
      if ( v94 < v43 )
      {
        if ( 0x7FFFFFFFFFFFFFFELL - v93 < v43 - v93 )
          goto LABEL_201;
        v70 = v94;
        if ( (v43 | 7) > 0x7FFFFFFFFFFFFFFELL )
        {
          v46 = 0x7FFFFFFFFFFFFFFELL;
          v72 = 0x7FFFFFFFFFFFFFFFLL;
        }
        else
        {
          v71 = v94 >> 1;
          if ( v94 > 0x7FFFFFFFFFFFFFFELL - (v94 >> 1) )
          {
            v46 = 0x7FFFFFFFFFFFFFFELL;
            v72 = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v46 = v71 + v94;
            if ( (v43 | 7) >= v71 + v94 )
              v46 = v43 | 7;
            v72 = v46 + 1;
            if ( v46 + 1 > 0x7FFFFFFFFFFFFFFFLL )
              goto LABEL_192;
          }
        }
        v73 = (void *)std::_Allocate<16,std::_Default_allocate_traits>(2 * v72);
        v93 = v43;
        v94 = v46;
        v74 = 2 * v45 + 2;
        if ( v70 > 7 )
        {
          memcpy_0(v73, (const void *)Src.m128i_i64[0], v74);
          std::_Deallocate<16>(Src.m128i_i64[0], 2 * v70 + 2);
        }
        else
        {
          memcpy_0(v73, &Src, v74);
        }
        Src.m128i_i64[0] = (__int64)v73;
        v93 = v45;
      }
      else if ( v94 != v43 && v43 <= 7 && v94 > 7 )
      {
        std::wstring::_Become_small((const void **)&Src);
        v46 = v94;
        v45 = v93;
      }
    }
    if ( v45 >= v46 )
    {
      ____Reallocate_grow_by_V_lambda_1___1__push_back___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAX_W_Z__W___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___1__push_back_01_QEAAX_W_Z__W_Z(
        (const void **)&Src,
        v44,
        v42,
        91);
    }
    else
    {
      v93 = v45 + 1;
      p_Src = &Src;
      if ( v46 > 7 )
        p_Src = (__m128i *)Src.m128i_i64[0];
      *(__int32 *)((char *)p_Src->m128i_i32 + 2 * v45) = 91;
    }
    v48 = v9[2];
    if ( v9[3] > 7uLL )
      v9 = (_QWORD *)*v9;
    v49 = v93;
    v50 = v94;
    if ( v48 <= v94 - v93 )
    {
      v93 += v48;
      v51 = &Src;
      if ( v94 > 7 )
        v51 = (__m128i *)Src.m128i_i64[0];
      memmove_0((char *)v51 + 2 * v49, v9, 2 * v48);
      v51->m128i_i16[v49 + v48] = 0;
      v54 = v94;
      v55 = v93;
      v56 = (__m128i *)Src.m128i_i64[0];
      goto LABEL_104;
    }
    v54 = 0x7FFFFFFFFFFFFFFELL;
    if ( 0x7FFFFFFFFFFFFFFELL - v93 >= v48 )
    {
      v55 = v93 + v48;
      v65 = (v93 + v48) | 7;
      if ( v65 <= 0x7FFFFFFFFFFFFFFELL )
      {
        v66 = v94 >> 1;
        if ( v94 <= 0x7FFFFFFFFFFFFFFELL - (v94 >> 1) )
        {
          v54 = v66 + v94;
          if ( v65 >= v66 + v94 )
            v54 = (v93 + v48) | 7;
          v79 = v54;
          v67 = v54 + 1;
          if ( v54 + 1 <= 0x7FFFFFFFFFFFFFFFLL )
            goto LABEL_166;
LABEL_192:
          std::_Throw_bad_array_new_length();
        }
        v79 = 0x7FFFFFFFFFFFFFFELL;
      }
      v67 = 0x7FFFFFFFFFFFFFFFLL;
LABEL_166:
      v81 = (__m128i *)std::_Allocate<16,std::_Default_allocate_traits>(2 * v67);
      v93 = v49 + v48;
      v94 = v54;
      v68 = 2 * v49;
      v85[0] = (char *)v81 + 2 * v49;
      Sizea = 2 * v48;
      v69 = v48 + v49;
      v56 = v81;
      if ( v50 > 7 )
      {
        memcpy_0(v81, (const void *)Src.m128i_i64[0], v68);
        memcpy_0(v85[0], v9, Sizea);
        v81->m128i_i16[v69] = 0;
        std::_Deallocate<16>(Src.m128i_i64[0], 2 * v50 + 2);
        v54 = v79;
      }
      else
      {
        memcpy_0(v81, &Src, v68);
        memcpy_0(v85[0], v9, Sizea);
        v81->m128i_i16[v69] = 0;
      }
      Src.m128i_i64[0] = (__int64)v81;
LABEL_104:
      if ( v55 >= v54 )
      {
        ____Reallocate_grow_by_V_lambda_1___1__push_back___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAX_W_Z__W___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___1__push_back_01_QEAAX_W_Z__W_Z(
          (const void **)&Src,
          v52,
          v53,
          93);
      }
      else
      {
        v93 = v55 + 1;
        v57 = &Src;
        if ( v54 > 7 )
          v57 = v56;
        *(__int32 *)((char *)v57->m128i_i32 + 2 * v55) = 93;
      }
      v10 = a3;
      if ( a4 == 2 )
      {
        v58 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD *))(*a3 + 120LL))(a3);
        v59 = v58 + 2;
        if ( v58[5] > 7uLL )
          v59 = (void *)v58[2];
        v60 = (void *)v58[4];
        v85[0] = v59;
        v85[1] = v60;
        v61 = Microsoft::Diagnostics::operator+(v97, &Src, (__m128i *)v85);
        if ( v95 != v61 )
        {
          std::wstring::_Tidy_deallocate(v95);
          std::wstring::_Take_contents(v95, v61);
        }
        std::wstring::_Tidy_deallocate(v97);
        if ( (unsigned __int64)v60 > *((_QWORD *)&v89 + 1) && *((_WORD *)v59 + *((_QWORD *)&v89 + 1)) == 46 )
        {
          v62 = v95;
          if ( v95[3] > 7uLL )
            v62 = (_QWORD *)v95[0];
          *((_WORD *)v62 + v93 + *((_QWORD *)&v89 + 1)) = 58;
        }
        *(_QWORD *)&v87 = v95;
      }
      *(_OWORD *)v85 = v89;
      v63 = Microsoft::Diagnostics::operator+(v97, &Src, (__m128i *)v85);
      if ( v96 != v63 )
      {
        std::wstring::_Tidy_deallocate(v96);
        std::wstring::_Take_contents(v96, v63);
      }
      std::wstring::_Tidy_deallocate(v97);
      std::wstring::_Tidy_deallocate(&Src);
      v7 = a2;
      goto LABEL_5;
    }
LABEL_201:
    std::_Xlength_error("string too long");
  }
  v10 = a3;
LABEL_5:
  v11 = 0LL;
  v78 = 0LL;
  do
  {
    v12 = (_QWORD *)*((_QWORD *)&v87 + v11);
    if ( v12 )
    {
      if ( v11 == 1 && a4 == 2 )
      {
        if ( !*(_BYTE *)(a1 + 8) )
          *(_WORD *)(a1 + 8) = *((_WORD *)v10 + 143);
        if ( !*(_BYTE *)(a1 + 10) )
          *(_WORD *)(a1 + 10) = *((_WORD *)v10 + 142);
      }
      v13 = *v7;
      v14 = (__int64 *)(*v7)[1];
      HIDWORD(v89) = 0;
      if ( !*((_BYTE *)v14 + 25) )
      {
        do
        {
          v15 = v14 + 4;
          v16 = v12;
          if ( v12[3] > 7uLL )
            v16 = (_QWORD *)*v12;
          v17 = v12[2];
          if ( (unsigned __int64)v14[7] > 7 )
            v15 = (_QWORD *)*v15;
          v18 = v14[6];
          v19 = v12[2];
          if ( v17 >= v18 )
            v19 = v14[6];
          v20 = _o__wcsnicmp(v15, v16, v19);
          if ( v20 )
            v21 = v20;
          else
            v21 = v18 - v17;
          if ( v21 >= 0 )
            v13 = v14;
          v22 = v14 + 2;
          if ( v21 >= 0 )
            v22 = v14;
          v14 = (__int64 *)*v22;
        }
        while ( !*(_BYTE *)(*v22 + 25) );
        v11 = v78;
        v7 = a2;
      }
      if ( !*((_BYTE *)v13 + 25) )
      {
        v23 = v13 + 4;
        if ( (unsigned __int64)v13[7] > 7 )
          v23 = (_QWORD *)*v23;
        v24 = v13[6];
        v25 = v12;
        if ( v12[3] > 7uLL )
          v25 = (_QWORD *)*v12;
        v26 = v12[2];
        v27 = v13[6];
        if ( v24 >= v26 )
          v27 = v12[2];
        v28 = _o__wcsnicmp(v25, v23, v27);
        if ( v28 )
          v30 = v28;
        else
          v30 = v26 - v24;
        if ( v30 >= 0 && v13 != *v7 )
        {
          *(double *)v31.m128i_i64 = DOUBLE_N1_0;
          LOBYTE(v32) = 0;
          Src.m128i_i32[2] = 0;
          v33 = 0;
          v34 = 0;
          Size = 0;
          v35 = 0LL;
          LOBYTE(v29) = 0;
          v80 = v29;
          v36 = v13[8];
          v37 = v13[9];
          for ( i = v36 + 18; ; i += 40LL )
          {
            while ( 1 )
            {
              if ( v36 == v37 )
              {
LABEL_53:
                if ( !*(_BYTE *)(a1 + 8) && (_BYTE)v32 )
                  *(_WORD *)(a1 + 8) = Src.m128i_i16[4];
                if ( !*(_BYTE *)(a1 + 10) && v33 )
                  *(_WORD *)(a1 + 10) = Src.m128i_i16[5];
                if ( *(double *)v31.m128i_i64 > *(double *)a1 && *(double *)a1 == -1.0 )
                  *(_QWORD *)a1 = v31.m128i_i64[0];
                if ( !*(_QWORD *)(a1 + 16) && v35 )
                  *(_QWORD *)(a1 + 16) = v35;
                if ( v34 )
                  *(_BYTE *)(a1 + 12) = v34;
                *(_BYTE *)(a1 + 24) |= v29;
                v10 = a3;
                goto LABEL_68;
              }
              if ( !v78 && *(_QWORD *)(i + 6) )
              {
                v31 = *(__m128i *)(v36 + 8);
                Src = v31;
                v29 = *(_DWORD *)(v36 + 32);
                v35 = *(_QWORD *)(v36 + 24);
                v34 = _mm_cvtsi128_si32(_mm_srli_si128(v31, 12));
                v33 = _mm_cvtsi128_si32(_mm_srli_si128(v31, 10));
                v32 = *(_DWORD *)(v36 + 16);
                goto LABEL_53;
              }
              if ( a5 )
                break;
              v39 = *(_QWORD *)(a1 + 16);
              if ( v39 )
              {
                if ( *(_QWORD *)v36 == v39 )
                {
                  v64 = *(_BYTE *)(v36 + 16);
                  if ( (_BYTE)v32 )
                  {
                    if ( v64 && (unsigned __int8)v32 < v64 )
                    {
LABEL_153:
                      Src.m128i_i16[4] = *(_WORD *)(v36 + 16);
                      LOBYTE(v32) = Src.m128i_i8[8];
                    }
                  }
                  else if ( v64 )
                  {
                    goto LABEL_153;
                  }
                  v75 = *(_BYTE *)(v36 + 18);
                  if ( v33 )
                  {
                    if ( v75 && v33 < v75 )
                    {
LABEL_186:
                      Src.m128i_i16[5] = *(_WORD *)(v36 + 18);
                      v33 = Src.m128i_u8[10];
                    }
                  }
                  else if ( v75 )
                  {
                    goto LABEL_186;
                  }
                  if ( *(double *)(v36 + 8) > *(double *)v31.m128i_i64 )
                    v31.m128i_i64[0] = *(_QWORD *)(v36 + 8);
                  if ( !v35 && *(_QWORD *)(v36 + 24) )
                    v35 = *(_QWORD *)(v36 + 24);
                  if ( *(_BYTE *)(v36 + 20) )
                    v34 = *(_BYTE *)(v36 + 20);
                  LOBYTE(v29) = *(_BYTE *)(v36 + 32) | v29;
                  goto LABEL_53;
                }
LABEL_123:
                v36 += 40LL;
                i += 40LL;
              }
              else
              {
                if ( !(*(unsigned __int8 (__fastcall **)(_QWORD *, _QWORD))(*a3 + 168LL))(a3, *(_QWORD *)v36) )
                {
                  v34 = Size;
                  v29 = v80;
                  goto LABEL_123;
                }
                if ( !(_BYTE)v32 )
                {
                  if ( !*(_BYTE *)(i - 2) )
                    goto LABEL_125;
LABEL_42:
                  Src.m128i_i16[4] = *(_WORD *)(i - 2);
                  LOBYTE(v32) = Src.m128i_i8[8];
                  goto LABEL_125;
                }
                if ( *(_BYTE *)(i - 2) && (unsigned __int8)v32 < *(_BYTE *)(i - 2) )
                  goto LABEL_42;
LABEL_125:
                if ( v33 )
                {
                  if ( *(_BYTE *)i && v33 < *(_BYTE *)i )
                  {
LABEL_155:
                    Src.m128i_i16[5] = *(_WORD *)i;
                    v33 = Src.m128i_u8[10];
                  }
                }
                else if ( *(_BYTE *)i )
                {
                  goto LABEL_155;
                }
                if ( *(double *)(i - 10) > *(double *)v31.m128i_i64 )
                  v31.m128i_i64[0] = *(_QWORD *)(i - 10);
                if ( !v35 && *(_QWORD *)(i + 6) )
                  v35 = *(_QWORD *)(i + 6);
                v34 = Size;
                if ( *(_BYTE *)(i + 2) )
                  v34 = *(_BYTE *)(i + 2);
                Size = v34;
                v29 = v80;
                LOBYTE(v29) = *(_BYTE *)(i + 14) | v80;
                v80 = v29;
                v36 += 40LL;
                i += 40LL;
              }
            }
            if ( !(_BYTE)v32 )
              break;
            if ( *(_BYTE *)(i - 2) && (unsigned __int8)v32 < *(_BYTE *)(i - 2) )
              goto LABEL_89;
LABEL_138:
            if ( v33 )
            {
              if ( *(_BYTE *)i && v33 < *(_BYTE *)i )
              {
LABEL_157:
                Src.m128i_i16[5] = *(_WORD *)i;
                v33 = Src.m128i_u8[10];
              }
            }
            else if ( *(_BYTE *)i )
            {
              goto LABEL_157;
            }
            if ( *(double *)(i - 10) > *(double *)v31.m128i_i64 )
              v31.m128i_i64[0] = *(_QWORD *)(i - 10);
            if ( !v35 && *(_QWORD *)(i + 6) )
              v35 = *(_QWORD *)(i + 6);
            if ( *(_BYTE *)(i + 2) )
              v34 = *(_BYTE *)(i + 2);
            Size = v34;
            LOBYTE(v29) = *(_BYTE *)(i + 14) | v29;
            v80 = v29;
            v36 += 40LL;
          }
          if ( !*(_BYTE *)(i - 2) )
            goto LABEL_138;
LABEL_89:
          Src.m128i_i16[4] = *(_WORD *)(i - 2);
          LOBYTE(v32) = Src.m128i_i8[8];
          goto LABEL_138;
        }
LABEL_68:
        v11 = v78;
      }
    }
    v78 = ++v11;
    v7 = a2;
  }
  while ( v11 < 3 );
  if ( !*(_BYTE *)(a1 + 8) )
    *(_WORD *)(a1 + 8) = 1;
  if ( !*(_BYTE *)(a1 + 10) )
    *(_WORD *)(a1 + 10) = 1;
  if ( *(double *)a1 == -1.0 )
    *(_QWORD *)a1 = 0LL;
  v40 = v86;
  if ( v86 )
  {
    if ( _InterlockedExchangeAdd(v86 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v40)(v40);
      if ( _InterlockedExchangeAdd(v40 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 8LL))(v40);
    }
  }
  std::wstring::_Tidy_deallocate(v96);
  std::wstring::_Tidy_deallocate(v95);
  return a1;
}
