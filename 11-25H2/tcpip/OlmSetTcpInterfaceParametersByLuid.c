/*
 * XREFs of OlmSetTcpInterfaceParametersByLuid @ 0x14014D10C
 * Callers:
 *     TcpSetAllInterfaceParameters @ 0x14014BD30 (TcpSetAllInterfaceParameters.c)
 * Callees:
 *     OlmValidateTcpInterfaceParameters @ 0x140039070 (OlmValidateTcpInterfaceParameters.c)
 *     RhAppendHistory @ 0x140081340 (RhAppendHistory.c)
 *     OlmSearchInterfaceFromLuid @ 0x1401274C8 (OlmSearchInterfaceFromLuid.c)
 *     OlmUpdateTcpInterfaceParameters @ 0x14012A360 (OlmUpdateTcpInterfaceParameters.c)
 */

__int64 __fastcall OlmSetTcpInterfaceParametersByLuid(__int64 a1, _WORD *a2)
{
  KIRQL v4; // bp
  __int64 *v5; // rax
  __int64 v6; // rdi
  __int64 v8; // rdx
  __int16 v9; // ax
  KSPIN_LOCK *v10; // rcx
  __int64 v11; // rbx

  v4 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
  v5 = OlmSearchInterfaceFromLuid(a1);
  v6 = (__int64)v5;
  if ( v5 )
  {
    v8 = _InterlockedIncrement64(v5 + 23);
    if ( v8 <= 1 )
      goto LABEL_17;
    if ( OlmInterfaceHistory )
      RhAppendHistory((unsigned int *)OlmInterfaceHistory, v8, (__int64)v5);
    v9 = a2[1];
    if ( v9 != -1 )
      a2[1] = 100 * v9;
    if ( OlmValidateTcpInterfaceParameters(a2) )
    {
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v6 + 24));
      KeReleaseSpinLockFromDpcLevel(&InterfaceListLock);
      OlmUpdateTcpInterfaceParameters(v6, a2);
      v10 = (KSPIN_LOCK *)(v6 + 24);
    }
    else
    {
      v10 = &InterfaceListLock;
    }
    KeReleaseSpinLock(v10, v4);
    v11 = _InterlockedDecrement64((volatile signed __int64 *)(v6 + 184));
    if ( v11 < 0 )
LABEL_17:
      KeBugCheck(0x1Cu);
    if ( OlmInterfaceHistory )
      RhAppendHistory((unsigned int *)OlmInterfaceHistory, v11, v6);
    if ( !v11 )
      ExFreePoolWithTag((PVOID)v6, 0);
    return 0LL;
  }
  else
  {
    KeReleaseSpinLock(&InterfaceListLock, v4);
    return 3221226021LL;
  }
}
