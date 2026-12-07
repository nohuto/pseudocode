/*
 * XREFs of __FC_Query_Config
 * Callers:
 *     ?api_query_config@?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@KAJIW4__FC_Query_Flags@@PEAU__FC_Config_Info@@@Z
 * Callees:
 *     ?fc_details_GetHostModuleHandle@@YAPEAUHINSTANCE__@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall _FC_Query_Config(unsigned int a1, unsigned int a2, __int64 a3)
{
  FARPROC ProcAddress; // rax
  HMODULE HostModuleHandle; // rax

  ProcAddress = (FARPROC)`__FC_Query_Config'::`2'::s_pfnQueryConfig;
  if ( `__FC_Query_Config'::`2'::s_pfnQueryConfig )
  {
    return ProcAddress(a1, a2, a3);
  }
  HostModuleHandle = fc_details_GetHostModuleHandle();
  ProcAddress = GetProcAddress(HostModuleHandle, "__FC_Query_Config");
  `__FC_Query_Config'::`2'::s_pfnQueryConfig = (__int64)ProcAddress;
  if ( ProcAddress )
  {
    return ProcAddress(a1, a2, a3);
  }
  else
  {
    return 2147500033LL;
  }
}
