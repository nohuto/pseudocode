/*
 * XREFs of ??$make_unique_ansistring_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@0@PEBD_K@Z
 * Callers:
 *     ?api_query_config@?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@KAJIW4__FC_Query_Flags@@PEAU__FC_Config_Info@@@Z
 *     ?error@config_parser@details@fc@@AEAAJJW4__FC_Report_Kind@@IPEBD@Z
 *     ?save_string@callback_parser@fc_tson@@AEAAJPEBDIPEAGG@Z
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 *     memcpy_s_1
 */

_QWORD *__fastcall wil::make_unique_ansistring_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>>(
        _QWORD *a1,
        _BYTE *a2,
        rsize_t a3,
        const char *a4)
{
  rsize_t v4; // rbx
  _BYTE *v7; // rax
  _BYTE *v8; // rdi
  _QWORD *result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = a3;
  if ( a3 == -1LL )
  {
    if ( !a2 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xDF3,
        (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        a4);
    }
    v4 = -1LL;
    do
    {
      ++v4;
    }
    while ( a2[v4] );
  }
  v7 = wil::details::heap_allocator::allocate(v4 + 1);
  v8 = v7;
  if ( v7 )
  {
    if ( a2 )
    {
      memcpy_s_1(v7, v4 + 1, a2, v4);
    }
    else
    {
      *v7 = 0;
    }
    v8[v4] = 0;
  }
  result = a1;
  *a1 = v8;
  return result;
}
