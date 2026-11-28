/*
 * XREFs of ??$make_unique_ansistring_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@0@PEBD_K@Z @ 0x180267E20
 * Callers:
 *     ?error@config_parser@details@fc@@AEAAJJW4__FC_Report_Kind@@IPEBD@Z @ 0x180272930 (-error@config_parser@details@fc@@AEAAJJW4__FC_Report_Kind@@IPEBD@Z.c)
 *     ?save_string@callback_parser@fc_tson@@AEAAJPEBDIPEAGG@Z @ 0x180273E00 (-save_string@callback_parser@fc_tson@@AEAAJPEBDIPEAGG@Z.c)
 *     ?api_query_config@?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@KAJIW4__FC_Query_Flags@@PEAU__FC_Config_Info@@@Z @ 0x1802F29A4 (-api_query_config@-$config_target@UsemanticSearchQueryMinLength_props@@@fc@@KAJIW4__FC_Query_Fla.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x1800115C8 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     memcpy_s_1 @ 0x1801EDF78 (memcpy_s_1.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18024936C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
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
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        3571LL,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        a4);
    v4 = -1LL;
    do
      ++v4;
    while ( a2[v4] );
  }
  v7 = wil::details::heap_allocator::allocate(v4 + 1);
  v8 = v7;
  if ( v7 )
  {
    if ( a2 )
      memcpy_s_1(v7, v4 + 1, a2, v4);
    else
      *v7 = 0;
    v8[v4] = 0;
  }
  result = a1;
  *a1 = v8;
  return result;
}
