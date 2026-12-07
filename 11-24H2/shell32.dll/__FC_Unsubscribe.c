/*
 * XREFs of __FC_Unsubscribe
 * Callers:
 *     ??1?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@QEAA@XZ
 * Callees:
 *     ?fc_details_GetHostModuleHandle@@YAPEAUHINSTANCE__@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

FARPROC __fastcall _FC_Unsubscribe(__int64 a1)
{
  FARPROC result; // rax
  HMODULE HostModuleHandle; // rax

  result = (FARPROC)`__FC_Unsubscribe'::`2'::s_pfnUnsubscribe;
  if ( `__FC_Unsubscribe'::`2'::s_pfnUnsubscribe )
  {
    return (FARPROC)result(a1);
  }
  HostModuleHandle = fc_details_GetHostModuleHandle();
  result = GetProcAddress(HostModuleHandle, "__FC_Unsubscribe");
  `__FC_Unsubscribe'::`2'::s_pfnUnsubscribe = (__int64)result;
  if ( result )
  {
    return (FARPROC)result(a1);
  }
  return result;
}
