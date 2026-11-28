/*
 * XREFs of ?Get8601TimeZoneString@Time@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18002E8B8
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x18015F6DC (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 * Callees:
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z @ 0x18002F1F4 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z.c)
 *     ??$_Reallocate_grow_by@V_lambda_1_@?L@??reserve@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K@Z@$$V@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_1_@?L@??reserve@01@QEAAX0@Z@@Z @ 0x18007A64C (--$_Reallocate_grow_by@V_lambda_1_@-L@--reserve@-$basic_string@_WU-$char_traits@_W@std@@V-$alloc.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18007A8C0 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$_Reallocate_grow_by@V_lambda_1_@?1??append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV34@QEB_W_K@Z@PEB_W_K@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_1_@?1??append@01@QEAAAEAV01@QEB_W0@Z@PEB_W_K@Z @ 0x18007A938 (--$_Reallocate_grow_by@V_lambda_1_@-1--append@-$basic_string@_WU-$char_traits@_W@st_ea_18007A938.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175BE0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     memset_0 @ 0x18019B37C (memset_0.c)
 *     swprintf_s @ 0x18019B514 (swprintf_s.c)
 *     memcpy_0 @ 0x1801C5D79 (memcpy_0.c)
 *     memmove_0 @ 0x1801C5D85 (memmove_0.c)
 *     ??$_Reallocate_grow_by@V_lambda_1_@?1??push_back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_W@Z@_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_1_@?1??push_back@01@QEAAX_W@Z@_W@Z @ 0x1801DB964 (--$_Reallocate_grow_by@V_lambda_1_@-1--push_back@-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 */

