/*
 * XREFs of ?RmpPowerBoostWatchdogCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     ?RmpPowerBoostAcquireLockExclusive@@YAXPEAU_RM_POWERBOOST_CONTEXT@@@Z
 *     ?RmpPowerBoostArmWatchdog@@YAXPEAU_RM_POWERBOOST_CONTEXT@@@Z
 *     ?RmpPowerBoostReleaseLockExclusive@@YAXPEAU_RM_POWERBOOST_CONTEXT@@@Z
 *     ?RmpSystemApplyInswapPowerBoost@@YAJK@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     CempLockTrackerClearForThread
 *     CempQueryUnbiasedInterruptTimeMs64
 *     memset_0
 */

void __fastcall RmpPowerBoostWatchdogCallback(PTP_CALLBACK_INSTANCE Instance, char *Context, PTP_TIMER Timer)
{
  int v4; // esi
  char *v5; // rdi
  int v6; // ebp
  int v7; // edx
  int v8; // eax
  int v9; // ebx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  _BYTE v13[4]; // [rsp+30h] [rbp-B8h] BYREF
  _DWORD v14[3]; // [rsp+34h] [rbp-B4h] BYREF
  _BYTE v15[144]; // [rsp+40h] [rbp-A8h] BYREF

  memset_0(v15, 0, 0x88uLL);
  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v15);
  LOBYTE(v4) = 0;
  v5 = Context + 104;
  v6 = 0;
  if ( (unsigned int)dword_1800E22B0 > 4 && tlgKeywordOn((__int64)&dword_1800E22B0, 64LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1800E22B0,
      byte_1800D3144);
  }
  RmpPowerBoostAcquireLockExclusive((struct _RM_POWERBOOST_CONTEXT *)(Context + 104));
  v7 = *((_DWORD *)Context + 42);
  if ( (Context[3536] & 1) == 0 && (v7 & 2) != 0 )
  {
    RmpPowerBoostArmWatchdog((struct _RM_POWERBOOST_CONTEXT *)(Context + 104));
    v8 = *((_DWORD *)Context + 42);
    if ( (v8 & 1) == 0 )
    {
      *((_DWORD *)Context + 42) = v8 & 0xFFFFFFFD;
      RmpSystemApplyInswapPowerBoost(0);
    }
    v9 = *(_DWORD *)v5;
    v4 = *((_DWORD *)v5 + 16) & 1;
    v6 = CempQueryUnbiasedInterruptTimeMs64() - v9;
  }
  else
  {
    *((_DWORD *)Context + 42) = v7 & 0xFFFFFFFE;
  }
  if ( (unsigned int)dword_1800E22B0 > 4 && tlgKeywordOn((__int64)&dword_1800E22B0, 8LL) )
  {
    v14[0] = v6;
    v13[0] = v4 ^ 1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
      v10,
      byte_1800D3069,
      v11,
      v12,
      (__int64)v13,
      (__int64)v14);
  }
  RmpPowerBoostReleaseLockExclusive((struct _RM_POWERBOOST_CONTEXT *)v5);
  CempLockTrackerClearForThread(HampLockTrackerId);
}
