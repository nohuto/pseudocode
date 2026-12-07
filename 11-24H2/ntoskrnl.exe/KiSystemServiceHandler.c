/*
 * XREFs of KiSystemServiceHandler
 * Callers:
 *     <none>
 * Callees:
 *     KiBugCheckDispatch
 *     RtlUnwindEx
 */

__int64 __fastcall KiSystemServiceHandler(
        PEXCEPTION_RECORD ExceptionRecord,
        PVOID TargetFrame,
        PCONTEXT ContextRecord,
        ULONG_PTR a4)
{
  struct _KTHREAD *CurrentThread; // rax
  _KTRAP_FRAME *TrapFrame; // rcx

  if ( (ExceptionRecord->ExceptionFlags & 0x66) != 0 )
  {
    if ( (ExceptionRecord->ExceptionFlags & 0x20) == 0 )
    {
      CurrentThread = KeGetCurrentThread();
      if ( CurrentThread->PreviousMode )
      {
        KiBugCheckDispatch(0x3Au, (ULONG_PTR)TargetFrame, (ULONG_PTR)ContextRecord, a4);
      }
      TrapFrame = CurrentThread->TrapFrame;
      CurrentThread->TrapFrame = (_KTRAP_FRAME *)TrapFrame->TrapFrame;
      CurrentThread->PreviousMode = TrapFrame->PreviousMode;
    }
  }
  else
  {
    if ( &KiSystemServiceGdiTebAccess == ExceptionRecord->ExceptionAddress
      || &KiSystemServiceCopyStart <= ExceptionRecord->ExceptionAddress
      && &KiSystemServiceCopyEnd > ExceptionRecord->ExceptionAddress )
    {
      RtlUnwindEx(
        TargetFrame,
        &KiSystemServiceExit,
        ExceptionRecord,
        (PVOID)(unsigned int)ExceptionRecord->ExceptionCode,
        ContextRecord,
        0LL);
    }
    if ( KeGetCurrentThread()->PreviousMode )
    {
      KiBugCheckDispatch(
        0x3Bu,
        (unsigned int)ExceptionRecord->ExceptionCode,
        (ULONG_PTR)ExceptionRecord->ExceptionAddress,
        (ULONG_PTR)ContextRecord);
    }
  }
  return 1LL;
}
