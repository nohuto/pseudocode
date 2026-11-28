/*
 * XREFs of ?Get@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18008C168
 * Callers:
 *     ?FetchNamedProxy@ProxySourceRegistry@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18001C7E0 (-FetchNamedProxy@ProxySourceRegistry@Diagnostics@Microsoft@@UEAA-AV-$basic_string@_WU-$char_trai.c)
 *     ?GetCommercialId@EnterpriseData@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18008C080 (-GetCommercialId@EnterpriseData@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W.c)
 *     ?CheckForUpdatedEndpointRegion@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAX_N@Z @ 0x1800C7D30 (-CheckForUpdatedEndpointRegion@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAX_N@Z.c)
 *     ?Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801422B0 (-Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?PublishPublicKey@PrivacyKeyManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18018CBA0 (-PublishPublicKey@PrivacyKeyManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18008C608 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$_Reallocate_for@V_lambda_1_@?1??assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV34@QEB_W_K@Z@PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_1_@?1??assign@01@QEAAAEAV01@QEB_W0@Z@PEB_W@Z @ 0x18008CAEC (--$_Reallocate_for@V_lambda_1_@-1--assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175D40 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     ?UpdateRegistryValue@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180195620 (-UpdateRegistryValue@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ?UpdateOneSettingsValue@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180197B70 (-UpdateOneSettingsValue@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W.c)
 *     memmove_0 @ 0x1801C5EE5 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=2
volatile signed __int8 *__fastcall Microsoft::Diagnostics::DynamicConfig<std::wstring>::Get(
        volatile signed __int8 *a1,
        volatile signed __int8 *a2)
{
  unsigned int v4; // ebx
  const char *v5; // r9
  volatile signed __int8 *i; // r15
  int v7; // eax
  unsigned __int64 v8; // rdx
  __int64 v9; // r8
  _QWORD *v10; // r9
  volatile signed __int8 *v11; // rdi
  __int64 v12; // rdx
  const void *v13; // r9
  __int64 v14; // rbx
  _BYTE *v15; // r14
  __int64 v16; // rcx
  unsigned __int64 v17; // rdx
  __int64 v18; // r8
  _QWORD *v19; // r9
  char *v20; // rdi
  __int64 v21; // rdx
  __int64 v22; // rbx
  const void *v23; // r9
  struct _Mtx_internal_imp_t *v25; // [rsp+20h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  int v27; // [rsp+80h] [rbp+18h]

  v4 = 1;
  v25 = (struct _Mtx_internal_imp_t *)(a1 + 8);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 8));
  for ( i = a1 + 40; ; i += 2 )
  {
    if ( i == a1 + 46 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x157,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        v5);
    v7 = *(__int16 *)i;
    *(_OWORD *)a2 = 0LL;
    *((_QWORD *)a2 + 2) = 0LL;
    *((_QWORD *)a2 + 3) = 7LL;
    *(_WORD *)a2 = 0;
    v27 = v4 | 1;
    if ( !v7 )
      break;
    if ( v7 == 1 )
    {
      v15 = a1 + 145;
      if ( _InterlockedCompareExchange8(a1 + 144, 0, 1) == 1 )
        *v15 = Microsoft::Diagnostics::DynamicConfig<std::wstring>::UpdateRegistryValue(a1);
      if ( !*v15 )
        goto LABEL_15;
      v5 = (const char *)(a1 + 152);
      if ( a2 != a1 + 152 )
      {
        if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(a1 + 152) )
          v19 = (_QWORD *)*v19;
        if ( v17 > *((_QWORD *)a2 + 3) )
        {
          ____Reallocate_for_V_lambda_1___1__assign___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAAEAV34_QEB_W_K_Z_PEB_W___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___1__assign_01_QEAAAEAV01_QEB_W0_Z_PEB_W_Z(
            a2,
            v17,
            v18,
            v19);
        }
        else
        {
          v20 = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)a2);
          *((_QWORD *)a2 + 2) = v21;
          v22 = 2 * v21;
          memmove_0(v20, v23, 2 * v21);
          *(_WORD *)&v20[v22] = 0;
        }
      }
    }
    else
    {
      if ( v7 != 2 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x185,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
          v5);
      v15 = a1 + 226;
      if ( _InterlockedCompareExchange8(a1 + 225, 0, 1) == 1 )
        *v15 = Microsoft::Diagnostics::DynamicConfig<std::wstring>::UpdateOneSettingsValue(a1);
      if ( !*v15 )
        goto LABEL_15;
      std::wstring::operator=((void *)a2);
    }
    if ( *v15 )
      goto LABEL_26;
LABEL_15:
    v4 = v27;
    if ( (v27 & 1) != 0 )
    {
      v4 = v27 & 0xFFFFFFFE;
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(a2) )
        std::wstring::_Deallocate_for_capacity(v16, *(_QWORD *)a2, *((_QWORD *)a2 + 3));
      *((_QWORD *)a2 + 2) = 0LL;
      *((_QWORD *)a2 + 3) = 7LL;
      *(_WORD *)a2 = 0;
    }
  }
  if ( a2 != a1 + 48 )
  {
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(a1 + 48) )
      v10 = (_QWORD *)*v10;
    if ( v8 > 7 )
    {
      ____Reallocate_for_V_lambda_1___1__assign___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAAEAV34_QEB_W_K_Z_PEB_W___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___1__assign_01_QEAAAEAV01_QEB_W0_Z_PEB_W_Z(
        a2,
        v8,
        v9,
        v10);
    }
    else
    {
      v11 = a2;
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(a2) )
        v11 = *(volatile signed __int8 **)a2;
      *((_QWORD *)a2 + 2) = v12;
      v14 = 2 * v12;
      memmove_0((void *)v11, v13, 2 * v12);
      *(_WORD *)&v11[v14] = 0;
    }
  }
LABEL_26:
  _Mtx_unlock(v25);
  return a2;
}
