/*
 * XREFs of AUDIOSERVER_rundown
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?StartADGTerminationTimer@CAudioDGProcess@@AEAAJXZ
 *     __security_check_cookie
 *     WPP_SF_q
 *     WPP_SF_qD
 */

ULONG __fastcall AUDIOSERVER_rundown(__int64 a1)
{
  GUID v2; // xmm0
  int v3; // eax
  LPCRITICAL_SECTION v4; // rbx
  GUID ActivityId; // [rsp+58h] [rbp-20h] BYREF

  if ( a1 )
  {
    v2 = *(GUID *)(a1 + 256);
  }
  else
  {
    v2 = GUID_00000000_0000_0000_0000_000000000000;
  }
  ActivityId = v2;
  EtwEventActivityIdControl(4u, &ActivityId);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x15u, (__int64)&WPP_d97cd75b7e523f6e3aab445bd1885f2d_Traceguids, a1);
  }
  v3 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IUnknown>::Release((volatile signed __int64 *)a1);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qD(WPP_GLOBAL_Control->Logger, 0x16u, (__int64)&WPP_d97cd75b7e523f6e3aab445bd1885f2d_Traceguids, a1, v3);
  }
  v4 = g_ADGProcess;
  EnterCriticalSection(g_ADGProcess);
  if ( LODWORD(v4[1].DebugInfo)-- == 1 )
  {
    CAudioDGProcess::StartADGTerminationTimer((CAudioDGProcess *)v4);
  }
  LeaveCriticalSection(v4);
  return EtwEventActivityIdControl(4u, &ActivityId);
}
