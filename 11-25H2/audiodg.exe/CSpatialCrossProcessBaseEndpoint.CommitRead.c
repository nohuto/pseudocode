/*
 * XREFs of ?CommitRead@CSpatialCrossProcessBaseEndpoint@@IEAAJI@Z
 * Callers:
 *     ?ReleaseInputDataPointer@CSpatialCrossProcessServerInputEndpoint@@UEAAXI_K@Z
 * Callees:
 *     ?GetState@PingPongState@@AEBA?AW4State@1@XZ
 *     ?RegisterErrorEvent@CSpatialCrossProcessEndpointTraceLogger@@QEAAXW4SpatialCpErrorEvent@@I@Z
 *     ?SpatialCPTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 */

__int64 __fastcall CSpatialCrossProcessBaseEndpoint::CommitRead(
        CSpatialCrossProcessBaseEndpoint *this,
        unsigned int a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int v4; // ebx
  volatile signed __int32 **v6; // rdi
  unsigned __int32 State; // eax
  unsigned __int32 v8; // r11d
  bool i; // zf
  unsigned __int32 v10; // edx

  v4 = 0;
  if ( a2 > 1 )
  {
    v4 = -2147024809;
LABEL_12:
    SpatialCPTraceLoggingErrorHelper("CSpatialCrossProcessBaseEndpoint::CommitRead", 960, v4, a4);
    return v4;
  }
  v6 = (volatile signed __int32 **)((char *)this + 576);
  State = PingPongState::GetState((__int64)this + 576);
  for ( i = State == 17; !i; i = v10 == State )
  {
    if ( State > 0x10 )
    {
      goto LABEL_9;
    }
    v10 = State;
    v8 = `PingPongState::CommitRead'::`2'::nextState[State];
    State = _InterlockedCompareExchange(v6[17], v8, State);
  }
  if ( State <= 0x10 )
  {
    goto LABEL_7;
  }
LABEL_9:
  v8 = 16;
LABEL_7:
  if ( *((_DWORD *)v6 + v8) == 3 )
  {
    CSpatialCrossProcessEndpointTraceLogger::RegisterErrorEvent((__int64)this + 784, 0LL);
    v4 = -2005139387;
    goto LABEL_12;
  }
  return v4;
}
