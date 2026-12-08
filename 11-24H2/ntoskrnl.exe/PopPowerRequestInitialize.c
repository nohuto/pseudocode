/*
 * XREFs of PopPowerRequestInitialize
 * Callers:
 *     PoInitSystem
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     ObCreateObjectType
 *     PopInitializeTimer
 *     PopInitializeWorkItem
 *     PopPowerRequestStatsInitialize
 *     RtlInitUnicodeString
 *     TtmIsEnabled
 */

__int64 PopPowerRequestInitialize()
{
  __int64 result; // rax
  __int64 v1; // r8
  char *v2; // rcx
  __int64 v3; // rdx
  _QWORD *v4; // rax
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-49h] BYREF
  _DWORD v6[3]; // [rsp+40h] [rbp-39h] BYREF
  __int128 v7; // [rsp+4Ch] [rbp-2Dh]
  int v8; // [rsp+5Ch] [rbp-1Dh]
  int v9; // [rsp+64h] [rbp-15h]
  int v10; // [rsp+6Ch] [rbp-Dh]
  void (__fastcall *v11)(__int64, _BYTE *, __int64, __int64); // [rsp+80h] [rbp+7h]
  void (__fastcall *v12)(__int64); // [rsp+88h] [rbp+Fh]

  DestinationString = 0LL;
  memset_0(v6, 0, 0x78uLL);
  RtlInitUnicodeString(&DestinationString, L"PowerRequest");
  BYTE2(v6[0]) |= 0x14u;
  v11 = PopPowerRequestClose;
  LOWORD(v6[0]) = 120;
  v12 = PopPowerRequestDelete;
  v9 = 512;
  v10 = 168;
  v6[2] = 402;
  v7 = PopPowerRequestMapping;
  v8 = 2031616;
  result = ObCreateObjectType(&DestinationString, v6, 0LL, &PopPowerRequestObjectType);
  if ( (int)result >= 0 )
  {
    qword_140F0F3D8 = 0LL;
    PopPowerRequestLock = 0LL;
    PopPowerRequestSpinLock = 0LL;
    PopInitializeWorkItem(
      (__int64)&PopPowerRequestUpdateWorkItem,
      (__int64)PopPowerRequestCallbackWorker,
      (__int64)&PopPowerRequestUpdateQueue);
    qword_140F0F398 = v1;
    PopPowerRequestUpdateQueue = v1;
    qword_140F0F3B8 = (__int64)&PopPowerRequestObjectList;
    PopPowerRequestObjectList = &PopPowerRequestObjectList;
    memset_0(&PopPowerRequestTable, 0, sizeof(PopPowerRequestTable));
    PopPowerRequestTable.TableContext = 0LL;
    PopPowerRequestTable.CompareRoutine = (_RTL_GENERIC_COMPARE_RESULTS (__fastcall *)(_RTL_AVL_TABLE *, void *, void *))PopPowerRequestTableCompare;
    v2 = (char *)&unk_140E019D9;
    PopPowerRequestTable.BalancedRoot.Parent = (_RTL_BALANCED_LINKS *)&PopPowerRequestTable;
    PopPowerRequestTable.AllocateRoutine = (void *(__fastcall *)(_RTL_AVL_TABLE *, unsigned int))PopPowerRequestTableAllocate;
    v3 = 6LL;
    PopPowerRequestTable.FreeRoutine = (void (__fastcall *)(_RTL_AVL_TABLE *, void *))PopPowerRequestTableFree;
    do
    {
      *(_WORD *)(v2 - 1) = 0;
      v4 = v2 + 7;
      v2[1] = 6;
      *(_DWORD *)(v2 + 3) = 1;
      *(_QWORD *)(v2 + 15) = v2 + 7;
      v2 += 48;
      *v4 = v4;
      --v3;
    }
    while ( v3 );
    PopExecutionRequiredContext = 0LL;
    PopInitializeTimer(
      (unsigned __int64)&PopPowerRequestExecutionRequiredTimeoutTimer,
      (__int64)PopPowerRequestExecutionRequiredTimeoutCallback,
      0LL,
      (__int64)PopPowerRequestExecutionRequiredTimeoutWorker,
      0LL);
    PopInitializeTimer(
      (unsigned __int64)&PopPowerRequestDebounceTimer,
      (__int64)PopPowerRequestDebounceTimerCallback,
      0LL,
      (__int64)PopPowerRequestDebounceTimerWorker,
      0LL);
    PopPowerRequestStatsInitialize();
    if ( TtmIsEnabled() )
    {
      PopPowerRequestGlobalOverrideMask = 1;
    }
    return 0LL;
  }
  return result;
}
