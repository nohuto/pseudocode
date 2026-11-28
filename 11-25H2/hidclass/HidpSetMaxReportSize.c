/*
 * XREFs of HidpSetMaxReportSize @ 0x180001444
 * Callers:
 *     HidpAllocatePingPongIrps @ 0x180037B58 (HidpAllocatePingPongIrps.c)
 *     HidpPdoStartDevice @ 0x1800401A8 (HidpPdoStartDevice.c)
 * Callees:
 *     GetHidclassCollection @ 0x180002010 (GetHidclassCollection.c)
 *     WPP_RECORDER_AND_TRACE_SF_q @ 0x18000B768 (WPP_RECORDER_AND_TRACE_SF_q.c)
 */

__int64 __fastcall HidpSetMaxReportSize(__int64 a1)
{
  __int64 v1; // rdi
  char i; // si
  __int64 v4; // r14
  unsigned int v5; // eax

  *(_DWORD *)(a1 + 228) = 0;
  v1 = 0LL;
  for ( i = 1; (unsigned int)v1 < *(_DWORD *)(a1 + 184); v1 = (unsigned int)(v1 + 1) )
  {
    v4 = *(_QWORD *)(a1 + 176);
    if ( GetHidclassCollection(a1, *(unsigned __int8 *)(v4 + 8 * v1 + 1)) )
    {
      v5 = *(unsigned __int16 *)(v4 + 8 * v1 + 2);
      if ( v5 > *(_DWORD *)(a1 + 228) )
        *(_DWORD *)(a1 + 228) = v5;
    }
  }
  if ( !*(_DWORD *)(a1 + 228) )
  {
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
    {
      i = 0;
    }
    if ( i || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->AttachedDevice,
        i,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        *(_QWORD *)(a1 + 672),
        2,
        5,
        10,
        (__int64)&WPP_d3422704dcd235ea7c23ca0d62a7cccc_Traceguids,
        *(_QWORD *)a1);
  }
  return *(unsigned int *)(a1 + 228);
}
