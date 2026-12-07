/*
 * XREFs of ?CreateStreamInstance@CStreamProcessNode@@UEAAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAUIDeviceGraphObjectCache@@_JIPEAUIUnknown@@PEAPEAUICrossProcessMemory@@PEAPEAUICrossProcessEvent@@PEAUSYSTEM_AUDIO_STREAM@@@Z
 * Callers:
 *     ?CreateStreamInstance@CBridgeSinkProcessNode@@UEAAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAUIDeviceGraphObjectCache@@_JIPEAUIUnknown@@PEAPEAUICrossProcessMemory@@PEAPEAUICrossProcessEvent@@PEAUSYSTEM_AUDIO_STREAM@@@Z
 * Callees:
 *     ?AudDGTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?CreateSpatialStreamEndpointInstance@CEndpointInstance@@SAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@_JIPEAUIUnknown@@PEAUSYSTEM_AUDIO_STREAM@@PEAPEAUICrossProcessMemory@@PEAPEAUICrossProcessEvent@@PEAPEAV1@@Z
 *     ?CreateStreamEndpointInstance@CEndpointInstance@@SAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@_JIPEAUIUnknown@@PEAUSYSTEM_AUDIO_STREAM@@PEAPEAUICrossProcessMemory@@PEAPEAUICrossProcessEvent@@PEAPEAV1@@Z
 *     WPP_SF_d
 */

__int64 __fastcall CStreamProcessNode::CreateStreamInstance(
        CStreamProcessNode *this,
        struct SYSTEM_AUDIO_STREAM_DESCRIPTOR *a2,
        struct IDeviceGraphObjectCache *a3,
        int a4,
        unsigned int a5,
        struct IUnknown *a6,
        struct ICrossProcessMemory **a7,
        struct ICrossProcessEvent **a8,
        struct SYSTEM_AUDIO_STREAM *a9)
{
  bool v9; // zf
  int v11; // eax
  unsigned int v12; // ebx
  struct CEndpointInstance *v14; // [rsp+58h] [rbp+10h] BYREF

  v9 = (*((_DWORD *)a2 + 34) & 0x800000) == 0;
  v14 = 0LL;
  if ( v9 )
  {
    v11 = CEndpointInstance::CreateStreamEndpointInstance(a2, a4, a5, a6, a9, a7, a8, &v14);
  }
  else
  {
    v11 = CEndpointInstance::CreateSpatialStreamEndpointInstance(a2, a4, a5, a6, a9, a7, a8, &v14);
  }
  v12 = v11;
  if ( v11 < 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x11u,
        (__int64)&WPP_496326a9332835a20bc420e16054d0e2_Traceguids,
        v11);
    }
    AudDGTraceLoggingErrorHelper("CStreamProcessNode::CreateStreamInstance", 510, v12);
  }
  else
  {
    *((_QWORD *)this + 4) = v14;
  }
  return v12;
}
