/*
 * XREFs of ?GetPreviousFrameByDeviceInt@CTouchProcessor@@AEAAPEAUCPointerInputFrame@@PEBU2@@Z
 * Callers:
 *     ?GetPreviousFrameByDevice@CTouchProcessor@@AEAAPEBUCPointerInputFrame@@PEBU2@@Z
 *     ?ReferencePreviousFrameByDeviceInt@CTouchProcessor@@AEAAPEAUCPointerInputFrame@@PEBU2@@Z
 * Callees:
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

struct CPointerInputFrame *__fastcall CTouchProcessor::GetPreviousFrameByDeviceInt(
        PERESOURCE *this,
        const struct CPointerInputFrame *a2)
{
  CTouchProcessor *v4; // rax
  CTouchProcessor *v5; // rcx
  char *v7; // rbx

  if ( !tagDomLock::IsLockedShared(this + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8463);
  }
  v4 = (CTouchProcessor *)*((_QWORD *)a2 + 1);
  v5 = (CTouchProcessor *)(this + 6);
  if ( v4 == (CTouchProcessor *)(this + 6) )
  {
    return 0LL;
  }
  while ( 1 )
  {
    v7 = (char *)v4 - 8;
    if ( *((_QWORD *)v4 + 7) == *((_QWORD *)a2 + 8) )
    {
      break;
    }
    v4 = *(CTouchProcessor **)v4;
    if ( v4 == v5 )
    {
      return 0LL;
    }
  }
  if ( *((_DWORD *)v7 + 13) > *((_DWORD *)v7 + 12) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8485);
  }
  if ( *((_DWORD *)v7 + 13) == *((_DWORD *)v7 + 12) )
  {
    return 0LL;
  }
  if ( *((_QWORD *)v7 + 8) != *((_QWORD *)a2 + 8) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8493);
  }
  return (struct CPointerInputFrame *)v7;
}
