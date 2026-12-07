/*
 * XREFs of NvmeControllerPerfStateTransition
 * Callers:
 *     NvmeControllerMaxOperationalPower
 *     NvmeControllerPowerActive
 * Callees:
 *     <none>
 */

char __fastcall NvmeControllerPerfStateTransition(__int64 a1)
{
  __int64 v1; // rax
  char v2; // r8
  __int64 v3; // rdx
  __int64 v4; // rcx
  void *Context; // r10
  _PO_FX_PERF_STATE_CHANGE *v6; // r9
  POHANDLE v7; // rcx

  v1 = *(_QWORD *)(a1 + 128);
  v2 = 0;
  v3 = *(_QWORD *)(v1 + 160);
  if ( v3 )
  {
    v4 = *(_QWORD *)(v3 + 8);
    if ( v4 )
    {
      if ( *(_DWORD *)(v1 + 84) == 1 && (*(_DWORD *)(v3 + 176) & 4) != 0 )
      {
        Context = (void *)*(unsigned __int8 *)(v3 + 183);
        if ( *(_BYTE *)(v3 + 182) != (_BYTE)Context
          && !_interlockedbittestandset((volatile signed __int32 *)(v3 + 212), 0) )
        {
          v6 = (_PO_FX_PERF_STATE_CHANGE *)(v4 + 96);
          *(_DWORD *)(v4 + 104) = (_DWORD)Context;
          v7 = *(POHANDLE *)v4;
          v6->Set = 0;
          PoFxIssueComponentPerfStateChange(v7, 0, 0, v6, Context);
          return 1;
        }
      }
    }
  }
  return v2;
}
