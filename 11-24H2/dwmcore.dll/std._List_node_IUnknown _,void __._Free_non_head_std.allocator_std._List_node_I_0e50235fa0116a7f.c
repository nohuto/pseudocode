/*
 * XREFs of ??$_Free_non_head@V?$allocator@U?$_List_node@PEAUIUnknown@@PEAX@std@@@std@@@?$_List_node@PEAUIUnknown@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@PEAUIUnknown@@PEAX@std@@@1@PEAU01@@Z
 * Callers:
 *     ??1?$_Hash@V?$_Uset_traits@PEAUIUnknown@@V?$_Uhash_compare@PEAUIUnknown@@U?$hash@PEAUIUnknown@@@std@@U?$equal_to@PEAUIUnknown@@@3@@std@@V?$allocator@PEAUIUnknown@@@3@$0A@@std@@@std@@QEAA@XZ
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 */

void __fastcall std::_List_node<IUnknown *,void *>::_Free_non_head<std::allocator<std::_List_node<IUnknown *,void *>>>(
        __int64 a1,
        _QWORD **a2)
{
  _QWORD *v2; // rcx
  _QWORD *v3; // rbx

  *a2[1] = 0LL;
  v2 = *a2;
  if ( *a2 )
  {
    do
    {
      v3 = (_QWORD *)*v2;
      std::_Deallocate<16,0>(v2, 0x18uLL);
      v2 = v3;
    }
    while ( v3 );
  }
}
