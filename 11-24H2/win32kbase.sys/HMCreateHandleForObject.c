/*
 * XREFs of HMCreateHandleForObject
 * Callers:
 *     ?OnRIMDeviceCreated@CHidInput@@EEAA_NPEAURawInputManagerDeviceObject@@PEAUDEVICEINFO@@@Z
 *     ?RIMDeviceCallback_Created@CBaseInput@@AEAAKPEAURawInputManagerDeviceObject@@@Z
 * Callees:
 *     ?GetEtwUserHandleType@@YA?AW4EtwUserHandleType@@E@Z
 *     ?HMGrowHandleTable@@YAHXZ
 *     EtwTraceUserCreateHandle
 *     HMHandleFromIndex
 *     RawInputManagerDeviceObjectReference
 */

__int64 __fastcall HMCreateHandleForObject(__int64 a1, __int64 a2)
{
  unsigned __int8 v2; // di
  __int64 v4; // rdx
  __int64 v5; // rcx
  _QWORD *UserSessionState; // rbp
  __int64 v7; // r8
  __int64 *v8; // rbx
  __int64 v9; // r15
  __int64 v10; // r13
  __int64 v11; // r14
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  unsigned int v21; // ebx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  int v26; // ebx
  __int64 v27; // rdx
  __int64 v28; // rcx
  int EtwUserHandleType; // eax
  __int64 v31; // rbx

  v2 = a2;
  UserSessionState = (_QWORD *)W32GetUserSessionState(a1, a2);
  if ( v2 != 19 && v2 != 22 || !a1 )
  {
    return 0LL;
  }
  while ( 1 )
  {
    v8 = UserSessionState + 2611;
    if ( UserSessionState[2611] )
    {
      break;
    }
    v8 = UserSessionState + 2610;
    if ( UserSessionState[2610] )
    {
      break;
    }
    if ( !(unsigned int)HMGrowHandleTable(v5, v4, v7) )
    {
      return 0LL;
    }
  }
  if ( !v8 )
  {
    return 0LL;
  }
  v9 = *v8;
  v10 = UserSessionState[2634] + 32 * *v8;
  v11 = *(_QWORD *)(W32GetUserSessionState(v5, v4) + 21016);
  *v8 = *(_QWORD *)(v11 + 40 * v9);
  if ( (unsigned int)v9 > *(_DWORD *)(W32GetUserSessionState(v13, v12) + 21000) )
  {
    *(_DWORD *)(W32GetUserSessionState(v15, v14) + 21000) = v9;
  }
  *(_BYTE *)(v10 + 24) = v2;
  *(_QWORD *)(v11 + 40 * v9 + 24) = 0LL;
  *(_QWORD *)(v11 + 40 * v9) = a1;
  *(_QWORD *)(v11 + 40 * v9 + 32) = _InterlockedIncrement64(&HandleSequenceNumber);
  *(_QWORD *)a1 = HMHandleFromIndex(v9, v14);
  v18 = W32GetUserSessionState(v17, v16);
  ++*(_DWORD *)(v18 + 21004);
  v21 = *(_DWORD *)(W32GetUserSessionState(v20, v19) + 21004);
  if ( v21 > *(_DWORD *)(W32GetUserSessionState(v23, v22) + 21008) )
  {
    v26 = *(_DWORD *)(W32GetUserSessionState(v25, v24) + 21004);
    *(_DWORD *)(W32GetUserSessionState(v28, v27) + 21008) = v26;
  }
  EtwUserHandleType = GetEtwUserHandleType(v2);
  EtwTraceUserCreateHandle(*(_QWORD *)a1, EtwUserHandleType, 0);
  if ( v2 == 19 )
  {
    RawInputManagerDeviceObjectReference(*(void **)(a1 + 32));
  }
  else
  {
    v31 = *(_QWORD *)(a1 + 16);
    RawInputManagerDeviceObjectReference(*(void **)(v31 + 32));
    _InterlockedAdd((volatile signed __int32 *)(v31 + 8), 1u);
  }
  *(_QWORD *)(v11 + 40 * v9 + 16) = 0LL;
  return *(_QWORD *)(v11 + 40 * v9);
}
