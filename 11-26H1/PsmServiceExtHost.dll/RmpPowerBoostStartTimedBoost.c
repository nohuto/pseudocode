/*
 * XREFs of ?RmpPowerBoostStartTimedBoost@@YAJPEAU_RM_SERVICE_GLOBALS@@K@Z
 * Callers:
 *     ?HampActTryStart@@YA?AW4_HAM_ACT_START_RESULT@@PEAU_HAM_ACTIVITY@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?RmpPowerBoostAcquireLockExclusive@@YAXPEAU_RM_POWERBOOST_CONTEXT@@@Z
 *     ?RmpPowerBoostReleaseLockExclusive@@YAXPEAU_RM_POWERBOOST_CONTEXT@@@Z
 *     ?RmpSystemApplyAppLaunchPowerBoost@@YAJK@Z
 *     CempQueryUnbiasedInterruptTimeMs64
 */

__int64 __fastcall RmpPowerBoostStartTimedBoost(struct _RM_SERVICE_GLOBALS *a1, unsigned int a2)
{
  _BYTE *v2; // rbx
  __int64 v3; // rsi
  char *v4; // rdi
  __int64 v5; // r8
  __int64 v6; // r9
  unsigned __int64 UnbiasedInterruptTimeMs64; // rax
  unsigned __int64 v8; // rcx
  int v9; // edx
  NTSTATUS v10; // ebx
  LARGE_INTEGER DueTime; // [rsp+40h] [rbp+8h] BYREF
  __int64 v13; // [rsp+50h] [rbp+18h] BYREF

  DueTime.QuadPart = (LONGLONG)a1;
  v2 = RmSvcGlobals;
  v3 = a2;
  v4 = (char *)RmSvcGlobals + 104;
  RmpPowerBoostAcquireLockExclusive((struct _RM_POWERBOOST_CONTEXT *)((char *)RmSvcGlobals + 104));
  if ( (v2[3536] & 1) != 0 )
  {
    v10 = STATUS_INVALID_PARAMETER_1;
    goto LABEL_9;
  }
  if ( (v4[64] & 4) == 0 )
  {
    v10 = RmpSystemApplyAppLaunchPowerBoost(1);
    if ( v10 < 0 )
    {
      goto LABEL_9;
    }
    *((_DWORD *)v4 + 16) |= 4u;
  }
  UnbiasedInterruptTimeMs64 = CempQueryUnbiasedInterruptTimeMs64();
  v8 = *((_QWORD *)v4 + 6);
  v5 = UnbiasedInterruptTimeMs64;
  if ( v8 <= UnbiasedInterruptTimeMs64 + v3 )
  {
    v8 = UnbiasedInterruptTimeMs64 + v3;
  }
  v9 = *((_DWORD *)v4 + 16);
  *((_QWORD *)v4 + 6) = v8;
  if ( (v9 & 8) == 0 )
  {
    if ( UnbiasedInterruptTimeMs64 >= v8 )
    {
      *((_DWORD *)v4 + 16) = v9 & 0xFFFFFFF7;
    }
    else
    {
      *((_DWORD *)v4 + 16) = v9 | 8;
      DueTime.QuadPart = -10000LL * (unsigned int)(v8 - UnbiasedInterruptTimeMs64);
      TpSetTimer(*((PTP_TIMER *)v4 + 7), &DueTime, 0, 0);
    }
  }
  v10 = 0;
LABEL_9:
  if ( (unsigned int)dword_1800E22B0 > 4 && (qword_1800E22C0 & 0x40) != 0 && (qword_1800E22C8 & 0x40) == qword_1800E22C8 )
  {
    v13 = *((_QWORD *)v4 + 6);
    DueTime.LowPart = v10;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      (__int64)&dword_1800E22B0,
      byte_1800D3029,
      v5,
      v6,
      (__int64)&DueTime,
      (__int64)&v13);
  }
  RmpPowerBoostReleaseLockExclusive((struct _RM_POWERBOOST_CONTEXT *)v4);
  return (unsigned int)v10;
}
