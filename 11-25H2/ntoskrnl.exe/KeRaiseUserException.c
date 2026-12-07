/*
 * XREFs of KeRaiseUserException
 * Callers:
 *     ExHandleLogBadReference
 *     NtClose
 *     ObCloseHandleTableEntry
 *     ObpCloseHandle
 *     PspInsertThread
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSetupForInstrumentationReturn
 */

__int64 __fastcall KeRaiseUserException(unsigned int a1, __int64 a2)
{
  struct _KTHREAD *CurrentThread; // r14
  unsigned __int8 CurrentIrql; // bl
  unsigned __int8 v5; // cl
  __int64 TrapFrame; // rcx

  CurrentThread = KeGetCurrentThread();
  CurrentIrql = KeGetCurrentIrql();
  if ( !CurrentIrql )
  {
    v5 = KeGetCurrentIrql();
    __writecr8(1uLL);
    if ( KiIrqlFlags )
    {
      LOBYTE(a2) = 1;
      KiRaiseIrqlProcessIrqlFlags(v5, a2);
    }
  }
  TrapFrame = (__int64)CurrentThread->TrapFrame;
  if ( TrapFrame )
  {
    if ( (*(_BYTE *)(TrapFrame + 368) & 1) != 0 )
    {
      *((_DWORD *)CurrentThread->Teb + 176) = a1;
      *(_WORD *)(TrapFrame + 368) = 51;
      *(_QWORD *)(TrapFrame + 360) = qword_140FC84B0;
      if ( *(_BYTE *)(TrapFrame + 43) != 2 )
      {
        KiSetupForInstrumentationReturn(TrapFrame);
      }
    }
  }
  if ( !CurrentIrql )
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(a2) = 0;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), a2);
    }
    __writecr8(0LL);
  }
  return a1;
}
