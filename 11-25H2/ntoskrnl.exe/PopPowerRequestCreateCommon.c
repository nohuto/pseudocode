/*
 * XREFs of PopPowerRequestCreateCommon
 * Callers:
 *     NtSetThreadExecutionState
 *     PoCreatePowerRequest
 *     PopInitializeHighPerfPowerRequest
 *     PopPowerAggregatorInitialize
 *     PopPowerRequestCreateUserModeRequest
 *     PoRegisterSystemState
 * Callees:
 *     memset_0
 *     ObCreateObject
 *     ObfReferenceObjectWithTag
 *     PopAcquirePowerRequestPushLock
 *     PopDiagTracePowerRequestCreate
 *     PopPowerRequestStatsCreate
 *     PopPowerRequestTableDeleteEntry
 *     PopPowerRequestTableInsertEntry
 *     PopReleasePowerRequestPushLock
 *     PopUmpoSendPowerRequestCreate
 *     PopUmpoSendPowerRequestOverrideQuery
 *     PsGetCurrentProcessSessionId
 *     PsGetSessionIdEx
 *     PsQueryProcessAttributes
 *     SessionIsInteractive
 */

__int64 __fastcall PopPowerRequestCreateCommon(_DWORD *a1, char a2, _QWORD *a3)
{
  char v5; // bl
  LONG *p_LockNV; // rdi
  LONG v7; // r12d
  int v8; // r13d
  int v9; // ecx
  _DWORD *inserted; // r15
  int v11; // eax
  int v12; // ebx
  _DWORD *v13; // rbx
  _QWORD *v14; // rax
  struct _KTHREAD *CurrentThread; // rax
  unsigned int SessionId; // eax
  _DWORD v18[2]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v19; // [rsp+58h] [rbp-28h]
  __int64 v20; // [rsp+60h] [rbp-20h]
  int v21; // [rsp+68h] [rbp-18h]
  int v22; // [rsp+6Ch] [rbp-14h]
  __int128 v23; // [rsp+70h] [rbp-10h]
  char v24; // [rsp+C0h] [rbp+40h] BYREF
  _QWORD *v25; // [rsp+D0h] [rbp+50h]
  void *v26; // [rsp+D8h] [rbp+58h] BYREF

  v25 = a3;
  v18[1] = 0;
  v22 = 0;
  v26 = 0LL;
  v24 = 0;
  if ( *a1 )
  {
    CurrentThread = KeGetCurrentThread();
    v5 = 1;
    p_LockNV = &CurrentThread->ApcState.Process->Header.LockNV;
    v7 = p_LockNV[116];
    if ( a2 )
    {
      PsQueryProcessAttributes((__int64)CurrentThread->ApcState.Process, &v24, 0LL);
      if ( v24 )
      {
        return (unsigned int)-1073741637;
      }
    }
  }
  else
  {
    v5 = 0;
    p_LockNV = 0LL;
    v7 = 0;
  }
  PopAcquirePowerRequestPushLock(1);
  v8 = PopPowerRequestId;
  v9 = PopPowerRequestId++;
  inserted = PopPowerRequestTableInsertEntry(v9);
  PopReleasePowerRequestPushLock();
  v11 = a1[12] + 56;
  v19 = 0LL;
  v20 = 0LL;
  v18[0] = 48;
  v21 = 32;
  v23 = 0LL;
  v12 = ObCreateObject(0, (POBJECT_TYPE)PopPowerRequestObjectType, (__int64)v18, v5, 0, 168, v11, 0, &v26);
  if ( v12 < 0 )
  {
    if ( inserted )
    {
      PopAcquirePowerRequestPushLock(1);
      PopPowerRequestTableDeleteEntry(inserted[2]);
      PopReleasePowerRequestPushLock();
    }
  }
  else
  {
    v13 = v26;
    memset_0(v26, 0, 0xA8uLL);
    v13[4] = PsGetCurrentProcessSessionId();
    v13[26] = v7;
    if ( *a1 && !a2 )
    {
      ObfReferenceObjectWithTag(p_LockNV, 'rPoP');
      *((_QWORD *)v13 + 17) = p_LockNV;
    }
    *((_BYTE *)v13 + 152) = a2;
    *((_QWORD *)v13 + 12) = a1;
    v13[9] = v8;
    *((_QWORD *)v13 + 9) = v13 + 16;
    *((_QWORD *)v13 + 8) = v13 + 16;
    if ( *a1 )
    {
      SessionId = PsGetSessionIdEx((__int64)p_LockNV);
      if ( a2 )
      {
        v13[5] = 8;
      }
      else
      {
        v13[5] = SessionIsInteractive(SessionId) != 0 ? 63 : 30;
      }
    }
    else
    {
      v13[5] = 18;
    }
    PopPowerRequestStatsCreate((__int64)v13);
    PopAcquirePowerRequestPushLock(1);
    v14 = (_QWORD *)qword_140F0F418;
    if ( *(PVOID **)qword_140F0F418 != &PopPowerRequestObjectList )
    {
      __fastfail(3u);
    }
    ++PopPowerRequestObjectCount;
    *(_QWORD *)v13 = &PopPowerRequestObjectList;
    *((_QWORD *)v13 + 1) = v14;
    *v14 = v13;
    qword_140F0F418 = (__int64)v13;
    *(_QWORD *)inserted = v13;
    if ( !a2 )
    {
      PopUmpoSendPowerRequestOverrideQuery((__int64)v13);
    }
    if ( *a1 )
    {
      PopUmpoSendPowerRequestCreate(v13[9]);
    }
    PopDiagTracePowerRequestCreate(0, (__int64)v13);
    PopReleasePowerRequestPushLock();
    *v25 = v13;
    return 0;
  }
  return (unsigned int)v12;
}