// Hidden C++ exception states: #wind=2
_OWORD *__fastcall Microsoft::Diagnostics::Utils::Time::Get8601TimeZoneString(_OWORD *a1)
{
  DWORD DynamicTimeZoneInformation; // eax
  LONG Bias; // ecx
  __int16 v4; // si
  int v5; // r12d
  unsigned int v6; // r15d
  unsigned int v7; // r12d
  const char *v8; // r9
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // r8
  _WORD *v12; // rdx
  const wchar_t *v13; // r8
  int v14; // eax
  unsigned __int64 v15; // rdi
  const char *v16; // r9
  const char *v17; // rdx
  __int64 v18; // rsi
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // rax
  __int64 v21; // r8
  void **v22; // rbx
  __int64 v23; // rcx
  const char *v24; // r9
  __int64 v25; // rax
  __int64 v26; // rdi
  unsigned __int64 v27; // rdx
  unsigned __int64 v28; // rax
  __int64 v29; // r8
  _WORD *v30; // rdx
  const wchar_t *v31; // r8
  int v32; // eax
  unsigned __int64 v33; // rsi
  const char *v34; // r9
  const char *v35; // rdx
  __int64 v36; // rdi
  unsigned __int64 v37; // rdx
  unsigned __int64 v38; // rax
  __int64 v39; // r8
  void **v40; // rbx
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v44; // rax
  void *v45; // rbx
  __int64 v46; // rcx
  void *v47; // rbx
  __int64 v48; // rcx
  void *v49; // rbx
  __int64 v50; // rcx
  void *v51; // rbx
  __int64 v52; // rcx
  __int64 v53; // rax
  __int64 v54; // rax
  __int64 v55; // rax
  __int64 v56; // rax
  void *Src_8[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v58; // [rsp+58h] [rbp-B0h]
  __int64 v59; // [rsp+68h] [rbp-A0h]
  const char *Format[3]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v61; // [rsp+88h] [rbp-80h]
  __int64 v62; // [rsp+90h] [rbp-78h]
  _TIME_DYNAMIC_ZONE_INFORMATION pTimeZoneInformation; // [rsp+98h] [rbp-70h] BYREF
  wchar_t Buffer[8]; // [rsp+248h] [rbp+140h] BYREF
  __int128 v65; // [rsp+258h] [rbp+150h]
  __int64 v66; // [rsp+268h] [rbp+160h]
  __int16 v67; // [rsp+270h] [rbp+168h]
  wil::details::in1diag3 *retaddr; // [rsp+2B0h] [rbp+1A8h]

  memset_0(&pTimeZoneInformation, 0, sizeof(pTimeZoneInformation));
  DynamicTimeZoneInformation = GetDynamicTimeZoneInformation(&pTimeZoneInformation);
  Bias = pTimeZoneInformation.Bias;
  if ( DynamicTimeZoneInformation == 2 )
  {
    Bias = pTimeZoneInformation.DaylightBias + pTimeZoneInformation.Bias;
  }
  else if ( DynamicTimeZoneInformation == 1 )
  {
    Bias = pTimeZoneInformation.StandardBias + pTimeZoneInformation.Bias;
  }
  v4 = 43;
  if ( Bias >= 0 )
    v4 = 45;
  v5 = -Bias;
  if ( Bias > 0 )
    v5 = Bias;
  v6 = v5 / 60;
  v7 = v5 % 60;
  *(_OWORD *)Src_8 = 0LL;
  v58 = 0uLL;
  std::wstring::_Construct<1,wchar_t *>(Src_8, &LocaleName, 0LL);
  LODWORD(v59) = 0x200000;
  Format[0] = 0LL;
  v9 = v58;
  v10 = ((v58 + 1) & 0xFFFFFFFFFFFFFF80uLL) + 128;
  if ( v10 <= (__int64)v58 + 1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x123,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\WideStringStream.h",
      v8);
  v11 = *((_QWORD *)&v58 + 1);
  if ( (unsigned __int64)v58 <= v10 && *((_QWORD *)&v58 + 1) != v10 )
  {
    if ( *((_QWORD *)&v58 + 1) < v10 )
    {
      ____Reallocate_grow_by_V_lambda_1___L___reserve___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAX_K_Z___V___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___L___reserve_01_QEAAX0_Z__Z(Src_8);
      *(_QWORD *)&v58 = v9;
      v11 = *((_QWORD *)&v58 + 1);
    }
    else
    {
      if ( v10 > 7 || !(unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(Src_8) )
        goto LABEL_12;
      v47 = Src_8[0];
      memcpy_0(Src_8, Src_8[0], 2 * v9 + 2);
      std::wstring::_Deallocate_for_capacity(v48, v47, *((_QWORD *)&v58 + 1));
      v11 = 7LL;
      *((_QWORD *)&v58 + 1) = 7LL;
      v9 = v58;
    }
    if ( Format[0] )
    {
      if ( Format[0] > (const char *)1 )
      {
        std::wstring::append(Src_8, Format[0] - 1, WORD1(v59));
        v11 = *((_QWORD *)&v58 + 1);
        v9 = v58;
      }
      if ( v9 < v11 )
      {
        *(_QWORD *)&v58 = v9 + 1;
        v44 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(Src_8);
        *(_WORD *)(v44 + 2 * v9) = v4;
        *(_WORD *)(v44 + 2 * v9 + 2) = 0;
        goto LABEL_16;
      }
      goto LABEL_110;
    }
  }
LABEL_12:
  if ( v9 >= v11 )
  {
LABEL_110:
    ____Reallocate_grow_by_V_lambda_1___1__push_back___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAX_W_Z__W___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___1__push_back_01_QEAAX_W_Z__W_Z(Src_8);
    goto LABEL_16;
  }
  *(_QWORD *)&v58 = v9 + 1;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(Src_8) )
    v12 = Src_8[0];
  v12[v9] = v4;
  v12[v9 + 1] = 0;
LABEL_16:
  WORD1(v59) = 48;
  Format[0] = (const char *)2;
  *(_OWORD *)Buffer = 0LL;
  v65 = 0LL;
  v66 = 0LL;
  v67 = 0;
  *(_OWORD *)&Format[1] = 0LL;
  v61 = 0LL;
  v62 = 0LL;
  std::wstring::_Construct<1,wchar_t *>(&Format[1], L"%ld", 3LL);
  if ( (_WORD)v59 == 1 )
  {
    v53 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&Format[1]);
    *(_WORD *)(v53 + 2 * v61 - 2) = 88;
  }
  else if ( (_WORD)v59 == 2 )
  {
    v54 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&Format[1]);
    *(_WORD *)(v54 + 2 * v61 - 2) = 111;
  }
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&Format[1]) )
    v13 = (const wchar_t *)Format[1];
  v14 = swprintf_s(Buffer, 0x15uLL, v13, v6);
  if ( v14 != -1 )
  {
    v15 = v14;
    v16 = Format[0];
    v17 = Format[0];
    if ( (const char *)v14 >= Format[0] )
      v17 = (const char *)v14;
    v18 = v58;
    v19 = (unsigned __int64)&v17[v58];
    v20 = (v19 & 0xFFFFFFFFFFFFFF80uLL) + 128;
    if ( v20 <= v19 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xF7,
        (unsigned int)"onecore\\base\\telemetry\\utc\\include\\WideStringStream.h",
        Format[0]);
    v21 = *((_QWORD *)&v58 + 1);
    if ( (unsigned __int64)v58 <= v20 && *((_QWORD *)&v58 + 1) != v20 )
    {
      if ( *((_QWORD *)&v58 + 1) < v20 )
      {
        ____Reallocate_grow_by_V_lambda_1___L___reserve___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAX_K_Z___V___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___L___reserve_01_QEAAX0_Z__Z(Src_8);
        *(_QWORD *)&v58 = v18;
        v21 = *((_QWORD *)&v58 + 1);
LABEL_85:
        v16 = Format[0];
        goto LABEL_29;
      }
      if ( v20 <= 7 && (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(Src_8) )
      {
        v49 = Src_8[0];
        memcpy_0(Src_8, Src_8[0], 2 * v18 + 2);
        std::wstring::_Deallocate_for_capacity(v50, v49, *((_QWORD *)&v58 + 1));
        v21 = 7LL;
        *((_QWORD *)&v58 + 1) = 7LL;
        v18 = v58;
        goto LABEL_85;
      }
    }
LABEL_29:
    if ( v16 )
    {
      if ( v15 < (unsigned __int64)v16 )
        std::wstring::append(Src_8, &v16[-v15], WORD1(v59));
      std::wstring::append(Src_8, Buffer, v15);
      Format[0] = 0LL;
    }
    else if ( v15 > v21 - v18 )
    {
      ____Reallocate_grow_by_V_lambda_1___1__append___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAAEAV34_QEB_W_K_Z_PEB_W_K___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___1__append_01_QEAAAEAV01_QEB_W0_Z_PEB_W_K_Z(
        Src_8,
        v15);
    }
    else
    {
      *(_QWORD *)&v58 = v15 + v18;
      v22 = Src_8;
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(Src_8) )
        v22 = (void **)Src_8[0];
      memmove_0((char *)v22 + 2 * v18, Buffer, 2 * v15);
      *((_WORD *)v22 + v18 + v15) = 0;
    }
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&Format[1]) )
      goto LABEL_35;
    goto LABEL_36;
  }
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&Format[1]) )
LABEL_35:
    std::wstring::_Deallocate_for_capacity(v23, Format[1], v62);
