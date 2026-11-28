/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAX$$A6AKPEAX@Z$1?PerfCloseQueryHandle@@YAK0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18014FBD0
 * Callers:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AKPEAX@Z$1?PerfCloseQueryHandle@@YAK0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180159F34 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAX$$A6AKPEAX@Z$1-PerfCloseQueryHandle@@.c)
 *     ?UpdateTraceSessionDetails@TraceSessionUsage@Diagnostics@Microsoft@@QEAAJAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x18031075C (-UpdateTraceSessionDetails@TraceSessionUsage@Diagnostics@Microsoft@@QEAAJAEAV-$map@V-$basic_stri.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall wil::details::unique_storage<wil::details::resource_policy<void *,unsigned long (void *),&unsigned long PerfCloseQueryHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,unsigned long (void *),&unsigned long PerfCloseQueryHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
        void **a1)
{
  void *v1; // rcx
  ULONG result; // eax

  v1 = *a1;
  if ( v1 )
    return PerfCloseQueryHandle(v1);
  return result;
}
