/*
 * XREFs of ?CreateStreamInstance@CStreamProcessNode@@UEAAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAUIDeviceGraphObjectCache@@_JIPEAPEAUICrossProcessMemory@@PEAPEAUICrossProcessEvent@@PEAUSYSTEM_AUDIO_STREAM@@@Z
 * Callers:
 *     ?CreateStreamInstance@CBridgeSinkProcessNode@@UEAAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAUIDeviceGraphObjectCache@@_JIPEAPEAUICrossProcessMemory@@PEAPEAUICrossProcessEvent@@PEAUSYSTEM_AUDIO_STREAM@@@Z
 * Callees:
 *     ?AudDGTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?CreateSpatialStreamEndpointInstance@CEndpointInstance@@SAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@_JIPEAUSYSTEM_AUDIO_STREAM@@PEAPEAUICrossProcessMemory@@PEAPEAUICrossProcessEvent@@PEAPEAV1@@Z
 *     ?CreateStreamEndpointInstance@CEndpointInstance@@SAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@_JIPEAUSYSTEM_AUDIO_STREAM@@PEAPEAUICrossProcessMemory@@PEAPEAUICrossProcessEvent@@PEAPEAV1@@Z
 *     WPP_SF_d
 */

__int64 __fastcall CStreamProcessNode::CreateStreamInstance(
        CStreamProcessNode *this,
        struct SYSTEM_AUDIO_STREAM_DESCRIPTOR *a2,
        struct IDeviceGraphObjectCache *a3,
        int a4,
        unsigned int a5,
        struct ICrossProcessMemory **a6,
        struct ICrossProcessEvent **a7,
        struct SYSTEM_AUDIO_STREAM *a8)
{
  int v9; // eax
  unsigned int v10; // ebx
  struct CEndpointInstance *v12; // [rsp+58h] [rbp+10h] BYREF

  v12 = 0LL;
  if ( (*((_DWORD *)a2 + 34) & 0x800000) != 0 )
  {
    v9 = CEndpointInstance::CreateSpatialStreamEndpointInstance(a2, a4, a5, a8, a6, a7, &v12);
  }
  else
  {
    v9 = CEndpointInstance::CreateStreamEndpointInstance(a2, a4, a5, a8, a6, a7, &v12);
  }
  v10 = v9;
  if ( v9 >= 0 )
  {
    *((_QWORD *)this + 4) = v12;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x11u,
        (__int64)&WPP_c1831df7ab483f3d860eb31c248acfa4_Traceguids,
        v9);
    }
    AudDGTraceLoggingErrorHelper("CStreamProcessNode::CreateStreamInstance", 504, v10);
  }
  return v10;
}
