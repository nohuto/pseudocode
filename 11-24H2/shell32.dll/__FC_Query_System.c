/*
 * XREFs of __FC_Query_System
 * Callers:
 *     ??0?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@QEAA@IPEBD0Uchange_profile@1@0@Z
 *     ?init_once_static@?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@KAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z
 * Callees:
 *     ?fc_details_GetHostModuleHandle@@YAPEAUHINSTANCE__@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 (*_FC_Query_System())(void)
{
  __int64 (*result)(void); // rax
  HMODULE HostModuleHandle; // rax

  result = (__int64 (*)(void))`__FC_Query_System'::`2'::s_pfnQuerySystem;
  if ( `__FC_Query_System'::`2'::s_pfnQuerySystem )
  {
    return (__int64 (*)(void))result();
  }
  HostModuleHandle = fc_details_GetHostModuleHandle();
  result = (__int64 (*)(void))GetProcAddress(HostModuleHandle, "__FC_Query_System");
  `__FC_Query_System'::`2'::s_pfnQuerySystem = (__int64)result;
  if ( result )
  {
    return (__int64 (*)(void))result();
  }
  return result;
}
