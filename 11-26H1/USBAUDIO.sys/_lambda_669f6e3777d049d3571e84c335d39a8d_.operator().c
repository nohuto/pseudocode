/*
 * XREFs of _lambda_669f6e3777d049d3571e84c335d39a8d_::operator()
 * Callers:
 *     _scope_exit__lambda_669f6e3777d049d3571e84c335d39a8d____::_2_::scope_exit::_scope_exit
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

int __fastcall lambda_669f6e3777d049d3571e84c335d39a8d_::operator()(PIRP **a1)
{
  char v1; // r8
  char v2; // dl
  ULONG *v3; // rax
  __int64 v5; // [rsp+20h] [rbp-38h]

  (**a1)->IoStatus.Status = *(_DWORD *)a1[1];
  IofCompleteRequest(**a1, 0);
  v1 = 1;
  v2 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 5u;
  v3 = &WPP_RECORDER_INITIALIZED;
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v1 = 0;
  }
  if ( v2 || v1 )
  {
    LODWORD(v3) = WPP_RECORDER_AND_TRACE_SF_d(
                    WPP_GLOBAL_Control->Logger,
                    v2,
                    v1,
                    WPP_GLOBAL_Control->AutoLogContext,
                    v5,
                    9u,
                    0x10u,
                    (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
  }
  return (int)v3;
}