LABEL_36:
  v25 = (__int64)Format[0];
  if ( Format[0] <= (const char *)1 )
    v25 = 1LL;
  v26 = v58;
  v27 = v25 + v58;
  v28 = ((v25 + v58) & 0xFFFFFFFFFFFFFF80uLL) + 128;
  if ( v28 <= v27 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xF7,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\WideStringStream.h",
      v24);
  v29 = *((_QWORD *)&v58 + 1);
  if ( (unsigned __int64)v58 <= v28 && *((_QWORD *)&v58 + 1) != v28 )
  {
    if ( *((_QWORD *)&v58 + 1) < v28 )
    {
      ____Reallocate_grow_by_V_lambda_1___L___reserve___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAX_K_Z___V___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___L___reserve_01_QEAAX0_Z__Z(Src_8);
      *(_QWORD *)&v58 = v26;
      v29 = *((_QWORD *)&v58 + 1);
    }
    else if ( v28 <= 7 && (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(Src_8) )
    {
      v45 = Src_8[0];
      memcpy_0(Src_8, Src_8[0], 2 * v26 + 2);
      std::wstring::_Deallocate_for_capacity(v46, v45, *((_QWORD *)&v58 + 1));
      v29 = 7LL;
      *((_QWORD *)&v58 + 1) = 7LL;
      v26 = v58;
    }
  }
  if ( Format[0] )
  {
    if ( Format[0] > (const char *)1 )
      std::wstring::append(Src_8, Format[0] - 1, WORD1(v59));
    std::wstring::append(Src_8, L":", 1LL);
  }
  else if ( v29 == v26 )
  {
    ____Reallocate_grow_by_V_lambda_1___1__append___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAAEAV34_QEB_W_K_Z_PEB_W_K___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___1__append_01_QEAAAEAV01_QEB_W0_Z_PEB_W_K_Z(
      Src_8,
      1LL);
  }
  else
  {
    *(_QWORD *)&v58 = v26 + 1;
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(Src_8) )
      v30 = Src_8[0];
    v30[v26] = asc_1803AAA70[0];
    v30[v26 + 1] = 0;
  }
  WORD1(v59) = 48;
  Format[0] = (const char *)2;
  *(_OWORD *)Buffer = 0LL;
  v65 = 0LL;
  v66 = 0LL;
  v67 = 0;
  *(_OWORD *)&Format[1] = 0LL;
  v61 = 0LL;
  v62 = 0LL;
  std::wstring::_Construct<1,wchar_t *>(&Format[1], L"%ld", 3LL);
  if ( (_WORD)v59 == 1 )
  {
    v55 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&Format[1]);
    *(_WORD *)(v55 + 2 * v61 - 2) = 88;
  }
  else if ( (_WORD)v59 == 2 )
  {
    v56 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&Format[1]);
    *(_WORD *)(v56 + 2 * v61 - 2) = 111;
  }
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&Format[1]) )
    v31 = (const wchar_t *)Format[1];
  v32 = swprintf_s(Buffer, 0x15uLL, v31, v7);
  if ( v32 != -1 )
  {
    v33 = v32;
    v34 = Format[0];
    v35 = Format[0];
    if ( (const char *)v32 >= Format[0] )
      v35 = (const char *)v32;
    v36 = v58;
    v37 = (unsigned __int64)&v35[v58];
    v38 = (v37 & 0xFFFFFFFFFFFFFF80uLL) + 128;
    if ( v38 <= v37 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xF7,
        (unsigned int)"onecore\\base\\telemetry\\utc\\include\\WideStringStream.h",
        Format[0]);
    v39 = *((_QWORD *)&v58 + 1);
    if ( (unsigned __int64)v58 > v38 || *((_QWORD *)&v58 + 1) == v38 )
      goto LABEL_61;
    if ( *((_QWORD *)&v58 + 1) < v38 )
    {
      ____Reallocate_grow_by_V_lambda_1___L___reserve___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAX_K_Z___V___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___L___reserve_01_QEAAX0_Z__Z(Src_8);
      *(_QWORD *)&v58 = v36;
      v39 = *((_QWORD *)&v58 + 1);
    }
    else
    {
      if ( v38 > 7 || !(unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(Src_8) )
      {
LABEL_61:
        if ( v34 )
        {
          if ( v33 < (unsigned __int64)v34 )
            std::wstring::append(Src_8, &v34[-v33], WORD1(v59));
          std::wstring::append(Src_8, Buffer, v33);
          Format[0] = 0LL;
        }
        else if ( v33 > v39 - v36 )
        {
          ____Reallocate_grow_by_V_lambda_1___1__append___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAAEAV34_QEB_W_K_Z_PEB_W_K___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___1__append_01_QEAAAEAV01_QEB_W0_Z_PEB_W_K_Z(
            Src_8,
            v33);
        }
        else
        {
          *(_QWORD *)&v58 = v33 + v36;
          v40 = Src_8;
          if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(Src_8) )
            v40 = (void **)Src_8[0];
          memmove_0((char *)v40 + 2 * v36, Buffer, 2 * v33);
          *((_WORD *)v40 + v36 + v33) = 0;
        }
        goto LABEL_66;
      }
      v51 = Src_8[0];
      memcpy_0(Src_8, Src_8[0], 2 * v36 + 2);
      std::wstring::_Deallocate_for_capacity(v52, v51, *((_QWORD *)&v58 + 1));
      v39 = 7LL;
      *((_QWORD *)&v58 + 1) = 7LL;
      v36 = v58;
    }
    v34 = Format[0];
    goto LABEL_61;
  }
LABEL_66:
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&Format[1]) )
    std::wstring::_Deallocate_for_capacity(v41, Format[1], v62);
  *a1 = *(_OWORD *)Src_8;
  a1[1] = v58;
  *(_QWORD *)&v58 = 0LL;
  *((_QWORD *)&v58 + 1) = 7LL;
  LOWORD(Src_8[0]) = 0;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(Src_8) )
    std::wstring::_Deallocate_for_capacity(v42, Src_8[0], 7LL);
  return a1;
}
