/*
 * XREFs of ??$to_hstring@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$0A@@winrt@@YA?AUhstring@0@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z
 * Callers:
 *     ?InvokeDragTrayHostProcess@DragTrayShellHostHandler@@AEAAXAEBUValueSet@Collections@Foundation@Windows@winrt@@@Z
 *     DragTrayShellHostHandler::InvokeDragTrayViaConversation$_ResumeCoro$1
 *     DragTrayShellHostHandler::ProcessDropEventAsync$_ResumeCoro$1
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?precreate_hstring_on_heap@impl@winrt@@YAPEAUshared_hstring_header@12@I@Z
 *     __security_check_cookie
 *     MultiByteToWideChar_0
 */

volatile signed __int32 *__fastcall winrt::to_hstring<std::string,0>(volatile signed __int32 *a1, __int64 a2)
{
  const CHAR *v3; // rsi
  __int64 v4; // r14
  unsigned int v5; // eax
  int cchWideChar; // ebp
  struct winrt::impl::shared_hstring_header *v7; // rbx
  volatile signed __int32 *v9; // [rsp+38h] [rbp-30h] BYREF

  v9 = a1;
  v3 = (const CHAR *)a2;
  if ( *(_QWORD *)(a2 + 24) > 0xFuLL )
  {
    v3 = *(const CHAR **)a2;
  }
  v4 = *(_QWORD *)(a2 + 16);
  v5 = MultiByteToWideChar_0(0xFDE9u, 0, v3, v4, 0LL, 0);
  cchWideChar = v5;
  if ( v5 )
  {
    v7 = winrt::impl::precreate_hstring_on_heap((winrt::impl *)v5);
    MultiByteToWideChar_0(0xFDE9u, 0, v3, v4, *((LPWSTR *)v7 + 2), cchWideChar);
    v9 = 0LL;
    *(_QWORD *)a1 = v7;
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v9);
  }
  else
  {
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)a1 = 0LL;
  }
  return a1;
}
