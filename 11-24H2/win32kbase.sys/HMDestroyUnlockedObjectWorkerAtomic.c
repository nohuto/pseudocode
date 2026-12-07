/*
 * XREFs of ?HMDestroyUnlockedObjectWorkerAtomic@@YAXPEAU_HANDLEENTRY@@@Z
 * Callers:
 *     ?HMDestroyUnlockedObjectWorker@@YAXPEAU_HANDLEENTRY@@@Z
 * Callees:
 *     ?GetCount@AtomicExecutionCheck@@SAIXZ
 *     ?GetEtwUserHandleType@@YA?AW4EtwUserHandleType@@E@Z
 *     ?HMDoubleFree@@YAXPEAX@Z
 *     ?Identify@IdentifyPrimaryDestroyTarget@@AEAAXPEAU_HANDLEENTRY@@@Z
 *     ?RemoveHandle@Win32JobObject@@YAXPEAXPEAU_HANDLEENTRY@@@Z
 *     _guard_dispatch_icall
 *     EtwTraceUserDestroyHandle
 *     HMRemoveHandleForObjectWorker
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall HMDestroyUnlockedObjectWorkerAtomic(struct _HANDLEENTRY *a1, __int64 a2, __int64 a3)
{
  __int64 UserSessionState; // rbx
  int v5; // r13d
  __int64 v6; // rdi
  __int64 v7; // r15
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // r14
  __int64 v14; // rsi
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  int EtwUserHandleType; // eax
  struct _HANDLEENTRY *v20; // r8
  char v21; // al
  void *v22; // rcx
  int v23; // [rsp+60h] [rbp+8h] BYREF
  int v24; // [rsp+68h] [rbp+10h]

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  if ( !*(_DWORD *)(UserSessionState + 20944) && !(unsigned int)AtomicExecutionCheck::GetCount() )
  {
    v23 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3920);
  }
  LOBYTE(v23) = 0;
  IdentifyPrimaryDestroyTarget::Identify((Identify *)&v23, a1);
  v5 = *(_DWORD *)(UserSessionState + 20972);
  v6 = 0LL;
  v7 = *(_QWORD *)(UserSessionState + 20952);
  *(_DWORD *)(UserSessionState + 20972) = v5 + 1;
  v11 = W32GetUserSessionState(v9, v8, v10);
  v12 = (__int64)a1 - *(_QWORD *)(v11 + 21072);
  v13 = *(_QWORD *)(v11 + 21016);
  *((_BYTE *)a1 + 25) |= 2u;
  v14 = 5LL * (unsigned int)(v12 >> 5);
  v15 = *((unsigned __int8 *)a1 + 24);
  if ( (_BYTE)v15 == 19 || (_BYTE)v15 == 22 )
  {
    EtwUserHandleType = GetEtwUserHandleType(v15);
    EtwTraceUserDestroyHandle(**(_QWORD **)(v13 + 8 * v14), EtwUserHandleType, 0);
    Win32JobObject::RemoveHandle(**(Win32JobObject ***)(v13 + 8 * v14), a1, v20);
    v21 = *((_BYTE *)a1 + 24);
    if ( v21 == 19 )
    {
      v22 = *(void **)(*(_QWORD *)(v13 + 8 * v14) + 32LL);
    }
    else
    {
      if ( v21 != 22 )
      {
LABEL_19:
        HMRemoveHandleForObjectWorker((__int64)a1);
        goto LABEL_5;
      }
      v6 = *(_QWORD *)(*(_QWORD *)(v13 + 8 * v14) + 16LL);
      v22 = *(void **)(v6 + 32);
    }
    ObfDereferenceObject(v22);
    goto LABEL_19;
  }
  (*(&gahti + 3 * v15))(*(_QWORD *)(v13 + 8 * v14));
LABEL_5:
  if ( !*(_DWORD *)(UserSessionState + 20944) && v6 )
  {
    HMUnlockObject(v6);
  }
  *(_DWORD *)(UserSessionState + 20972) = v5;
  if ( v7 )
  {
    if ( *(_QWORD *)(UserSessionState + 20952) != v7 )
    {
      v24 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4008);
    }
    *(_QWORD *)(UserSessionState + 20952) = v7;
  }
  if ( (_BYTE)v23 )
  {
    *(_QWORD *)(W32GetUserSessionState(v17, v16, v18) + 20952) = 0LL;
  }
}
