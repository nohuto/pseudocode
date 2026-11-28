/*
 * XREFs of ??0?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@_K@std@@@std@@@std@@QEAA@_KPEBU_Container_base12@1@@Z @ 0x18014D39C
 * Callers:
 *     ?back@?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@QEAAAEA_KXZ @ 0x18021E620 (-back@-$queue@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@QEAAAEA_KXZ.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<unsigned __int64>>>::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<unsigned __int64>>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  _QWORD *result; // rax

  *a1 = a3;
  result = a1;
  a1[1] = a2;
  return result;
}
