/*
 * XREFs of VfBeforeCallDriver
 * Callers:
 *     IovCallDriver
 *     IovpCallDriverNoIrpTracking
 *     IovpCallDriverWithStackBuffer
 * Callees:
 *     IovpCallDriver1
 *     KeAcquireSpinLockRaiseToDpc
 *     KeAreInterruptsEnabled
 *     VfBugCheckNoStackUsage
 *     VfGetPristineDispatchRoutine
 *     ViIrpCheckKernelAddressForIrp
 */

__int64 __fastcall VfBeforeCallDriver(__int64 a1, IRP *a2, __int64 a3)
{
  void *MasterIrp; // rdx
  unsigned __int8 CurrentIrql; // al
  PKEVENT UserEvent; // rax

  if ( a2->RequestorMode != 1 && (MmVerifierData & 0x100) != 0 && !a2->MdlAddress )
  {
    if ( (a2->Flags & 0x10) != 0 )
    {
      MasterIrp = a2->AssociatedIrp.MasterIrp;
    }
    else
    {
      MasterIrp = a2->UserBuffer;
    }
    ViIrpCheckKernelAddressForIrp((ULONG_PTR)a2, (ULONG_PTR)MasterIrp, a3);
  }
  if ( a3 )
  {
    if ( !KeAreInterruptsEnabled() && (VfRuleClasses & 0x400000) == 0 )
    {
      *(_BYTE *)(a3 + 157) = KeAcquireSpinLockRaiseToDpc(&VfBugcheckTmpDataLock);
      *(_OWORD *)&xmmword_140FFEA48 = 0LL;
      *(_QWORD *)&VfBugcheckTmpData = 196LL;
      BugCheckParameter1 = 192LL;
      qword_140FFEA40 = (ULONG_PTR)a2;
      VfBugCheckNoStackUsage();
    }
    *(_QWORD *)(a3 + 48) = VfGetPristineDispatchRoutine(
                             *(struct _DRIVER_OBJECT **)(a1 + 8),
                             a2->Tail.Overlay.CurrentStackLocation[-1].MajorFunction);
    CurrentIrql = KeGetCurrentIrql();
    *(_BYTE *)(a3 + 156) = CurrentIrql;
    *(_DWORD *)(a3 + 188) = KeGetCurrentThread()->WaitBlock[3].SpareLong;
    if ( a2->CurrentLocation == a2->StackCount + 1 )
    {
      UserEvent = a2->UserEvent;
      if ( UserEvent )
      {
        if ( !a2->RequestorMode && UserEvent->Header.SignalState )
        {
          *(_DWORD *)(a3 + 152) |= 2u;
        }
      }
    }
    if ( !VfIoDisabled )
    {
      *(_DWORD *)(a3 + 152) |= 1u;
      IovpCallDriver1(a3);
    }
  }
  return 0LL;
}
