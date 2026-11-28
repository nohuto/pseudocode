/*
 * XREFs of ?GetGenericCloudExperienceHostInfo@@YAJPEAPEAU_CXH_SCENARIO_INFO@@PEA_N@Z @ 0x18039B114
 * Callers:
 *     ?s_LaunchPinReset@CredentialResetExperienceManager@@CAXXZ @ 0x18027D9A8 (-s_LaunchPinReset@CredentialResetExperienceManager@@CAXXZ.c)
 * Callees:
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18001E3D0 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x18001E428 (--0last_error_context@wil@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     IsCflGetScenarioDataPresent @ 0x180117F20 (IsCflGetScenarioDataPresent.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AJPEAX@Z$1?CflFreeBuffer@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18027D414 (--1-$unique_storage@U-$resource_policy@PEAGP6AJPEAX@Z$1-CflFreeBuffer@@YAJ0@ZU-$integral_constan.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_CXH_SCENARIO_INFO@@P6AXPEAU1@@Z$1?DsrFreeCxhScenarioInfo@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18027D438 (--1-$unique_storage@U-$resource_policy@PEAU_CXH_SCENARIO_INFO@@P6AXPEAU1@@Z$1-DsrFreeCxhScenario.c)
 *     ?GetPinResetPolicyFailureState@@YA?AW4_NgcPinResetScenarioState@@XZ @ 0x18039B79C (-GetPinResetPolicyFailureState@@YA-AW4_NgcPinResetScenarioState@@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetGenericCloudExperienceHostInfo(struct _CXH_SCENARIO_INFO **a1, bool *a2)
{
  int ScenarioData; // ebx
  int CxhScenarioInfo; // edi
  __int64 v7; // rdx
  char v8; // r14
  int PinResetPolicyFailureState; // edi
  int CanCurrentUserResetNgcKey; // eax
  NTSTATUS v11; // eax
  struct _CXH_SCENARIO_INFO *v12; // rax
  __int64 v13; // rsi
  int v14; // esi
  __int64 v15; // rdx
  __int64 v16; // rsi
  __int64 v17; // rsi
  LPCWCH lpString1; // [rsp+30h] [rbp-18h] BYREF
  _BYTE v19[16]; // [rsp+38h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+40h]
  int v21; // [rsp+90h] [rbp+48h] BYREF
  unsigned int v22; // [rsp+98h] [rbp+50h] BYREF
  int Buffer; // [rsp+A0h] [rbp+58h] BYREF
  __int64 v24; // [rsp+A8h] [rbp+60h] BYREF

  *a1 = 0LL;
  *a2 = 0;
  if ( !IsCflGetScenarioDataPresent() )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC3,
      (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      (const char *)0x80090011LL);
    return 2148073489LL;
  }
  lpString1 = 0LL;
  ScenarioData = CflGetScenarioData(&lpString1, 0LL, 0LL);
  if ( ScenarioData >= 0 )
  {
    v24 = 0LL;
    CxhScenarioInfo = DsrGetCxhScenarioInfo(3LL, &v24);
    if ( CxhScenarioInfo < 0 )
    {
      v7 = 207LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
        (const char *)(unsigned int)CxhScenarioInfo);
      wil::details::unique_storage<wil::details::resource_policy<_CXH_SCENARIO_INFO *,void (*)(_CXH_SCENARIO_INFO *),&void DsrFreeCxhScenarioInfo(_CXH_SCENARIO_INFO *),wistd::integral_constant<unsigned __int64,0>,_CXH_SCENARIO_INFO *,_CXH_SCENARIO_INFO *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_CXH_SCENARIO_INFO *,void (*)(_CXH_SCENARIO_INFO *),&void DsrFreeCxhScenarioInfo(_CXH_SCENARIO_INFO *),wistd::integral_constant<unsigned __int64,0>,_CXH_SCENARIO_INFO *,_CXH_SCENARIO_INFO *,0,std::nullptr_t>>(&v24);
      ScenarioData = CxhScenarioInfo;
      goto LABEL_15;
    }
    v8 = 0;
    PinResetPolicyFailureState = 1;
    if ( CompareStringOrdinal(lpString1, -1, *(LPCWCH *)(v24 + 8), -1, 1) == 2 )
    {
      v21 = 0;
      v22 = 0;
      *a2 = 1;
      CanCurrentUserResetNgcKey = DsrCanCurrentUserResetNgcKey(0LL, &v21, &v22);
      if ( CanCurrentUserResetNgcKey < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xDA,
          (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
          (const char *)(unsigned int)CanCurrentUserResetNgcKey);
LABEL_10:
        PinResetPolicyFailureState = GetPinResetPolicyFailureState();
        goto LABEL_11;
      }
      if ( !v21 )
        goto LABEL_10;
      v13 = v24;
      if ( v24 )
      {
        wil::last_error_context::last_error_context((wil::last_error_context *)v19);
        DsrFreeCxhScenarioInfo(v13);
        wil::last_error_context::~last_error_context((wil::last_error_context *)v19);
      }
      v24 = 0LL;
      v14 = DsrGetCxhScenarioInfo(v22, &v24);
      if ( v14 >= 0 )
      {
        v8 = 1;
LABEL_11:
        Buffer = PinResetPolicyFailureState;
        v11 = RtlPublishWnfStateData(WNF_NGC_PIN_RESET_SCENARIO_STATE_CHANGE, 0LL, &Buffer, 4u, 0LL) | 0x10000000;
        if ( v11 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xE9,
            (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
            (const char *)(unsigned int)v11);
        if ( v8 )
          goto LABEL_14;
LABEL_33:
        CxhScenarioInfo = -2146893807;
        v7 = 252LL;
        goto LABEL_6;
      }
      v15 = 222LL;
    }
    else
    {
      v16 = v24;
      if ( v24 )
      {
        wil::last_error_context::last_error_context((wil::last_error_context *)&v21);
        DsrFreeCxhScenarioInfo(v16);
        wil::last_error_context::~last_error_context((wil::last_error_context *)&v21);
      }
      v24 = 0LL;
      v14 = DsrGetCxhScenarioInfo(5LL, &v24);
      if ( v14 >= 0 )
      {
        if ( CompareStringOrdinal(lpString1, -1, *(LPCWCH *)(v24 + 8), -1, 1) != 2 )
        {
          v17 = v24;
          if ( v24 )
          {
            wil::last_error_context::last_error_context((wil::last_error_context *)&v21);
            DsrFreeCxhScenarioInfo(v17);
            wil::last_error_context::~last_error_context((wil::last_error_context *)&v21);
          }
          v24 = 0LL;
          v14 = DsrGetCxhScenarioInfo(8LL, &v24);
          if ( v14 < 0 )
          {
            v15 = 244LL;
            goto LABEL_21;
          }
          if ( CompareStringOrdinal(lpString1, -1, *(LPCWCH *)(v24 + 8), -1, 1) != 2 )
            goto LABEL_33;
        }
LABEL_14:
        v12 = (struct _CXH_SCENARIO_INFO *)v24;
        v24 = 0LL;
        *a1 = v12;
        wil::details::unique_storage<wil::details::resource_policy<_CXH_SCENARIO_INFO *,void (*)(_CXH_SCENARIO_INFO *),&void DsrFreeCxhScenarioInfo(_CXH_SCENARIO_INFO *),wistd::integral_constant<unsigned __int64,0>,_CXH_SCENARIO_INFO *,_CXH_SCENARIO_INFO *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_CXH_SCENARIO_INFO *,void (*)(_CXH_SCENARIO_INFO *),&void DsrFreeCxhScenarioInfo(_CXH_SCENARIO_INFO *),wistd::integral_constant<unsigned __int64,0>,_CXH_SCENARIO_INFO *,_CXH_SCENARIO_INFO *,0,std::nullptr_t>>(&v24);
        ScenarioData = 0;
        goto LABEL_15;
      }
      v15 = 237LL;
    }
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      (const char *)(unsigned int)v14);
    wil::details::unique_storage<wil::details::resource_policy<_CXH_SCENARIO_INFO *,void (*)(_CXH_SCENARIO_INFO *),&void DsrFreeCxhScenarioInfo(_CXH_SCENARIO_INFO *),wistd::integral_constant<unsigned __int64,0>,_CXH_SCENARIO_INFO *,_CXH_SCENARIO_INFO *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_CXH_SCENARIO_INFO *,void (*)(_CXH_SCENARIO_INFO *),&void DsrFreeCxhScenarioInfo(_CXH_SCENARIO_INFO *),wistd::integral_constant<unsigned __int64,0>,_CXH_SCENARIO_INFO *,_CXH_SCENARIO_INFO *,0,std::nullptr_t>>(&v24);
    ScenarioData = v14;
  }
LABEL_15:
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,long (*)(void *),&long CflFreeBuffer(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,long (*)(void *),&long CflFreeBuffer(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&lpString1);
  return (unsigned int)ScenarioData;
}
