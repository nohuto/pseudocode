/*
 * XREFs of TcpMppNppEvaluationWorkerRoutine
 * Callers:
 *     <none>
 * Callees:
 *     TcpMppNppEvaluationHelper
 *     WPP_SF_DDDDDD
 */

__int64 TcpMppNppEvaluationWorkerRoutine()
{
  __int64 v0; // rdx
  __int64 v1; // r8
  __int64 v3; // [rsp+20h] [rbp-38h]
  __int64 v4; // [rsp+28h] [rbp-30h]
  __int64 v5; // [rsp+30h] [rbp-28h]
  __int64 v6; // [rsp+38h] [rbp-20h]
  __int64 v7; // [rsp+40h] [rbp-18h]

  TcpMppNppEvaluationHelper();
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level
    && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
  {
    LODWORD(v7) = dword_140232A54;
    LODWORD(v6) = dword_140232A58;
    LODWORD(v5) = dword_140232A5C;
    LODWORD(v4) = dword_140232A64;
    LODWORD(v3) = dword_140232A6C;
    WPP_SF_DDDDDD(WPP_GLOBAL_Control->Logger, v0, v1, (unsigned int)dword_140232A68, v3, v4, v5, v6, v7);
  }
  return (unsigned int)_InterlockedExchange(&dword_140232A70, 0);
}
