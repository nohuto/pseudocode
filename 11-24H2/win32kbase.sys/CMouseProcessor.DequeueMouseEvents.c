/*
 * XREFs of ?DequeueMouseEvents@CMouseProcessor@@AEAA_KPEAURawMouseEvent@1@@Z
 * Callers:
 *     ?xxxProcessMouseEvent@CMouseProcessor@@QEAAXXZ
 * Callees:
 *     ?_Dequeue@CMouseQueue@CMouseProcessor@@AEAAXPEAURawMouseEvent@2@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall CMouseProcessor::DequeueMouseEvents(
        CMouseProcessor *this,
        struct CMouseProcessor::RawMouseEvent *a2)
{
  unsigned __int64 *v3; // rbx
  __int64 v5; // rsi
  __int64 v6; // r14

  v3 = (unsigned __int64 *)((char *)this + 3520);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v3, 0);
  v5 = *((unsigned __int16 *)this + 1757);
  if ( *((_WORD *)this + 1757) )
  {
    v6 = *((unsigned __int16 *)this + 1757);
    do
    {
      CMouseProcessor::CMouseQueue::_Dequeue((CMouseProcessor *)((char *)this + 56), a2);
      a2 = (struct CMouseProcessor::RawMouseEvent *)((char *)a2 + 216);
      --v6;
    }
    while ( v6 );
  }
  if ( *((_WORD *)this + 1757) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7689);
  }
  ExReleasePushLockExclusiveEx(v3, 0);
  KeLeaveCriticalRegion();
  return v5;
}
