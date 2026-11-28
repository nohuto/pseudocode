/*
 * XREFs of ?_Lrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x18021E144
 * Callers:
 *     ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x18021D3E8 (-_Extract@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Mi.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@std@@@2@QEAU32@@Z @ 0x18021DD7C (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKUThreadState@UtcWatchdog@Diagnostic.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>>::_Lrotate(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax
  _QWORD *v3; // [rsp+0h] [rbp-18h]

  v3 = *(_QWORD **)(a2 + 16);
  *(_QWORD *)(a2 + 16) = *v3;
  if ( !*(_BYTE *)(*v3 + 25LL) )
    *(_QWORD *)(*v3 + 8LL) = a2;
  v3[1] = *(_QWORD *)(a2 + 8);
  if ( a2 == *(_QWORD *)(*(_QWORD *)a1 + 8LL) )
  {
    *(_QWORD *)(*(_QWORD *)a1 + 8LL) = v3;
  }
  else if ( a2 == **(_QWORD **)(a2 + 8) )
  {
    **(_QWORD **)(a2 + 8) = v3;
  }
  else
  {
    *(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL) = v3;
  }
  *v3 = a2;
  result = a2;
  *(_QWORD *)(a2 + 8) = v3;
  return result;
}
