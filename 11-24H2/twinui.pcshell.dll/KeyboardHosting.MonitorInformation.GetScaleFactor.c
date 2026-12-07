/*
 * XREFs of ?GetScaleFactor@MonitorInformation@KeyboardHosting@@QEBA?AW4DEVICE_SCALE_FACTOR@@XZ
 * Callers:
 *     ?GetCaretScaleFactor@TabTipAdapterPolicy@KeyboardHosting@@UEAAJPEAI@Z
 *     ?GetCurrentScaleFactor@TabTipAdapterPolicy@KeyboardHosting@@UEAAJPEAI@Z
 *     ?HandleDragEnded@TabTipAdapterPolicy@KeyboardHosting@@UEAAJIURect@Foundation@Windows@@PEAW4MoveAnimationType@2Shell@Internal@5@PEAIPEAU345@PEAW4ShellRequestType@2785@@Z
 *     ?HandleEditControlSelectionChanged@TabTipAdapterPolicy@KeyboardHosting@@UEAAJURect@Foundation@Windows@@PEAW4ShellRequestType@2Shell@Internal@5@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall KeyboardHosting::MonitorInformation::GetScaleFactor(PSRWLOCK SRWLock)
{
  unsigned int Ptr; // ebx

  AcquireSRWLockShared(SRWLock);
  Ptr = (unsigned int)SRWLock[2].Ptr;
  ReleaseSRWLockShared(SRWLock);
  return Ptr;
}
