/*
 * XREFs of ?s_ManipulationThreadEndpointProc@CManipulationManager@@KAJPEAXPEBXH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?s_EndpointProc@CManipulationManager@@KAJAEBUMessageCallThreadInfo@1@PEBUMsgCallTypeDefinition@@PEAXPEBXH@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CManipulationManager::s_ManipulationThreadEndpointProc(
        char *a1,
        const struct MsgCallTypeDefinition *a2,
        int a3)
{
  unsigned int v6; // edi

  if ( a1 )
  {
    (*(void (__fastcall **)(char *))(*(_QWORD *)a1 + 8LL))(a1);
  }
  v6 = CManipulationManager::s_EndpointProc(
         (const struct CManipulationManager::MessageCallThreadInfo *)(a1 + 32),
         a2,
         (__int64)a1,
         (__int64)a2,
         a3);
  if ( a1 )
  {
    (*(void (__fastcall **)(char *))(*(_QWORD *)a1 + 16LL))(a1);
  }
  return v6;
}
