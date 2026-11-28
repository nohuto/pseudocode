/*
 * XREFs of ?AddOsFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@@Z @ 0x18005638C
 * Callers:
 *     ?FinalizeNonBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@AEAK@Z @ 0x180161230 (-FinalizeNonBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPar.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x1800543E0 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x180055C78 (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x18007CA54 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x18008F074 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetBuildId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180112174 (-GetBuildId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801C5D79 (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::IAsimovEvent::AddOsFields(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rbx
  __int64 v6; // r13
  int *v7; // rdi
  __int64 v8; // r14
  __int64 v9; // r15
  unsigned int v10; // esi
  int *v11; // r8
  const wchar_t *v12; // rdx
  int *v13; // r10
  const wchar_t *v14; // r8
  int *v15; // rcx
  __int64 v16; // rax
  int *v17; // rdx
  int *v18; // r14
  __int64 v19; // rcx
  __int64 v20; // r12
  int *v21; // rdi
  __int64 v22; // r15
  __int64 v23; // r10
  size_t v24; // r11
  unsigned int v25; // esi
  int *v26; // r9
  const wchar_t *v27; // r8
  int *v28; // rdx
  __int64 v29; // rax
  int *v30; // rdx
  _QWORD *v31; // rcx
  __int64 v32; // r8
  bool v33; // di
  __int64 v34; // rcx
  __int64 BuildId; // rax
  _QWORD *v36; // rax
  int v37; // r8d
  _QWORD v38[2]; // [rsp+30h] [rbp-59h] BYREF
  const wchar_t *v39; // [rsp+40h] [rbp-49h] BYREF
  __int64 v40; // [rsp+48h] [rbp-41h]
  _QWORD *v41; // [rsp+58h] [rbp-31h] BYREF
  __int128 v42; // [rsp+68h] [rbp-21h] BYREF
  __int64 v43; // [rsp+78h] [rbp-11h]
  __int64 v44; // [rsp+80h] [rbp-9h]
  _BYTE v45[32]; // [rsp+88h] [rbp-1h] BYREF

  v41 = (_QWORD *)a3;
  v38[0] = a2;
  v5 = a1 + 16;
  if ( *(_QWORD *)a3 != a1 + 16 )
    __int2c();
  JsonBuilder::EnsureRootExists((int **)(a1 + 16));
  v6 = *(unsigned int *)(a3 + 8);
  v7 = *(int **)v5;
  if ( *(_BYTE *)(*(_QWORD *)v5 + 4 * v6 + 7) < 0xFEu )
    __int2c();
  v8 = *(unsigned int *)(v5 + 8);
  v9 = (unsigned int)(v8 + 5);
  v10 = v8 + 9;
  if ( (int)v8 + 9 < (unsigned int)v8 )
    goto LABEL_30;
  if ( *(_DWORD *)(v5 + 12) < v10 )
    JsonInternal::PodVector<unsigned int>::GrowTo(v5, v10);
  *(_DWORD *)(v5 + 8) = v10;
  v11 = *(int **)v5;
  v11[v8] = 0;
  v11[v8 + 1] = v11[v8 + 1] & 0xFF000000 ^ 4;
  HIBYTE(v11[v8 + 1]) = -11;
  v12 = L"name";
  v13 = *(int **)v5;
  if ( v7 != *(int **)v5 && v7 < (int *)L"name" && L"name" < (wchar_t *)&v7[v8] )
    v12 = (wchar_t *)((char *)L"name" + (char *)v13 - (char *)v7);
  *(_QWORD *)&v11[v8 + 3] = *(_QWORD *)v12;
  v11[v8 + 2] = 14;
  v14 = L"Windows";
  if ( v7 != v13 && v7 < (int *)L"Windows" && L"Windows" < (wchar_t *)&v7[v8] )
    v14 = (wchar_t *)((char *)L"Windows" + (char *)v13 - (char *)v7);
  v15 = *(int **)v5;
  *(_QWORD *)&v15[v9] = *(_QWORD *)v14;
  v15[v9 + 2] = *((_DWORD *)v14 + 2);
  LOWORD(v15[v9 + 3]) = v14[6];
  v16 = *(unsigned int *)(*(_QWORD *)v5 + 4 * v6 + 8);
  *(_DWORD *)(*(_QWORD *)v5 + 4 * v6 + 8) = v8;
  v17 = *(int **)v5;
  v17[v8] = *(_DWORD *)(*(_QWORD *)v5 + 4 * v16);
  v17[(unsigned int)v16] = v8;
  v18 = (int *)(a1 + 400);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(a1 + 400) )
    v18 = *(int **)v19;
  v20 = 2 * (unsigned int)*(_QWORD *)(v19 + 16);
  if ( *v41 != v5 )
    __int2c();
  JsonBuilder::EnsureRootExists((int **)v5);
  v21 = *(int **)v5;
  if ( *(_BYTE *)(*(_QWORD *)v5 + 4 * v6 + 7) < 0xFEu )
    __int2c();
  if ( (unsigned int)v20 > 0xF0000000 )
    std::_Xlength_error("JsonBuilder - cbValue too large");
  v22 = *(unsigned int *)(v5 + 8);
  v23 = (unsigned int)(v22 + 5);
  v24 = (unsigned int)v20;
  v25 = v23 + ((unsigned __int64)(v20 + 3) >> 2);
  if ( v25 <= (unsigned int)v22 )
LABEL_30:
    std::_Xlength_error("JsonBuilder - too much data");
  if ( *(_DWORD *)(v5 + 12) < v25 )
  {
    JsonInternal::PodVector<unsigned int>::GrowTo(v5, v25);
    v23 = (unsigned int)(v22 + 5);
    v24 = (unsigned int)v20;
  }
  *(_DWORD *)(v5 + 8) = v25;
  v26 = *(int **)v5;
  v26[v22] = 0;
  v26[v22 + 1] = v26[v22 + 1] & 0xFF000000 ^ 3;
  HIBYTE(v26[v22 + 1]) = -11;
  v27 = L"ver";
  v28 = *(int **)v5;
  if ( v21 != *(int **)v5 && v21 < (int *)L"ver" && L"ver" < (wchar_t *)&v21[v22] )
    v27 = (wchar_t *)((char *)L"ver" + (char *)v28 - (char *)v21);
  v26[v22 + 3] = *(_DWORD *)v27;
  LOWORD(v26[v22 + 4]) = v27[2];
  v26[v22 + 2] = v20;
  if ( v18 )
  {
    if ( v21 != v28 && v21 < v18 && v18 < &v21[v22] )
      v18 = (int *)((char *)v18 + (char *)v28 - (char *)v21);
    memcpy_0((void *)(*(_QWORD *)v5 + 4 * v23), v18, v24);
  }
  v29 = *(unsigned int *)(*(_QWORD *)v5 + 4 * v6 + 8);
  *(_DWORD *)(*(_QWORD *)v5 + 4 * v6 + 8) = v22;
  v30 = *(int **)v5;
  v30[v22] = *(_DWORD *)(*(_QWORD *)v5 + 4 * v29);
  v30[(unsigned int)v29] = v22;
  v39 = (const wchar_t *)(v38[0] + 6600LL);
  std::_Mutex_base::lock((std::_Mutex_base *)(v38[0] + 6600LL));
  LOBYTE(v40) = 1;
  v42 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v38[0] + 6632LL) )
    v31 = (_QWORD *)*v31;
  std::wstring::_Construct<2,wchar_t const *>(&v42, v31, v32);
  _Mtx_unlock((_Mtx_t)(v38[0] + 6600LL));
  v33 = v43 == 0;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v42) )
    std::wstring::_Deallocate_for_capacity(v34, v42, v44);
  if ( !v33 )
  {
    BuildId = Microsoft::Diagnostics::AsimovSharedPartAState::GetBuildId(v38[0], v45);
    v36 = std::wstring::operator std::wstring_view(BuildId);
    v38[0] = *v36;
    v38[1] = v36[1];
    v39 = L"buildId";
    v40 = 7LL;
    JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
      (unsigned int)&v41,
      v5,
      v37,
      (_DWORD)v41,
      (__int64)&v39,
      (__int64)v38);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v45);
  }
}
