/*
 * XREFs of ?ToString@ETWTriggerInst@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180079130
 * Callers:
 *     <none>
 * Callees:
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z @ 0x18002F1F4 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z.c)
 *     ??$_Reallocate_grow_by@V_lambda_1_@?L@??reserve@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K@Z@$$V@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_1_@?L@??reserve@01@QEAAX0@Z@@Z @ 0x18007A64C (--$_Reallocate_grow_by@V_lambda_1_@-L@--reserve@-$basic_string@_WU-$char_traits@_W@std@@V-$alloc.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18007A8C0 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$_Reallocate_grow_by@V_lambda_1_@?1??append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV34@QEB_W_K@Z@PEB_W_K@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_1_@?1??append@01@QEAAAEAV01@QEB_W0@Z@PEB_W_K@Z @ 0x18007A938 (--$_Reallocate_grow_by@V_lambda_1_@-1--append@-$basic_string@_WU-$char_traits@_W@st_ea_18007A938.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Construct@$0A@_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAX_W_K@Z @ 0x18007C4C0 (--$_Construct@$0A@_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAX_W_K@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ??$guid_to_string_upper@_W@tlx@@YAXPEA_WAEBU_GUID@@_N@Z @ 0x18007C810 (--$guid_to_string_upper@_W@tlx@@YAXPEA_WAEBU_GUID@@_N@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175D40 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     swprintf_s @ 0x18019B674 (swprintf_s.c)
 *     memcpy_0 @ 0x1801C5ED9 (memcpy_0.c)
 *     memmove_0 @ 0x1801C5EE5 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=2
_OWORD *__fastcall Microsoft::Diagnostics::ETWTriggerInst::ToString(__int64 a1, _OWORD *a2)
{
  _WORD *v4; // r11
  __int64 v5; // r11
  _WORD *v6; // rdx
  __int64 v7; // r8
  void **v8; // r14
  unsigned __int64 v9; // rsi
  char *v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rdi
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rax
  __int64 v15; // r8
  void **v16; // rbx
  __int64 v17; // rcx
  const char *v18; // r9
  __int64 v19; // rax
  __int64 v20; // rdi
  unsigned __int64 v21; // rdx
  unsigned __int64 v22; // rax
  __int64 v23; // r8
  _WORD *v24; // rdx
  unsigned int v25; // ebx
  const wchar_t *v26; // r8
  int v27; // eax
  unsigned __int64 v28; // rsi
  char *v29; // r9
  char *v30; // rdx
  __int64 v31; // rdi
  unsigned __int64 v32; // rdx
  unsigned __int64 v33; // rax
  __int64 v34; // r8
  void **v35; // rbx
  const void *v36; // r10
  __int64 v37; // rcx
  const char *v38; // r9
  __int64 v39; // rax
  __int64 v40; // rdi
  unsigned __int64 v41; // rdx
  unsigned __int64 v42; // rax
  __int64 v43; // r8
  void **v44; // rbx
  unsigned int v45; // ebx
  const wchar_t *v46; // r8
  int v47; // eax
  unsigned __int64 v48; // rsi
  char *v49; // r9
  char *v50; // rdx
  __int64 v51; // rdi
  unsigned __int64 v52; // rdx
  unsigned __int64 v53; // rax
  __int64 v54; // r8
  void **v55; // rbx
  const void *v56; // r10
  __int64 v57; // rcx
  const char *v58; // r9
  __int64 v59; // rax
  __int64 v60; // rdi
  unsigned __int64 v61; // rdx
  unsigned __int64 v62; // rax
  __int64 v63; // r8
  void **v64; // rbx
  const void *v65; // r14
  __int64 v66; // rcx
  char *v67; // r9
  unsigned __int64 v68; // rsi
  char *v69; // rdx
  __int64 v70; // rdi
  unsigned __int64 v71; // rdx
  unsigned __int64 v72; // rax
  __int64 v73; // r8
  void **v74; // rbx
  const char *v75; // r9
  char *v76; // r8
  __int64 v77; // rdx
  __int64 v78; // rdi
  unsigned __int64 v79; // rdx
  unsigned __int64 v80; // rax
  __int64 v81; // r9
  void **v82; // rbx
  unsigned int v83; // ebx
  const wchar_t *v84; // r8
  int v85; // eax
  unsigned __int64 v86; // rsi
  char *v87; // r9
  char *v88; // rdx
  __int64 v89; // rdi
  unsigned __int64 v90; // rdx
  unsigned __int64 v91; // rax
  __int64 v92; // r8
  void **v93; // rbx
  __int64 v94; // rcx
  __int64 v95; // rcx
  __int64 v97; // rax
  __int64 v98; // rax
  void *v99; // rbx
  __int64 v100; // rcx
  void *v101; // rbx
  __int64 v102; // rcx
  void *v103; // rbx
  __int64 v104; // rcx
  void *v105; // rbx
  __int64 v106; // rcx
  void *v107; // rbx
  __int64 v108; // rcx
  void *v109; // rbx
  __int64 v110; // rcx
  void *v111; // rbx
  __int64 v112; // rcx
  void *v113; // rbx
  __int64 v114; // rcx
  void *v115; // rbx
  __int64 v116; // rcx
  __int64 v117; // rax
  __int64 v118; // rax
  __int64 v119; // rax
  __int64 v120; // rax
  void *v121[2]; // [rsp+40h] [rbp-69h] BYREF
  __int128 v122; // [rsp+50h] [rbp-59h]
  int v123; // [rsp+60h] [rbp-49h]
  char *v124; // [rsp+68h] [rbp-41h]
  void *Src[2]; // [rsp+70h] [rbp-39h] BYREF
  __int64 v126; // [rsp+80h] [rbp-29h]
  __int64 v127; // [rsp+88h] [rbp-21h]
  wchar_t Buffer[8]; // [rsp+90h] [rbp-19h] BYREF
  __int128 v129; // [rsp+A0h] [rbp-9h]
  __int64 v130; // [rsp+B0h] [rbp+7h]
  __int16 v131; // [rsp+B8h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  *(_OWORD *)v121 = 0LL;
  v122 = 0uLL;
  std::wstring::_Construct<1,wchar_t *>(v121, &LocaleName, 0LL);
  v123 = 0x200000;
  v124 = 0LL;
  *(_OWORD *)Src = 0LL;
  v126 = 0LL;
  v127 = 0LL;
  std::wstring::_Construct<0,wchar_t>(Src, 0LL, 39LL);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(Src) )
    v4 = Src[0];
  *v4 = 123;
  tlx::guid_to_string_upper<wchar_t>(v4 + 1, a1 + 984);
  *(_DWORD *)(v5 + 74) = 125;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(Src) )
    v6 = Src[0];
  v126 = v7;
  v6[v7] = 0;
  v8 = Src;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(Src) )
    v8 = (void **)Src[0];
  v9 = v126;
  v10 = v124;
  v11 = (__int64)v124;
  if ( v126 >= (unsigned __int64)v124 )
    v11 = v126;
  v12 = v122;
  v13 = v122 + v11;
  v14 = (v13 & 0xFFFFFFFFFFFFFF80uLL) + 128;
  if ( v14 <= v13 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xF7,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\WideStringStream.h",
      v124);
  v15 = *((_QWORD *)&v122 + 1);
  if ( (unsigned __int64)v122 <= v14 && *((_QWORD *)&v122 + 1) != v14 )
  {
    if ( *((_QWORD *)&v122 + 1) < v14 )
    {
      ____Reallocate_grow_by_V_lambda_1___L___reserve___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAX_K_Z___V___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___L___reserve_01_QEAAX0_Z__Z(v121);
      *(_QWORD *)&v122 = v12;
      v15 = *((_QWORD *)&v122 + 1);
LABEL_161:
      v10 = v124;
      goto LABEL_14;
    }
    if ( v14 <= 7 && (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v121) )
    {
      v99 = v121[0];
      memcpy_0(v121, v121[0], 2 * v12 + 2);
      std::wstring::_Deallocate_for_capacity(v100, v99, *((_QWORD *)&v122 + 1));
      v15 = 7LL;
      *((_QWORD *)&v122 + 1) = 7LL;
      v12 = v122;
      goto LABEL_161;
    }
  }
LABEL_14:
  if ( v10 )
  {
    if ( v9 < (unsigned __int64)v10 )
      std::wstring::append((__int64)v121, (unsigned __int64)&v10[-v9], SHIWORD(v123));
    std::wstring::append(v121, v8, v9);
    v124 = 0LL;
  }
  else if ( v9 > v15 - v12 )
  {
    ____Reallocate_grow_by_V_lambda_1___1__append___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAAEAV34_QEB_W_K_Z_PEB_W_K___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___1__append_01_QEAAAEAV01_QEB_W0_Z_PEB_W_K_Z(
      v121,
      v9);
  }
  else
  {
    *(_QWORD *)&v122 = v12 + v9;
    v16 = v121;
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v121) )
      v16 = (void **)v121[0];
    memmove_0((char *)v16 + 2 * v12, v8, 2 * v9);
    *((_WORD *)v16 + v9 + v12) = 0;
  }
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(Src) )
    std::wstring::_Deallocate_for_capacity(v17, Src[0], v127);
  v19 = (__int64)v124;
  if ( (unsigned __int64)v124 <= 4 )
    v19 = 4LL;
  v20 = v122;
  v21 = v122 + v19;
  v22 = ((v122 + v19) & 0xFFFFFFFFFFFFFF80uLL) + 128;
  if ( v22 <= v21 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xF7,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\WideStringStream.h",
      v18);
  v23 = *((_QWORD *)&v122 + 1);
  if ( (unsigned __int64)v122 <= v22 && *((_QWORD *)&v122 + 1) != v22 )
  {
    if ( *((_QWORD *)&v122 + 1) < v22 )
    {
      ____Reallocate_grow_by_V_lambda_1___L___reserve___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAX_K_Z___V___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___L___reserve_01_QEAAX0_Z__Z(v121);
      *(_QWORD *)&v122 = v20;
      v23 = *((_QWORD *)&v122 + 1);
    }
    else if ( v22 <= 7 && (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v121) )
    {
      v101 = v121[0];
      memcpy_0(v121, v121[0], 2 * v20 + 2);
      std::wstring::_Deallocate_for_capacity(v102, v101, *((_QWORD *)&v122 + 1));
      v23 = 7LL;
      *((_QWORD *)&v122 + 1) = 7LL;
      v20 = v122;
    }
  }
  if ( v124 )
  {
    if ( (unsigned __int64)v124 > 4 )
      std::wstring::append((__int64)v121, (unsigned __int64)(v124 - 4), SHIWORD(v123));
    std::wstring::append(v121, L" id=", 4LL);
    v124 = 0LL;
  }
  else if ( (unsigned __int64)(v23 - v20) < 4 )
  {
    ____Reallocate_grow_by_V_lambda_1___1__append___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAAEAV34_QEB_W_K_Z_PEB_W_K___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___1__append_01_QEAAAEAV01_QEB_W0_Z_PEB_W_K_Z(
      v121,
      4LL);
  }
  else
  {
    *(_QWORD *)&v122 = v20 + 4;
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v121) )
      v24 = v121[0];
    *(_QWORD *)&v24[v20] = *(_QWORD *)L" id=";
    v24[v20 + 4] = 0;
  }
  v25 = *(_DWORD *)(a1 + 1000);
  *(_OWORD *)Buffer = 0LL;
  v129 = 0LL;
  v130 = 0LL;
  v131 = 0;
  *(_OWORD *)Src = 0LL;
  v126 = 0LL;
  v127 = 0LL;
  std::wstring::_Construct<1,wchar_t *>(Src, L"%lu", 3LL);
  if ( (_WORD)v123 == 1 )
  {
    v97 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(Src);
    *(_WORD *)(v97 + 2 * v126 - 2) = 88;
  }
  else if ( (_WORD)v123 == 2 )
  {
    v117 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(Src);
    *(_WORD *)(v117 + 2 * v126 - 2) = 111;
  }
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(Src) )
    v26 = (const wchar_t *)Src[0];
  v27 = swprintf_s(Buffer, 0x15uLL, v26, v25);
  if ( v27 != -1 )
  {
    v28 = v27;
    v29 = v124;
    v30 = v124;
    if ( v27 >= (unsigned __int64)v124 )
      v30 = (char *)v27;
    v31 = v122;
    v32 = (unsigned __int64)&v30[v122];
    v33 = (v32 & 0xFFFFFFFFFFFFFF80uLL) + 128;
    if ( v33 <= v32 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xF7,
        (unsigned int)"onecore\\base\\telemetry\\utc\\include\\WideStringStream.h",
        v124);
    v34 = *((_QWORD *)&v122 + 1);
    if ( (unsigned __int64)v122 > v33 || *((_QWORD *)&v122 + 1) == v33 )
      goto LABEL_46;
    if ( *((_QWORD *)&v122 + 1) < v33 )
    {
      ____Reallocate_grow_by_V_lambda_1___L___reserve___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAX_K_Z___V___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___L___reserve_01_QEAAX0_Z__Z(v121);
      *(_QWORD *)&v122 = v31;
      v34 = *((_QWORD *)&v122 + 1);
    }
    else
    {
      if ( v33 > 7 || !(unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v121) )
      {
LABEL_46:
        if ( v29 )
        {
          if ( v28 < (unsigned __int64)v29 )
            std::wstring::append((__int64)v121, (unsigned __int64)&v29[-v28], SHIWORD(v123));
          std::wstring::append(v121, Buffer, v28);
          v124 = 0LL;
        }
        else if ( v28 > v34 - v31 )
        {
          ____Reallocate_grow_by_V_lambda_1___1__append___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAAEAV34_QEB_W_K_Z_PEB_W_K___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___1__append_01_QEAAAEAV01_QEB_W0_Z_PEB_W_K_Z(
            v121,
            v28);
        }
        else
        {
          *(_QWORD *)&v122 = v28 + v31;
          v35 = v121;
          if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v121) )
            v35 = (void **)v121[0];
          memmove_0((char *)v35 + 2 * v31, v36, 2 * v28);
          *((_WORD *)v35 + v28 + v31) = 0;
        }
        goto LABEL_51;
      }
      v113 = v121[0];
      memcpy_0(v121, v121[0], 2 * v31 + 2);
      std::wstring::_Deallocate_for_capacity(v114, v113, *((_QWORD *)&v122 + 1));
      v34 = 7LL;
      *((_QWORD *)&v122 + 1) = 7LL;
      v31 = v122;
    }
    v29 = v124;
    goto LABEL_46;
  }
LABEL_51:
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(Src) )
    std::wstring::_Deallocate_for_capacity(v37, Src[0], v127);
  v39 = (__int64)v124;
  if ( (unsigned __int64)v124 <= 5 )
    v39 = 5LL;
  v40 = v122;
  v41 = v122 + v39;
  v42 = ((v122 + v39) & 0xFFFFFFFFFFFFFF80uLL) + 128;
  if ( v42 <= v41 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xF7,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\WideStringStream.h",
      v38);
  v43 = *((_QWORD *)&v122 + 1);
  if ( (unsigned __int64)v122 <= v42 && *((_QWORD *)&v122 + 1) != v42 )
  {
    if ( *((_QWORD *)&v122 + 1) < v42 )
    {
      ____Reallocate_grow_by_V_lambda_1___L___reserve___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAX_K_Z___V___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___L___reserve_01_QEAAX0_Z__Z(v121);
      *(_QWORD *)&v122 = v40;
      v43 = *((_QWORD *)&v122 + 1);
    }
    else if ( v42 <= 7 && (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v121) )
    {
      v103 = v121[0];
      memcpy_0(v121, v121[0], 2 * v40 + 2);
      std::wstring::_Deallocate_for_capacity(v104, v103, *((_QWORD *)&v122 + 1));
      v43 = 7LL;
      *((_QWORD *)&v122 + 1) = 7LL;
      v40 = v122;
    }
  }
  if ( v124 )
  {
    if ( (unsigned __int64)v124 > 5 )
      std::wstring::append((__int64)v121, (unsigned __int64)(v124 - 5), SHIWORD(v123));
    std::wstring::append(v121, L" ver=", 5LL);
    v124 = 0LL;
  }
  else if ( (unsigned __int64)(v43 - v40) < 5 )
  {
    ____Reallocate_grow_by_V_lambda_1___1__append___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAAEAV34_QEB_W_K_Z_PEB_W_K___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___1__append_01_QEAAAEAV01_QEB_W0_Z_PEB_W_K_Z(
      v121,
      5LL);
  }
  else
  {
    *(_QWORD *)&v122 = v40 + 5;
    v44 = v121;
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v121) )
      v44 = (void **)v121[0];
    memmove_0((char *)v44 + 2 * v40, L" ver=", 0xAuLL);
    *((_WORD *)v44 + v40 + 5) = 0;
  }
  v45 = *(_DWORD *)(a1 + 1004);
  *(_OWORD *)Buffer = 0LL;
  v129 = 0LL;
  v130 = 0LL;
  v131 = 0;
  *(_OWORD *)Src = 0LL;
  v126 = 0LL;
  v127 = 0LL;
  std::wstring::_Construct<1,wchar_t *>(Src, L"%lu", 3LL);
  if ( (_WORD)v123 == 1 )
  {
    v98 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(Src);
    *(_WORD *)(v98 + 2 * v126 - 2) = 88;
  }
  else if ( (_WORD)v123 == 2 )
  {
    v118 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(Src);
    *(_WORD *)(v118 + 2 * v126 - 2) = 111;
  }
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(Src) )
    v46 = (const wchar_t *)Src[0];
  v47 = swprintf_s(Buffer, 0x15uLL, v46, v45);
  if ( v47 != -1 )
  {
    v48 = v47;
    v49 = v124;
    v50 = v124;
    if ( v47 >= (unsigned __int64)v124 )
      v50 = (char *)v47;
    v51 = v122;
    v52 = (unsigned __int64)&v50[v122];
    v53 = (v52 & 0xFFFFFFFFFFFFFF80uLL) + 128;
    if ( v53 <= v52 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xF7,
        (unsigned int)"onecore\\base\\telemetry\\utc\\include\\WideStringStream.h",
        v124);
    v54 = *((_QWORD *)&v122 + 1);
    if ( (unsigned __int64)v122 > v53 || *((_QWORD *)&v122 + 1) == v53 )
      goto LABEL_78;
    if ( *((_QWORD *)&v122 + 1) < v53 )
    {
      ____Reallocate_grow_by_V_lambda_1___L___reserve___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAX_K_Z___V___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___L___reserve_01_QEAAX0_Z__Z(v121);
      *(_QWORD *)&v122 = v51;
      v54 = *((_QWORD *)&v122 + 1);
    }
    else
    {
      if ( v53 > 7 || !(unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v121) )
      {
LABEL_78:
        if ( v49 )
        {
          if ( v48 < (unsigned __int64)v49 )
            std::wstring::append((__int64)v121, (unsigned __int64)&v49[-v48], SHIWORD(v123));
          std::wstring::append(v121, Buffer, v48);
          v124 = 0LL;
        }
        else if ( v48 > v54 - v51 )
        {
          ____Reallocate_grow_by_V_lambda_1___1__append___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAAEAV34_QEB_W_K_Z_PEB_W_K___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___1__append_01_QEAAAEAV01_QEB_W0_Z_PEB_W_K_Z(
            v121,
            v48);
        }
        else
        {
          *(_QWORD *)&v122 = v51 + v48;
          v55 = v121;
          if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v121) )
            v55 = (void **)v121[0];
          memmove_0((char *)v55 + 2 * v51, v56, 2 * v48);
          *((_WORD *)v55 + v51 + v48) = 0;
        }
        goto LABEL_83;
      }
      v115 = v121[0];
      memcpy_0(v121, v121[0], 2 * v51 + 2);
      std::wstring::_Deallocate_for_capacity(v116, v115, *((_QWORD *)&v122 + 1));
      v54 = 7LL;
      *((_QWORD *)&v122 + 1) = 7LL;
      v51 = v122;
    }
    v49 = v124;
    goto LABEL_78;
  }
LABEL_83:
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(Src) )
    std::wstring::_Deallocate_for_capacity(v57, Src[0], v127);
  v59 = (__int64)v124;
  if ( (unsigned __int64)v124 <= 6 )
    v59 = 6LL;
  v60 = v122;
  v61 = v122 + v59;
  v62 = ((v122 + v59) & 0xFFFFFFFFFFFFFF80uLL) + 128;
  if ( v62 <= v61 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xF7,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\WideStringStream.h",
      v58);
  v63 = *((_QWORD *)&v122 + 1);
  if ( (unsigned __int64)v122 <= v62 && *((_QWORD *)&v122 + 1) != v62 )
  {
    if ( *((_QWORD *)&v122 + 1) < v62 )
    {
      ____Reallocate_grow_by_V_lambda_1___L___reserve___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAX_K_Z___V___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___L___reserve_01_QEAAX0_Z__Z(v121);
      *(_QWORD *)&v122 = v60;
      v63 = *((_QWORD *)&v122 + 1);
    }
    else if ( v62 <= 7 && (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v121) )
    {
      v105 = v121[0];
      memcpy_0(v121, v121[0], 2 * v60 + 2);
      std::wstring::_Deallocate_for_capacity(v106, v105, *((_QWORD *)&v122 + 1));
      v63 = 7LL;
      *((_QWORD *)&v122 + 1) = 7LL;
      v60 = v122;
    }
  }
  if ( v124 )
  {
    if ( (unsigned __int64)v124 > 6 )
      std::wstring::append((__int64)v121, (unsigned __int64)(v124 - 6), SHIWORD(v123));
    std::wstring::append(v121, L" name=", 6LL);
    v124 = 0LL;
  }
  else if ( (unsigned __int64)(v63 - v60) < 6 )
  {
    ____Reallocate_grow_by_V_lambda_1___1__append___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAAEAV34_QEB_W_K_Z_PEB_W_K___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___1__append_01_QEAAAEAV01_QEB_W0_Z_PEB_W_K_Z(
      v121,
      6LL);
  }
  else
  {
    *(_QWORD *)&v122 = v60 + 6;
    v64 = v121;
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v121) )
      v64 = (void **)v121[0];
    memmove_0((char *)v64 + 2 * v60, L" name=", 0xCuLL);
    *((_WORD *)v64 + v60 + 6) = 0;
  }
  v65 = (const void *)(a1 + 944);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(a1 + 944) )
    v65 = *(const void **)v66;
  v68 = *(_QWORD *)(v66 + 16);
  v69 = v67;
  if ( v68 >= (unsigned __int64)v67 )
    v69 = *(char **)(v66 + 16);
  v70 = v122;
  v71 = (unsigned __int64)&v69[v122];
  v72 = (v71 & 0xFFFFFFFFFFFFFF80uLL) + 128;
  if ( v72 <= v71 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xF7,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\WideStringStream.h",
      v67);
  v73 = *((_QWORD *)&v122 + 1);
  if ( (unsigned __int64)v122 <= v72 && *((_QWORD *)&v122 + 1) != v72 )
  {
    if ( *((_QWORD *)&v122 + 1) < v72 )
    {
      ____Reallocate_grow_by_V_lambda_1___L___reserve___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAX_K_Z___V___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___L___reserve_01_QEAAX0_Z__Z(v121);
      *(_QWORD *)&v122 = v70;
      v73 = *((_QWORD *)&v122 + 1);
LABEL_163:
      v67 = v124;
      goto LABEL_106;
    }
    if ( v72 <= 7 && (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v121) )
    {
      v107 = v121[0];
      memcpy_0(v121, v121[0], 2 * v70 + 2);
      std::wstring::_Deallocate_for_capacity(v108, v107, *((_QWORD *)&v122 + 1));
      v73 = 7LL;
      *((_QWORD *)&v122 + 1) = 7LL;
      v70 = v122;
      goto LABEL_163;
    }
  }
LABEL_106:
  if ( v67 )
  {
    if ( v68 < (unsigned __int64)v67 )
      std::wstring::append((__int64)v121, (unsigned __int64)&v67[-v68], SHIWORD(v123));
    std::wstring::append(v121, v65, v68);
    v76 = 0LL;
    v124 = 0LL;
  }
  else
  {
    if ( v68 > v73 - v70 )
    {
      ____Reallocate_grow_by_V_lambda_1___1__append___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAAEAV34_QEB_W_K_Z_PEB_W_K___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___1__append_01_QEAAAEAV01_QEB_W0_Z_PEB_W_K_Z(
        v121,
        v68);
    }
    else
    {
      *(_QWORD *)&v122 = v68 + v70;
      v74 = v121;
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v121) )
        v74 = (void **)v121[0];
      memmove_0((char *)v74 + 2 * v70, v65, 2 * v68);
      *((_WORD *)v74 + v68 + v70) = 0;
    }
    v76 = v124;
  }
  v77 = (__int64)v76;
  if ( (unsigned __int64)v76 <= 6 )
    v77 = 6LL;
  v78 = v122;
  v79 = v122 + v77;
  v80 = (v79 & 0xFFFFFFFFFFFFFF80uLL) + 128;
  if ( v80 <= v79 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xF7,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\WideStringStream.h",
      v75);
  v81 = *((_QWORD *)&v122 + 1);
  if ( (unsigned __int64)v122 <= v80 && *((_QWORD *)&v122 + 1) != v80 )
  {
    if ( *((_QWORD *)&v122 + 1) < v80 )
    {
      ____Reallocate_grow_by_V_lambda_1___L___reserve___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAX_K_Z___V___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___L___reserve_01_QEAAX0_Z__Z(v121);
      *(_QWORD *)&v122 = v78;
      v81 = *((_QWORD *)&v122 + 1);
LABEL_165:
      v76 = v124;
      goto LABEL_119;
    }
    if ( v80 <= 7 && (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v121) )
    {
      v109 = v121[0];
      memcpy_0(v121, v121[0], 2 * v78 + 2);
      std::wstring::_Deallocate_for_capacity(v110, v109, *((_QWORD *)&v122 + 1));
      v81 = 7LL;
      *((_QWORD *)&v122 + 1) = 7LL;
      v78 = v122;
      goto LABEL_165;
    }
  }
LABEL_119:
  if ( v76 )
  {
    if ( (unsigned __int64)v76 > 6 )
      std::wstring::append((__int64)v121, (unsigned __int64)(v76 - 6), SHIWORD(v123));
    std::wstring::append(v121, L" type=", 6LL);
    v124 = 0LL;
  }
  else if ( (unsigned __int64)(v81 - v78) < 6 )
  {
    ____Reallocate_grow_by_V_lambda_1___1__append___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAAEAV34_QEB_W_K_Z_PEB_W_K___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___1__append_01_QEAAAEAV01_QEB_W0_Z_PEB_W_K_Z(
      v121,
      6LL);
  }
  else
  {
    *(_QWORD *)&v122 = v78 + 6;
    v82 = v121;
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v121) )
      v82 = (void **)v121[0];
    memmove_0((char *)v82 + 2 * v78, L" type=", 0xCuLL);
    *((_WORD *)v82 + v78 + 6) = 0;
  }
  v83 = *(unsigned __int8 *)(a1 + 1017);
  *(_OWORD *)Buffer = 0LL;
  v129 = 0LL;
  v130 = 0LL;
  v131 = 0;
  *(_OWORD *)Src = 0LL;
  v126 = 0LL;
  v127 = 0LL;
  std::wstring::_Construct<1,wchar_t *>(Src, L"%d", 2LL);
  if ( (_WORD)v123 == 1 )
  {
    v119 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(Src);
    *(_WORD *)(v119 + 2 * v126 - 2) = 88;
  }
  else if ( (_WORD)v123 == 2 )
  {
    v120 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(Src);
    *(_WORD *)(v120 + 2 * v126 - 2) = 111;
  }
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(Src) )
    v84 = (const wchar_t *)Src[0];
  v85 = swprintf_s(Buffer, 0x15uLL, v84, v83);
  if ( v85 != -1 )
  {
    v86 = v85;
    v87 = v124;
    v88 = v124;
    if ( v85 >= (unsigned __int64)v124 )
      v88 = (char *)v85;
    v89 = v122;
    v90 = (unsigned __int64)&v88[v122];
    v91 = (v90 & 0xFFFFFFFFFFFFFF80uLL) + 128;
    if ( v91 <= v90 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xF7,
        (unsigned int)"onecore\\base\\telemetry\\utc\\include\\WideStringStream.h",
        v124);
    v92 = *((_QWORD *)&v122 + 1);
    if ( (unsigned __int64)v122 > v91 || *((_QWORD *)&v122 + 1) == v91 )
      goto LABEL_137;
    if ( *((_QWORD *)&v122 + 1) < v91 )
    {
      ____Reallocate_grow_by_V_lambda_1___L___reserve___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAX_K_Z___V___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___L___reserve_01_QEAAX0_Z__Z(v121);
      *(_QWORD *)&v122 = v89;
      v92 = *((_QWORD *)&v122 + 1);
    }
    else
    {
      if ( v91 > 7 || !(unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v121) )
      {
LABEL_137:
        if ( v87 )
        {
          if ( v86 < (unsigned __int64)v87 )
            std::wstring::append((__int64)v121, (unsigned __int64)&v87[-v86], SHIWORD(v123));
          std::wstring::append(v121, Buffer, v86);
          v124 = 0LL;
        }
        else if ( v86 > v92 - v89 )
        {
          ____Reallocate_grow_by_V_lambda_1___1__append___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAAEAV34_QEB_W_K_Z_PEB_W_K___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___1__append_01_QEAAAEAV01_QEB_W0_Z_PEB_W_K_Z(
            v121,
            v86);
        }
        else
        {
          *(_QWORD *)&v122 = v89 + v86;
          v93 = v121;
          if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v121) )
            v93 = (void **)v121[0];
          memmove_0((char *)v93 + 2 * v89, Buffer, 2 * v86);
          *((_WORD *)v93 + v86 + v89) = 0;
        }
        goto LABEL_142;
      }
      v111 = v121[0];
      memcpy_0(v121, v121[0], 2 * v89 + 2);
      std::wstring::_Deallocate_for_capacity(v112, v111, *((_QWORD *)&v122 + 1));
      v92 = 7LL;
      *((_QWORD *)&v122 + 1) = 7LL;
      v89 = v122;
    }
    v87 = v124;
    goto LABEL_137;
  }
LABEL_142:
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(Src) )
    std::wstring::_Deallocate_for_capacity(v94, Src[0], v127);
  *a2 = *(_OWORD *)v121;
  a2[1] = v122;
  *(_QWORD *)&v122 = 0LL;
  *((_QWORD *)&v122 + 1) = 7LL;
  LOWORD(v121[0]) = 0;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v121) )
    std::wstring::_Deallocate_for_capacity(v95, v121[0], 7LL);
  return a2;
}
