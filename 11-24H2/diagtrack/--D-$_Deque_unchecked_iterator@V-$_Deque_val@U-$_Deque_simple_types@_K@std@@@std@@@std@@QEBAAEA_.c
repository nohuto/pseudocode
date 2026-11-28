/*
 * XREFs of ??D?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@_K@std@@@std@@@std@@QEBAAEA_KXZ @ 0x18013BD5C
 * Callers:
 *     ?back@?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@QEAAAEA_KXZ @ 0x18021F95C (-back@-$queue@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@QEAAAEA_KXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<unsigned __int64>>>::operator*(
        _QWORD *a1)
{
  return *(_QWORD *)(*(_QWORD *)(*a1 + 8LL) + 8 * ((a1[1] >> 1) & (*(_QWORD *)(*a1 + 16LL) - 1LL))) + 8 * (a1[1] & 1LL);
}
