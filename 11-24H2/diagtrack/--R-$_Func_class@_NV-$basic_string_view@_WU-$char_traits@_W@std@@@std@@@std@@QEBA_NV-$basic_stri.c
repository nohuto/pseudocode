/*
 * XREFs of ??R?$_Func_class@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@std@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18018F4E0
 * Callers:
 *     ?CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00PEAVEscalationWorkItemState@34@_NKPEAKK2PEAHPEAV?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@6@PEAV?$function@$$A6AJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z@6@@Z @ 0x18015636C (-CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     ?Inspect@CustomInspector@Diagnostics@Microsoft@@UEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180318A50 (-Inspect@CustomInspector@Diagnostics@Microsoft@@UEBA_NV-$basic_string_view@_WU-$char_traits@_W@s.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall std::_Func_class<bool,std::wstring_view>::operator()(__int64 a1)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)(a1 + 56);
  if ( !v1 )
  {
    std::_Xbad_function_call();
    __debugbreak();
  }
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
}
