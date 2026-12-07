/*
 * XREFs of ?s_EndpointProc@CManipulationManager@@KAJAEBUMessageCallThreadInfo@1@PEBUMsgCallTypeDefinition@@PEAXPEBXH@Z
 * Callers:
 *     ?s_ManipulationThreadEndpointProc@CManipulationManager@@KAJPEAXPEBXH@Z
 *     ?s_RenderThreadEndpointProc@CManipulationManager@@KAJPEAXPEBXH@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CManipulationManager::s_EndpointProc(
        const struct CManipulationManager::MessageCallThreadInfo *a1,
        const struct MsgCallTypeDefinition *a2,
        __int64 a3,
        __int64 a4,
        int a5)
{
  signed __int32 v5; // eax
  unsigned __int32 v6; // ebx
  __int64 v8; // [rsp+30h] [rbp-18h]

  LODWORD(v8) = a5;
  v5 = CoreUICallReceive(
         *((_QWORD *)a1 + 2),
         (__int64)&IManipulation_Receive<CManipulationManager>::Type,
         (__int64)&Microsoft::CoreUI::MessageCall::DWMCoreCallbacks_g_parameters_h46UUIl3h4HMOrIMgS6GCY5hO7A,
         213LL,
         a3,
         a4,
         v8);
  v6 = v5;
  if ( v5 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, 0x1CAu, 0LL);
  }
  return v6;
}
