/*
 * XREFs of IPSecCheckHardLifetimeSa
 * Callers:
 *     IPSecDoLifeTimeRelatedPacketProcessing
 * Callees:
 *     WfpGetTickCount
 *     WPP_SF_
 */

__int64 __fastcall IPSecCheckHardLifetimeSa(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // r8
  unsigned __int64 TickCount; // rax

  v1 = 0;
  v2 = a1;
  if ( *(_QWORD *)(a1 + 152) && (TickCount = WfpGetTickCount(), TickCount > *(_QWORD *)(v2 + 152))
    || *(_QWORD *)(v2 + 160)
    && (unsigned __int64)_InterlockedExchangeAdd64((volatile signed __int64 *)(v2 + 416), 0LL) > *(_QWORD *)(v2 + 160)
    || *(_DWORD *)(v2 + 168)
    && (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 424), 0) > *(_DWORD *)(v2 + 168) )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0xFu, (__int64)&WPP_27de31a63de930bf00478fc55fa2912f_Traceguids);
    }
  }
  else
  {
    return 1;
  }
  return v1;
}
