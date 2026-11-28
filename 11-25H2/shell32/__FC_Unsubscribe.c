/*
 * XREFs of __FC_Unsubscribe @ 0x18027140C
 * Callers:
 *     ??1?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@QEAA@XZ @ 0x1802004D8 (--1-$config_target@UsemanticSearchQueryMinLength_props@@@fc@@QEAA@XZ.c)
 * Callees:
 *     ?fc_details_GetHostModuleHandle@@YAPEAUHINSTANCE__@@XZ @ 0x1801FEB7C (-fc_details_GetHostModuleHandle@@YAPEAUHINSTANCE__@@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

FARPROC __fastcall _FC_Unsubscribe(__int64 a1)
{
  FARPROC result; // rax
  HMODULE HostModuleHandle; // rax

  result = (FARPROC)`__FC_Unsubscribe'::`2'::s_pfnUnsubscribe;
  if ( `__FC_Unsubscribe'::`2'::s_pfnUnsubscribe )
    return (FARPROC)((__int64 (__fastcall *)(__int64))result)(a1);
  HostModuleHandle = fc_details_GetHostModuleHandle();
  result = GetProcAddress(HostModuleHandle, "__FC_Unsubscribe");
  `__FC_Unsubscribe'::`2'::s_pfnUnsubscribe = (__int64)result;
  if ( result )
    return (FARPROC)((__int64 (__fastcall *)(__int64))result)(a1);
  return result;
}
