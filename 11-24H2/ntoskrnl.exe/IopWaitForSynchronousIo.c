/*
 * XREFs of IopWaitForSynchronousIo
 * Callers:
 *     IopQueryXxxInformation
 *     IopSynchronousServiceTail
 *     NtSetInformationFile
 * Callees:
 *     IopCancelAlertedRequest
 *     KeWaitForSingleObject
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall IopWaitForSynchronousIo(PIRP Irp, PFILE_OBJECT a2, KPROCESSOR_MODE a3)
{
  ULONG v4; // ebp
  KPROCESSOR_MODE v8; // r8
  NTSTATUS v9; // eax
  bool v10; // r14
  unsigned __int8 CurrentIrql; // di

  v4 = a2->Flags & 4;
  while ( (a2->Event.Header.Type & 0x7F) != 0 || !a2->Event.Header.SignalState )
  {
    v8 = a3;
    if ( !v4 )
    {
      v8 = 0;
    }
    v9 = KeWaitForSingleObject(&a2->Event, Executive, v8, 1u, 0LL);
    if ( v9 != STATUS_USER_APC && v9 != STATUS_ALERTED )
    {
      break;
    }
    if ( !v4 && (*(_DWORD *)(&KeGetCurrentThread()[1].SwapListEntry + 1) & 1) == 0 )
    {
      v10 = 0;
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(1uLL);
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 1);
      }
      if ( !a2->Event.Header.SignalState )
      {
        v10 = Irp->Cancel == 1;
      }
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
      if ( !v10 )
      {
        continue;
      }
    }
    IopCancelAlertedRequest(&a2->Event.Header.LockNV, Irp);
    return (unsigned int)a2->FinalStatus;
  }
  return (unsigned int)a2->FinalStatus;
}
