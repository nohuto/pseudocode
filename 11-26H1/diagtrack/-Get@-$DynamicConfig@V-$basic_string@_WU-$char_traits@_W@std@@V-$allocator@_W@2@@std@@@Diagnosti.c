/*
 * XREFs of ?Get@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800573B4
 * Callers:
 *     ?FetchNamedProxy@ProxySourceRegistry@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180056F60 (-FetchNamedProxy@ProxySourceRegistry@Diagnostics@Microsoft@@UEAA-AV-$basic_string@_WU-$char_trai.c)
 *     ?GetCommercialId@EnterpriseData@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180057314 (-GetCommercialId@EnterpriseData@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W.c)
 *     ?CheckForUpdatedEndpointRegion@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAX_N@Z @ 0x18013A230 (-CheckForUpdatedEndpointRegion@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAX_N@Z.c)
 *     ?Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18014F320 (-Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?PublishPublicKey@PrivacyKeyManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801EF2C4 (-PublishPublicKey@PrivacyKeyManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_Xlen_string@std@@YAXXZ @ 0x18001B464 (-_Xlen_string@std@@YAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005866C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z @ 0x18008EB08 (--$_Get_size_of_n@$01@std@@YA_K_K@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?UpdateRegistryValue@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801FA6BC (-UpdateRegistryValue@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ?UpdateOneSettingsValue@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801FB6C8 (-UpdateOneSettingsValue@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 *     memmove_0 @ 0x180228D99 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::DynamicConfig<std::wstring>::Get(__int64 a1, _QWORD *a2)
{
  int v4; // r13d
  __int64 v5; // rbx
  const char *v6; // r9
  __int16 *v7; // r15
  __int16 *v8; // rax
  __int64 v9; // rbp
  int v10; // ebx
  _BYTE *v11; // r14
  _QWORD *v12; // rsi
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // r14
  char *v15; // rbp
  size_t v16; // rbx
  __int64 v17; // rbx
  unsigned __int64 v19; // rdx
  __int64 v20; // rax
  char *v21; // r15
  size_t v22; // rbx
  _QWORD *v23; // r15
  unsigned __int64 v24; // rax
  unsigned __int64 v25; // r12
  void *v26; // rcx
  unsigned __int64 v27; // rbx
  unsigned __int64 v28; // rcx
  __int64 size_of; // rax
  _WORD *v30; // rax
  const void *v31; // rdx
  _WORD *v32; // r15
  struct _Mtx_internal_imp_t *v33; // [rsp+28h] [rbp-60h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  unsigned __int64 v35; // [rsp+90h] [rbp+8h]
  _QWORD *v36; // [rsp+90h] [rbp+8h]
  __int16 *v37; // [rsp+A8h] [rbp+20h]

  v4 = 1;
  v5 = a1 + 8;
  v33 = (struct _Mtx_internal_imp_t *)(a1 + 8);
  if ( _Mtx_lock((_Mtx_t)(a1 + 8)) )
  {
    std::_Throw_Cpp_error(5);
    __debugbreak();
    goto LABEL_54;
  }
  if ( *(_DWORD *)(v5 + 76) == 0x7FFFFFFF )
  {
LABEL_54:
    *(_DWORD *)(v5 + 76) = 2147483646;
    std::_Throw_Cpp_error(6);
LABEL_55:
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x185,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
      v6);
  }
  v7 = (__int16 *)(a1 + 88);
  v8 = (__int16 *)(a1 + 94);
  v9 = 0x7FFFFFFFFFFFFFFELL;
  while ( 1 )
  {
    v37 = v7;
    if ( v7 == v8 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x157,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        v6);
    v10 = *v7;
    std::wstring::wstring(a2);
    v4 |= 1u;
    if ( !v10 )
      break;
    if ( v10 == 1 )
    {
      v11 = (_BYTE *)(a1 + 193);
      if ( _InterlockedCompareExchange8((volatile signed __int8 *)(a1 + 192), 0, 1) == 1 )
        *v11 = Microsoft::Diagnostics::DynamicConfig<std::wstring>::UpdateRegistryValue(a1);
      if ( !*v11 )
        goto LABEL_10;
      v23 = (_QWORD *)(a1 + 200);
      if ( a2 != (_QWORD *)(a1 + 200) )
      {
        v24 = *(_QWORD *)(a1 + 216);
        v35 = v24;
        if ( *(_QWORD *)(a1 + 224) > 7uLL )
          v23 = (_QWORD *)*v23;
        v25 = a2[3];
        if ( v24 > v25 )
        {
          if ( v24 > 0x7FFFFFFFFFFFFFFELL )
            goto LABEL_56;
          v27 = v24 | 7;
          if ( (v24 | 7) > 0x7FFFFFFFFFFFFFFELL || (v28 = v25 >> 1, v25 > 0x7FFFFFFFFFFFFFFELL - (v25 >> 1)) )
          {
            v27 = 0x7FFFFFFFFFFFFFFELL;
          }
          else if ( v27 < v25 + v28 )
          {
            v27 = v25 + v28;
          }
          size_of = std::_Get_size_of_n<2>(v27 + 1);
          v30 = (_WORD *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
          a2[2] = v35;
          a2[3] = v27;
          v31 = v23;
          v32 = v30;
          memcpy_0(v30, v31, 2 * v35);
          v32[v35] = 0;
          if ( v25 > 7 )
            std::_Deallocate<16>(*a2, 2 * v25 + 2);
          *a2 = v32;
        }
        else
        {
          v26 = a2;
          v36 = a2;
          if ( v25 > 7 )
          {
            v26 = (void *)*a2;
            v36 = (_QWORD *)*a2;
          }
          a2[2] = v24;
          v17 = 2 * v24;
          memmove_0(v26, v23, 2 * v24);
          *(_WORD *)((char *)v36 + v17) = 0;
        }
      }
      v7 = v37;
      goto LABEL_22;
    }
    if ( v10 != 2 )
      goto LABEL_55;
    v11 = (_BYTE *)(a1 + 274);
    if ( _InterlockedCompareExchange8((volatile signed __int8 *)(a1 + 273), 0, 1) == 1 )
      *v11 = Microsoft::Diagnostics::DynamicConfig<std::wstring>::UpdateOneSettingsValue(a1);
    if ( *v11 )
    {
      std::wstring::operator=(a2, (void *)(a1 + 280));
LABEL_22:
      if ( *v11 )
        goto LABEL_23;
    }
LABEL_10:
    if ( (v4 & 1) != 0 )
    {
      v4 &= ~1u;
      std::wstring::_Tidy_deallocate(a2);
    }
    ++v7;
    v8 = (__int16 *)(a1 + 94);
  }
  v12 = (_QWORD *)(a1 + 96);
  if ( a2 != v12 )
  {
    v13 = v12[2];
    if ( v12[3] > 7uLL )
      v12 = (_QWORD *)*v12;
    v14 = a2[3];
    if ( v13 > v14 )
    {
      if ( v13 > 0x7FFFFFFFFFFFFFFELL )
LABEL_56:
        std::_Xlen_string();
      if ( (v13 | 7) <= 0x7FFFFFFFFFFFFFFELL )
      {
        v19 = v14 >> 1;
        if ( v14 <= 0x7FFFFFFFFFFFFFFELL - (v14 >> 1) )
        {
          v9 = v13 | 7;
          if ( (v13 | 7) < v14 + v19 )
            v9 = v14 + v19;
        }
      }
      v20 = std::_Get_size_of_n<2>(v9 + 1);
      v21 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(v20);
      a2[2] = v13;
      a2[3] = v9;
      v22 = 2 * v13;
      memcpy_0(v21, v12, v22);
      *(_WORD *)&v21[v22] = 0;
      if ( v14 > 7 )
        std::_Deallocate<16>(*a2, 2 * v14 + 2);
      *a2 = v21;
    }
    else
    {
      v15 = (char *)a2;
      if ( v14 > 7 )
        v15 = (char *)*a2;
      a2[2] = v13;
      v16 = 2 * v13;
      memmove_0(v15, v12, v16);
      *(_WORD *)&v15[v16] = 0;
    }
  }
LABEL_23:
  _Mtx_unlock(v33);
  return a2;
}
