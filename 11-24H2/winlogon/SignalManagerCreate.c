/*
 * XREFs of SignalManagerCreate @ 0x14002E020
 * Callers:
 *     StateMachineCreate @ 0x14002DE34 (StateMachineCreate.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     SignalManagerDestroy @ 0x14002E390 (SignalManagerDestroy.c)
 *     WPP_SF_ @ 0x140042AC4 (WPP_SF_.c)
 */

__int64 __fastcall SignalManagerCreate(__int64 a1, _RTL_CRITICAL_SECTION **a2)
{
  _RTL_CRITICAL_SECTION *v3; // rax
  _RTL_CRITICAL_SECTION *v4; // rbx
  int v5; // eax
  _RTL_CRITICAL_SECTION_DEBUG *EventW; // rax
  LPVOID v7; // rax
  LPVOID v8; // rax
  unsigned int v9; // edx
  __int64 v10; // rcx
  _QWORD *LockSemaphore; // rax
  unsigned int i; // edx
  LPVOID v13; // rax
  unsigned int v14; // edi
  ULONG LastError; // eax
  CUser *v16; // rcx
  unsigned __int16 v17; // dx
  unsigned int v19; // [rsp+24h] [rbp-14h]
  _RTL_CRITICAL_SECTION *v20; // [rsp+50h] [rbp+18h] BYREF

  v20 = 0LL;
  v3 = (_RTL_CRITICAL_SECTION *)HeapAlloc(NtCurrentPeb()->ProcessHeap, 8u, 0x90uLL);
  v4 = v3;
  v20 = v3;
  if ( !v3 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids);
    }
LABEL_15:
    v14 = 14;
    goto LABEL_42;
  }
  v5 = RtlInitializeCriticalSection(v3);
  if ( v5 < 0 )
  {
    LastError = RtlNtStatusToDosError(v5);
    v14 = LastError;
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_42;
    }
    v17 = 11;
LABEL_24:
    WPP_SF_d(*((_QWORD *)v16 + 2), v17, (__int64)&WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids, LastError);
    goto LABEL_42;
  }
  EventW = (_RTL_CRITICAL_SECTION_DEBUG *)CreateEventW(0LL, 0, 0, 0LL);
  v4[1].DebugInfo = EventW;
  if ( !EventW )
  {
    LastError = GetLastError();
    v14 = LastError;
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_42;
    }
    v17 = 12;
    goto LABEL_24;
  }
  v7 = HeapAlloc(NtCurrentPeb()->ProcessHeap, 8u, 0xBCuLL);
  v4[1].OwningThread = v7;
  if ( !v7 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDu, (__int64)&WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids, 0);
    }
    goto LABEL_33;
  }
  v8 = HeapAlloc(NtCurrentPeb()->ProcessHeap, 8u, 0x468uLL);
  v4[1].LockSemaphore = v8;
  if ( !v8 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v14 = 14;
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xEu, (__int64)&WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids, 0);
      goto LABEL_34;
    }
LABEL_33:
    v14 = 14;
LABEL_34:
    v4 = v20;
    goto LABEL_42;
  }
  v4[1].LockCount = 47;
  v9 = 0;
  v4 = v20;
  while ( v9 < 0x2F )
  {
    *((_DWORD *)v4[1].OwningThread + v9) = 0;
    v10 = 3LL * v9;
    LockSemaphore = v4[1].LockSemaphore;
    *(_OWORD *)&LockSemaphore[v10] = 0LL;
    LockSemaphore[v10 + 2] = 0LL;
    ++v9;
  }
  for ( i = 0; ; i = v19 + 1 )
  {
    v19 = i;
    if ( i >= 8 )
    {
      LODWORD(v4[3].OwningThread) = 0;
      v14 = 0;
      goto LABEL_42;
    }
    v13 = HeapAlloc(NtCurrentPeb()->ProcessHeap, 8u, 0xBCuLL);
    v4 = v20;
    *(&v20[1].SpinCount + v19) = (ULONG_PTR)v13;
    if ( !v13 )
      break;
  }
  if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
    || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
  {
    goto LABEL_15;
  }
  WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xFu, (__int64)&WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids, 0);
  v14 = 14;
LABEL_42:
  if ( v14 )
    SignalManagerDestroy(&v20);
  else
    *a2 = v4;
  return v14;
}
