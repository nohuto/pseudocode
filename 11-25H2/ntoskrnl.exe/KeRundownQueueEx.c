/*
 * XREFs of KeRundownQueueEx
 * Callers:
 *     EtwpDeleteRegistrationObject
 *     IopDeleteIoCompletionInternal
 *     KeRundownQueue
 * Callees:
 *     KeRundownQueueCommon
 *     KiAcquireKobjectLockSafe
 *     KiAcquireReleaseObjectRundownLockExclusive
 *     KiExitDispatcher
 *     KiRaiseIrqlProcessIrqlFlags
 */

char *__fastcall KeRundownQueueEx(char *SystemArgument1, char a2)
{
  unsigned __int8 CurrentIrql; // si
  char *v5; // rax
  char *v6; // rdi
  char **v8; // rcx

  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  KiAcquireKobjectLockSafe((volatile signed __int32 *)SystemArgument1);
  v5 = SystemArgument1 + 24;
  v6 = (char *)*((_QWORD *)SystemArgument1 + 3);
  if ( v6 == SystemArgument1 + 24 )
  {
    v6 = 0LL;
  }
  else
  {
    *((_DWORD *)SystemArgument1 + 1) = 0;
    v8 = (char **)*((_QWORD *)SystemArgument1 + 4);
    if ( *((char **)v6 + 1) != v5 || *v8 != v5 )
    {
      __fastfail(3u);
    }
    *v8 = v6;
    *((_QWORD *)v6 + 1) = v8;
    *((_QWORD *)SystemArgument1 + 4) = SystemArgument1 + 24;
    *(_QWORD *)v5 = v5;
  }
  KeRundownQueueCommon(
    (volatile signed __int32 *)SystemArgument1,
    (volatile signed __int32 **)SystemArgument1 + 6,
    (_DWORD *)SystemArgument1 + 10,
    1u,
    a2);
  _InterlockedAnd((volatile signed __int32 *)SystemArgument1, 0xFFFFFF7F);
  if ( a2 )
  {
    KiAcquireReleaseObjectRundownLockExclusive((unsigned __int64)SystemArgument1);
  }
  KiExitDispatcher((unsigned __int64)KeGetCurrentPrcb(), 0, 1, 0, CurrentIrql);
  return v6;
}
