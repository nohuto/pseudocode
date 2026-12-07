/*
 * XREFs of ?GetPointerCursorIdFromMsgData@CTouchProcessor@@QEAAH_KPEAK@Z
 * Callers:
 *     ?GetPointerCursorId@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GPEAK@Z
 * Callees:
 *     ?GetMsgPointerId@CTouchProcessor@@AEAAG_K@Z
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall CTouchProcessor::GetPointerCursorIdFromMsgData(PERESOURCE *this, __int64 a2, unsigned int *a3)
{
  PERESOURCE *v3; // rdi
  CTouchProcessor *v7; // rcx
  bool IsLockedShared; // bp
  __int16 MsgPointerId; // bx
  PERESOURCE *i; // rax
  unsigned int v11; // ebx

  v3 = this + 4;
  IsLockedShared = tagDomLock::IsLockedShared(this + 4);
  if ( !IsLockedShared )
  {
    ExEnterCriticalRegionAndAcquireResourceShared(*v3);
  }
  MsgPointerId = CTouchProcessor::GetMsgPointerId(v7, a2);
  if ( !MsgPointerId )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5773);
  }
  if ( !tagDomLock::IsLockedShared(v3) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8549);
  }
  for ( i = (PERESOURCE *)this[8]; ; i = (PERESOURCE *)*i )
  {
    if ( i == this + 8 )
    {
      v11 = 0;
      goto LABEL_12;
    }
    if ( *((_WORD *)i + 16) == MsgPointerId )
    {
      break;
    }
  }
  v11 = 1;
  *a3 = *((unsigned __int16 *)i + 17);
LABEL_12:
  if ( !IsLockedShared )
  {
    ExReleaseResourceAndLeaveCriticalRegion(*v3);
  }
  return v11;
}
