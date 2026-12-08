/*
 * XREFs of ?FindNodeInFrame@CTouchProcessor@@AEAAPEAUCPointerInfoNode@@PEBUCPointerInputFrame@@GPEAK@Z
 * Callers:
 *     ?CanCoalesceIgnoreNode@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@PEBUCPointerInfoNode@@PEAW4CPointerCoalesce@@@Z
 *     ?FindValidNodeInFrame@CTouchProcessor@@AEAAPEAUCPointerInfoNode@@PEBUCPointerInputFrame@@GPEAK@Z
 *     ?SetPointerInfoNodeFlag@CTouchProcessor@@AEAAHKGI@Z
 * Callees:
 *     ?IsFrameReferenced@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

struct CPointerInfoNode *__fastcall CTouchProcessor::FindNodeInFrame(
        PERESOURCE *this,
        const struct CPointerInputFrame *a2,
        __int16 a3,
        unsigned int *a4)
{
  __int64 v7; // rcx
  __int64 v8; // rax
  unsigned int v9; // ebx
  struct CPointerInfoNode *i; // rsi
  bool v11; // zf

  if ( !tagDomLock::IsLockedShared(this + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9476);
  }
  if ( !(unsigned int)CTouchProcessor::IsFrameReferenced(v7, (__int64)a2) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9478);
  }
  if ( !a3 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9479);
  }
  v8 = *((unsigned int *)a2 + 12);
  v9 = 0;
  for ( i = (struct CPointerInfoNode *)*((_QWORD *)a2 + 30); v9 < (unsigned int)v8; ++v9 )
  {
    if ( (unsigned __int64)i >= *((_QWORD *)a2 + 30) + 520 * v8 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9489);
    }
    if ( *((_WORD *)i + 86) == a3 )
    {
      break;
    }
    v8 = *((unsigned int *)a2 + 12);
    i = (struct CPointerInfoNode *)((char *)i + 520);
  }
  v11 = v9 == *((_DWORD *)a2 + 12);
  if ( v9 > *((_DWORD *)a2 + 12) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9497);
    v11 = v9 == *((_DWORD *)a2 + 12);
  }
  if ( v11 )
  {
    return 0LL;
  }
  if ( a4 )
  {
    *a4 = v9;
  }
  return i;
}
