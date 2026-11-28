/*
 * XREFs of ?StartupConsentCheck@InitialConsentManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18022B620
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F20E4 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33@Z @ 0x180006440 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180022180 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180022180.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180025F94 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ??$invoke@P6APEAXPEAX@ZAEAPEAX@wistd@@YAPEAX$$QEAP6APEAXPEAX@ZAEAPEAX@Z @ 0x180141E14 (--$invoke@P6APEAXPEAX@ZAEAPEAX@wistd@@YAPEAX$$QEAP6APEAXPEAX@ZAEAPEAX@Z.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x18014D27C (--0last_error_context@wil@@QEAA@XZ.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18014E078 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1801561A8 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175E48 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?IsFlightingRing@AuthorizationInfo@Diagnostics@Microsoft@@SAJAEA_N@Z @ 0x180211B5C (-IsFlightingRing@AuthorizationInfo@Diagnostics@Microsoft@@SAJAEA_N@Z.c)
 *     ?IsOobeInProgress@InitialConsentManager@Diagnostics@Microsoft@@AEAA_NAEAHAEAK@Z @ 0x18022B394 (-IsOobeInProgress@InitialConsentManager@Diagnostics@Microsoft@@AEAA_NAEAHAEAK@Z.c)
 *     ?SetAllowedToProcessData@InitialConsentManager@Diagnostics@Microsoft@@QEAAXVSetAllowedToProcessDataReason@23@@Z @ 0x18022B474 (-SetAllowedToProcessData@InitialConsentManager@Diagnostics@Microsoft@@QEAAXVSetAllowedToProcessD.c)
 *     QueryRegValue @ 0x1802E9634 (QueryRegValue.c)
 */

void __fastcall Microsoft::Diagnostics::InitialConsentManager::StartupConsentCheck(
        Microsoft::Diagnostics::InitialConsentManager *this)
{
  Microsoft::Diagnostics::InitialConsentManager *v2; // rcx
  bool IsTestHookEnabled; // si
  bool IsOobeInProgress; // di
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int16 v8; // dx
  int IsFlightingRing; // r14d
  int RegValue; // eax
  __int64 v11; // r9
  int v12; // edi
  __int64 v13; // r8
  __int64 v14; // rcx
  const char *v15; // r9
  BOOL v16[4]; // [rsp+40h] [rbp-20h] BYREF
  __int128 v17; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  __int64 v19; // [rsp+A8h] [rbp+48h] BYREF
  __int64 (__fastcall *v20)(_QWORD); // [rsp+B0h] [rbp+50h] BYREF
  int v21; // [rsp+B8h] [rbp+58h] BYREF

  v17 = *(_OWORD *)&off_18039C630;
  IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v17);
  IsOobeInProgress = 1;
  if ( !IsTestHookEnabled )
    IsOobeInProgress = Microsoft::Diagnostics::InitialConsentManager::IsOobeInProgress(
                         v2,
                         (int *)this + 6,
                         (unsigned int *)this + 7);
  if ( (unsigned int)dword_180466348 > 4 && tlgKeywordOn((__int64)&dword_180466348, 512LL) )
  {
    LODWORD(v19) = IsOobeInProgress;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      v5,
      byte_1803FE463,
      v6,
      v7,
      (__int64)&v19);
  }
  if ( !IsOobeInProgress )
  {
    v8 = 0;
LABEL_8:
    Microsoft::Diagnostics::InitialConsentManager::SetAllowedToProcessData((char *)this, v8);
    return;
  }
  LOBYTE(v19) = 0;
  IsFlightingRing = Microsoft::Diagnostics::AuthorizationInfo::IsFlightingRing((bool *)&v19);
  RegValue = QueryRegValue();
  LODWORD(v11) = dword_180466348;
  v12 = RegValue;
  if ( (unsigned int)dword_180466348 > 4 && tlgKeywordOn((__int64)&dword_180466348, 512LL) )
  {
    LODWORD(v20) = (unsigned __int8)v19;
    v21 = IsFlightingRing;
    v16[0] = v12 != 0;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (unsigned __int8)v19,
      (__int64)&unk_1803FE3E8,
      v13,
      v11,
      (__int64)v16,
      (__int64)&v21,
      (__int64)&v20);
    LODWORD(v11) = dword_180466348;
  }
  if ( v12 && IsFlightingRing >= 0 && (_BYTE)v19 )
  {
    v8 = 3;
    goto LABEL_8;
  }
  if ( (unsigned int)v11 > 4 && tlgKeywordOn((__int64)&dword_180466348, 512LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v14,
      byte_1803FE4AB);
  if ( !IsTestHookEnabled )
  {
    if ( *((_QWORD *)this + 2) )
    {
      v19 = *((_QWORD *)this + 2);
      wil::last_error_context::last_error_context((wil::last_error_context *)&v21);
      v20 = (__int64 (__fastcall *)(_QWORD))UnregisterWaitUntilOOBECompleted;
      wistd::invoke<void * (*)(void *),void * &>(&v20, &v19);
      wil::last_error_context::~last_error_context((wil::last_error_context *)&v21);
    }
    *((_QWORD *)this + 2) = 0LL;
    if ( !(unsigned int)RegisterWaitUntilOOBECompleted(
                          Microsoft::Diagnostics::InitialConsentManager::StaticOobeCompletedCallback,
                          this,
                          (char *)this + 16) )
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x3D,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\initialconsentmanager.cpp",
        v15);
  }
}
