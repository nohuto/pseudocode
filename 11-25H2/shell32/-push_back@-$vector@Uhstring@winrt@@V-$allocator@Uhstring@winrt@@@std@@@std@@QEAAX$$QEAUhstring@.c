/*
 * XREFs of ?push_back@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@QEAAX$$QEAUhstring@winrt@@@Z @ 0x1804840E4
 * Callers:
 *     DragTrayShellHostHandler::CheckDataObjectAsync$_ResumeCoro$1 @ 0x18047EE90 (DragTrayShellHostHandler--CheckDataObjectAsync$_ResumeCoro$1.c)
 * Callees:
 *     <none>
 */

void **__fastcall std::vector<winrt::hstring>::push_back(__int64 *a1, void **a2)
{
  void ***v2; // r9
  void **result; // rax

  v2 = (void ***)a1[1];
  if ( v2 == (void ***)a1[2] )
    return std::vector<winrt::hstring>::_Emplace_reallocate<winrt::hstring>(a1, a1[1], a2);
  result = (void **)*a2;
  *a2 = 0LL;
  *v2 = result;
  a1[1] += 8LL;
  return result;
}
