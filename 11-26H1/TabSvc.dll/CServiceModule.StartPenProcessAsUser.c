/*
 * XREFs of ?StartPenProcessAsUser@CServiceModule@@UEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_NXZ
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 *     WPP_SF_s
 *     WPP_SF_sd
 *     WPP_SF_slS
 *     WPP_SF_sSl
 */

void __fastcall CServiceModule::StartPenProcessAsUser(
        HANDLE *this,
        const struct CPenProcessInfo *a2,
        struct CPenSession *a3,
        const struct CPenProcessStartInfo *a4)
{
  WPP_TRACE_CONTROL_BLOCK *v8; // r10
  __int64 v9; // rcx
  __int64 v10; // r9
  __int64 v11; // r8
  ULONG v12; // ecx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  const char *v16; // rax
  unsigned __int8 *v17; // rdx
  ULONG dwMilliseconds[2]; // [rsp+20h] [rbp-20h]
  ULONG dwFlags[2]; // [rsp+28h] [rbp-18h]
  HANDLE phToken; // [rsp+30h] [rbp-10h] BYREF
  const WCHAR *v21; // [rsp+38h] [rbp-8h] BYREF
  const char *v22; // [rsp+78h] [rbp+38h] BYREF

  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_s(
      WPP_GLOBAL_Control->Logger,
      0x14u,
      (__int64)&WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
      "PENSERVICE_CServiceModule::StartPenProcessAsUser");
    v8 = WPP_GLOBAL_Control;
  }
  if ( a2 && a3 )
  {
    if ( (unsigned int)dword_1800491A8 > 5 && tlgKeywordOn((__int64)&dword_1800491A8, 0x4000000LL) )
    {
      LODWORD(v22) = *((_DWORD *)a3 + 3);
      v21 = (const WCHAR *)*((_QWORD *)a2 + 68);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
        v9,
        byte_180040B0B,
        (__int64)a3,
        v10,
        &v21,
        (__int64)&v22);
      v8 = WPP_GLOBAL_Control;
    }
    if ( v8 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v8->Flags[0] & 0x10) != 0 )
    {
      dwFlags[0] = *((_DWORD *)a3 + 3);
      WPP_SF_sSl(
        v8->Logger,
        0x16u,
        (__int64)a3,
        "PENSERVICE_CServiceModule::StartPenProcessAsUser",
        *((const wchar_t **)a2 + 68),
        *(_QWORD *)dwFlags);
    }
    if ( (*((unsigned __int8 (__fastcall **)(HANDLE *, _QWORD))*this + 14))(this, *((unsigned int *)a3 + 3)) )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
      {
        WPP_SF_slS(
          WPP_GLOBAL_Control->Logger,
          0x17u,
          v11,
          "PENSERVICE_CServiceModule::StartPenProcessAsUser",
          *((_DWORD *)a3 + 3),
          *((const wchar_t **)a2 + 68));
      }
      return;
    }
    v12 = *((_DWORD *)a3 + 3);
    phToken = 0LL;
    if ( WTSQueryUserToken(v12, &phToken) )
    {
      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl)
        && !byte_180049EF8 )
      {
        byte_180049EF8 = RegisterWaitForSingleObject(
                           this + 25,
                           this[20],
                           (WAITORTIMERCALLBACK)CServiceModule::s_StartInputPersonalizationCallback,
                           this,
                           0x23E38u,
                           8u);
      }
      CServiceModule::StartPenProcessCore((CServiceModule *)this, a2, a3, (const unsigned __int16 *)phToken, a4);
      SH<void *,SH_HANDLE>::Reset(&phToken);
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
      {
        WPP_SF_s(
          WPP_GLOBAL_Control->Logger,
          0x19u,
          (__int64)&WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
          "PENSERVICE_CServiceModule::StartPenProcessAsUser");
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 4) != 0 )
      {
        dwMilliseconds[0] = GetLastError();
        WPP_SF_sd(
          WPP_GLOBAL_Control->Logger,
          0x18u,
          (__int64)&WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
          "PENSERVICE_CServiceModule::StartPenProcessAsUser",
          *(_QWORD *)dwMilliseconds);
      }
      if ( (unsigned int)dword_1800491A8 > 5 && tlgKeywordOn((__int64)&dword_1800491A8, 0x4000000LL) )
      {
        v16 = "Failed to obtain user token.";
        v17 = (unsigned __int8 *)&unk_180041D5C;
LABEL_35:
        v22 = v16;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
          v13,
          v17,
          v14,
          v15,
          (const unsigned __int16 **)&v22);
      }
    }
  }
  else
  {
    if ( v8 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v8->Flags[0] & 4) != 0 )
    {
      WPP_SF_s(
        v8->Logger,
        0x15u,
        (__int64)&WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
        "PENSERVICE_CServiceModule::StartPenProcessAsUser");
    }
    if ( (unsigned int)dword_1800491A8 > 5 && tlgKeywordOn((__int64)&dword_1800491A8, 0x4000000LL) )
    {
      v16 = "NULL pInfo or pSession.";
      v17 = (unsigned __int8 *)&unk_180041CA9;
      goto LABEL_35;
    }
  }
}
