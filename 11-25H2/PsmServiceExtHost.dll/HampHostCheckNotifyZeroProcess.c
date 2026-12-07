/*
 * XREFs of ?HampHostCheckNotifyZeroProcess@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?OnApplicationTerminated@ResourceManager@ExecutionModel@@QEAAXPEAU_RM_PSM_HOST_INFO@@@Z
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ?HampHostAcquireLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostCheckSetCacheTimer@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostNotifyZeroProcess@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@KPEAK@Z
 *     ?HampHostReleaseLockExclusive@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostStartProcessPresenceChange@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmHamHostDereference@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 */

void __fastcall HampHostCheckNotifyZeroProcess(struct _RM_HAM_ACTIVITY_HOST *a1)
{
  int v2; // esi
  __int64 v3; // r15
  __int64 v4; // r14
  int v5; // r12d
  _RTL_CONDITION_VARIABLE *v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // r10
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rbx
  char v15; // al
  __int64 v16; // rcx
  __int64 v17; // r10
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  int v21; // [rsp+90h] [rbp+40h] BYREF
  int v22; // [rsp+98h] [rbp+48h] BYREF
  __int64 v23; // [rsp+A0h] [rbp+50h] BYREF
  const wchar_t *v24; // [rsp+A8h] [rbp+58h] BYREF

  v22 = 0;
  if ( (unsigned int)dword_1800E82B0 > 4 && tlgKeywordOn((__int64)&dword_1800E82B0, 64LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1800E82B0,
      byte_1800D32A3);
  }
  v2 = 0;
  v21 = 0;
  HampHostAcquireLockExclusiveEx((PRTL_SRWLOCK)a1, 0);
  v3 = 32LL;
  v4 = 624LL;
  if ( (*((_QWORD *)a1 + 83) & 0x800000000LL) != 0 )
  {
    v5 = 1;
    v6 = (_RTL_CONDITION_VARIABLE *)((char *)a1 + 696);
  }
  else
  {
    v5 = 0;
    HampHostStartProcessPresenceChange((PRTL_SRWLOCK)a1);
    if ( (*((_QWORD *)a1 + 83) & 0x2000000000000LL) != 0 )
    {
      HampHostReleaseLockExclusive(a1);
      v7 = 48LL;
      v8 = 32LL;
      if ( a1 )
      {
        v7 = (__int64)a1 - 16;
      }
      v9 = 88LL;
      v10 = 624LL;
      v11 = 620LL;
      v12 = *(_QWORD *)v7;
      v13 = 656LL;
      v14 = *(_QWORD *)(v12 + 40);
      if ( a1 )
      {
        v13 = (__int64)a1 + 592;
      }
      v15 = *(_BYTE *)v13;
      v16 = 552LL;
      if ( a1 )
      {
        v8 = (__int64)a1 - 32;
        v10 = (__int64)a1 + 560;
        v9 = (__int64)a1 + 24;
        v11 = (__int64)a1 + 556;
      }
      v17 = *(_QWORD *)v8;
      if ( a1 )
      {
        v16 = (__int64)a1 + 488;
      }
      (*(void (__fastcall **)(__int64, _QWORD, __int64, _QWORD, __int64, int, _QWORD, int *))(v14 + 72))(
        v16,
        *(unsigned int *)v11,
        v9,
        *(unsigned int *)v10,
        v17,
        v15 != 0 ? 4 : 0,
        0LL,
        &v22);
      if ( v22 )
      {
        HampHostAcquireLockExclusiveEx((PRTL_SRWLOCK)a1, 0);
      }
      else
      {
        HampHostNotifyZeroProcess((__int64)a1, 0, 0, 0, &v21);
        v2 = v21;
      }
    }
    v6 = (_RTL_CONDITION_VARIABLE *)((char *)a1 + 696);
    *((_QWORD *)a1 + 83) &= ~0x1000000000000uLL;
    RtlWakeAllConditionVariable((PRTL_CONDITION_VARIABLE)a1 + 87);
    HampHostCheckSetCacheTimer(a1);
  }
  HampHostReleaseLockExclusive(a1);
  if ( v5 )
  {
    RtlWakeAllConditionVariable(v6);
  }
  if ( v2 )
  {
    RmHamHostDereference(a1);
  }
  if ( (unsigned int)dword_1800E82B0 > 4 && tlgKeywordOn((__int64)&dword_1800E82B0, 8LL) )
  {
    if ( a1 )
    {
      v4 = (__int64)a1 + 560;
    }
    LOBYTE(v21) = *(_BYTE *)v4;
    if ( a1 )
    {
      v3 = (__int64)a1 - 32;
    }
    v23 = *(_QWORD *)v3;
    v24 = (const wchar_t *)((char *)a1 + 24);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>>(
      v18,
      byte_1800D31FA,
      v19,
      v20,
      &v24,
      (__int64)&v23,
      (__int64)&v21);
  }
}
