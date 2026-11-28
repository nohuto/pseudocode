/*
 * XREFs of ?AddSomeTopLevelPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z @ 0x18007B958
 * Callers:
 *     ?FinalizeNonBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@AEAK@Z @ 0x180161E70 (-FinalizeNonBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPar.c)
 *     ?CopyToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AUAggregatorEvent@23@XZ @ 0x1801DC7CC (-CopyToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AUAggregatorEvent@23@XZ.c)
 *     ?MoveToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AUAggregatorEvent@23@XZ @ 0x1801DCEF0 (-MoveToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AUAggregatorEvent@23@XZ.c)
 * Callees:
 *     ?GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z @ 0x1800544B8 (-GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z.c)
 *     ??$_Reallocate_grow_by@V_lambda_1_@?1??append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV34@QEB_W_K@Z@PEB_W_K@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_1_@?1??append@01@QEAAAEAV01@QEB_W0@Z@PEB_W_K@Z @ 0x18007A938 (--$_Reallocate_grow_by@V_lambda_1_@-1--append@-$basic_string@_WU-$char_traits@_W@st_ea_18007A938.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x18007CA54 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175D40 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801C5ED9 (memcpy_0.c)
 *     memmove_0 @ 0x1801C5EE5 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::IAsimovEvent::AddSomeTopLevelPartAFields(
        __int64 a1,
        __int64 a2,
        char a3,
        const char *a4)
{
  __int64 v4; // r15
  _QWORD *v6; // rbx
  __int64 v7; // rdx
  _WORD *v8; // r8
  const char *v9; // r9
  _WORD *v10; // rax
  _WORD *v11; // rdi
  unsigned __int64 v12; // rdi
  __int64 v13; // rsi
  char v14; // al
  __int64 v15; // r8
  _WORD *v16; // r9
  __int64 v17; // r14
  void **v18; // rcx
  void **v19; // rbx
  const void *v20; // r9
  SIZE_T *v21; // rbx
  void **v22; // r12
  void **v23; // r14
  unsigned int v24; // r15d
  unsigned int v25; // r11d
  unsigned int v26; // ecx
  __int64 v27; // rdx
  int v28; // r8d
  _DWORD *v29; // r10
  const wchar_t *v30; // rdx
  char *v31; // r8
  __int64 v32; // rdx
  __int64 v33; // rax
  _DWORD *v34; // r8
  __int64 v35; // rcx
  SIZE_T v36; // r14
  HANDLE ProcessHeap; // rax
  _DWORD *v38; // rax
  SIZE_T v39; // rax
  SIZE_T v40; // rdx
  HANDLE v41; // rax
  _DWORD *v42; // rax
  DWORD dwFlags; // [rsp+30h] [rbp-49h]
  int dwFlagsa; // [rsp+30h] [rbp-49h]
  unsigned int v45; // [rsp+34h] [rbp-45h]
  unsigned int v46; // [rsp+38h] [rbp-41h]
  SIZE_T dwBytes[2]; // [rsp+40h] [rbp-39h] BYREF
  _QWORD v48[2]; // [rsp+50h] [rbp-29h] BYREF
  char v49; // [rsp+60h] [rbp-19h] BYREF
  void *Src[2]; // [rsp+70h] [rbp-9h] BYREF
  __int64 v51; // [rsp+80h] [rbp+7h]
  __int64 v52; // [rsp+88h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v4 = a2;
  v48[0] = a2;
  if ( (*(_BYTE *)(a1 + 699) & 8) != 0 )
    return;
  if ( *(_QWORD *)(a1 + 352) )
  {
    v48[0] = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 336);
    v48[1] = v27;
    dwBytes[0] = (SIZE_T)L"iKey";
    dwBytes[1] = 4LL;
    JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
      (unsigned int)&v49,
      a1 + 16,
      v28,
      v4,
      (__int64)dwBytes,
      (__int64)v48);
    *(_BYTE *)(a1 + 699) |= 8u;
    return;
  }
  if ( !*(_QWORD *)(a1 + 384) )
  {
    if ( a3 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xE5,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
        a4);
    return;
  }
  v6 = (_QWORD *)(a1 + 368);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(a1 + 368) )
    v8 = (_WORD *)*v6;
  if ( !v7 )
    goto LABEL_69;
  v10 = v8;
  v11 = 0LL;
  while ( *v10 != 45 )
  {
    if ( v7 == 1 )
      goto LABEL_12;
    --v7;
    ++v10;
  }
  v11 = v10;
LABEL_12:
  if ( !v11 )
  {
LABEL_69:
    v13 = -1LL;
    v12 = -1LL;
    goto LABEL_70;
  }
  v12 = v11 - v8;
  v13 = -1LL;
  if ( v12 == -1LL )
  {
LABEL_70:
    v14 = 1;
    goto LABEL_15;
  }
  v14 = 0;
LABEL_15:
  if ( v14 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xD9,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      v9);
  *(_OWORD *)Src = 0LL;
  v51 = 0LL;
  v52 = 0LL;
  std::wstring::_Construct<1,wchar_t *>(Src, L"o:", 2LL);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v6) )
    v16 = (_WORD *)*v6;
  if ( v6[2] < v12 )
    v12 = v6[2];
  v17 = v51;
  v18 = Src;
  if ( v12 > v52 - v51 )
    goto LABEL_60;
  v51 += v12;
  v19 = Src;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(Src) )
    v19 = (void **)Src[0];
  memmove_0((char *)v19 + 2 * v17, v20, 2 * v12);
  *((_WORD *)v19 + v17 + v12) = 0;
  while ( 1 )
  {
    v21 = (SIZE_T *)(a1 + 16);
    v22 = Src;
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(Src) )
      v22 = (void **)Src[0];
    do
      ++v13;
    while ( *((_WORD *)v22 + v13) );
    v13 = (unsigned int)(2 * v13);
    if ( *(SIZE_T **)v4 != v21 )
      __int2c();
    v12 = *(unsigned int *)(a1 + 24);
    if ( !(_DWORD)v12 )
    {
      if ( *(_DWORD *)(a1 + 28) < 5u )
      {
        dwFlags = JsonInternal::PodVectorBase::GetNewCapacity(5u);
        v36 = 4LL * dwFlags;
        dwBytes[0] = *v21;
        v4 = *(_BYTE *)(a1 + 32) != 0 ? 8 : 0;
        ProcessHeap = GetProcessHeap();
        if ( dwBytes[0] )
          v38 = HeapReAlloc(ProcessHeap, v4, (LPVOID)dwBytes[0], v36);
        else
          v38 = HeapAlloc(ProcessHeap, v4, v36);
        if ( !v38 )
          goto LABEL_59;
        *v21 = (SIZE_T)v38;
        *(_DWORD *)(a1 + 28) = dwFlags;
        v4 = v48[0];
      }
      *(_DWORD *)(a1 + 24) = 5;
      v39 = *v21;
      *(_DWORD *)(v39 + 4 * v12) = 0;
      *(_DWORD *)(v39 + 4 * v12 + 4) &= 0xFF000000;
      *(_BYTE *)(v39 + 4 * v12 + 7) = -1;
      *(_DWORD *)(v39 + 4 * v12 + 8) = 3;
      v40 = *v21;
      *(_DWORD *)(v40 + 12) = *(_DWORD *)*v21;
      *(_DWORD *)(v40 + 16) &= 0xFF000000;
      *(_BYTE *)(v40 + 19) = -3;
      *(_DWORD *)v40 = 3;
    }
    v23 = (void **)*v21;
    if ( *(_BYTE *)(*v21 + 4LL * *(unsigned int *)(v4 + 8) + 7) < 0xFEu )
      __int2c();
    if ( (unsigned int)v13 > 0xF0000000 )
      std::_Xlength_error("JsonBuilder - cbValue too large");
    v24 = *(_DWORD *)(a1 + 24);
    v45 = v24;
    v25 = v24 + 5;
    v46 = v24 + 5;
    v12 = v24 + 5 + (unsigned int)(((unsigned __int64)(unsigned int)v13 + 3) >> 2);
    if ( (unsigned int)v12 <= v24 )
      std::_Xlength_error("JsonBuilder - too much data");
    if ( *(_DWORD *)(a1 + 28) >= (unsigned int)v12 )
      goto LABEL_41;
    v4 = 15LL;
    if ( (unsigned int)v12 > 0xF )
    {
      _BitScanReverse(&v26, v12);
      v4 = (unsigned int)((2 << v26) - 1);
      if ( !(2 << v26) )
      {
        if ( (_DWORD)v12 == -1 )
          std::_Xlength_error("JsonVector - exceeded maximum capacity");
        v4 = 4294967294LL;
      }
    }
    dwBytes[0] = 4LL * (unsigned int)v4;
    dwFlagsa = *(_BYTE *)(a1 + 32) != 0 ? 8 : 0;
    v41 = GetProcessHeap();
    v42 = v23 ? HeapReAlloc(v41, dwFlagsa, v23, dwBytes[0]) : HeapAlloc(v41, dwFlagsa, dwBytes[0]);
    if ( v42 )
      break;
LABEL_59:
    std::_Xbad_alloc();
    __debugbreak();
LABEL_60:
    ____Reallocate_grow_by_V_lambda_1___1__append___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAAEAV34_QEB_W_K_Z_PEB_W_K___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___1__append_01_QEAAAEAV01_QEB_W0_Z_PEB_W_K_Z(
      (const void **)v18,
      v12,
      v15,
      v16,
      v12);
  }
  *v21 = (SIZE_T)v42;
  *(_DWORD *)(a1 + 28) = v4;
  v24 = v45;
  v25 = v46;
LABEL_41:
  *(_DWORD *)(a1 + 24) = v12;
  v29 = (_DWORD *)*v21;
  v29[v24] = 0;
  v29[v24 + 1] = v29[v24 + 1] & 0xFF000000 ^ 4;
  HIBYTE(v29[v24 + 1]) = -11;
  v30 = L"iKey";
  v31 = (char *)*v21;
  if ( v23 != (void **)*v21 && v23 < (void **)L"iKey" && L"iKey" < (wchar_t *)v23 + 2 * v24 )
    v30 = (wchar_t *)((char *)L"iKey" + v31 - (char *)v23);
  *(_QWORD *)&v29[v24 + 3] = *(_QWORD *)v30;
  v29[v24 + 2] = v13;
  if ( v22 )
  {
    if ( v23 != (void **)v31 && v23 < v22 && v22 < (void **)((char *)v23 + 4 * v24) )
      v22 = (void **)((char *)v22 + v31 - (char *)v23);
    memcpy_0((void *)(*v21 + 4LL * v25), v22, (unsigned int)v13);
  }
  v32 = *(unsigned int *)(v48[0] + 8LL);
  v33 = *(unsigned int *)(*v21 + 4 * v32 + 8);
  *(_DWORD *)(*v21 + 4 * v32 + 8) = v24;
  v34 = (_DWORD *)*v21;
  v34[v24] = *(_DWORD *)(*v21 + 4 * v33);
  v34[(unsigned int)v33] = v24;
  *(_BYTE *)(a1 + 699) |= 8u;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(Src) )
    std::wstring::_Deallocate_for_capacity(v35, Src[0], v52);
}
