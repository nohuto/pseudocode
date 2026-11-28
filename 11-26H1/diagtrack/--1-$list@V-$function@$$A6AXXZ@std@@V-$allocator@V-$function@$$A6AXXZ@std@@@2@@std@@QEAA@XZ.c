/*
 * XREFs of ??1?$list@V?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@QEAA@XZ @ 0x18019F610
 * Callers:
 *     _Microsoft::Diagnostics::TpSerialWork::TpSerialWork_::_1_::dtor$0 @ 0x18036BF13 (_Microsoft--Diagnostics--TpSerialWork--TpSerialWork_--_1_--dtor$0.c)
 * Callees:
 *     ??$_Freenode@V?$allocator@U?$_List_node@V?$function@$$A6AXXZ@std@@PEAX@std@@@std@@@?$_List_node@V?$function@$$A6AXXZ@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@V?$function@$$A6AXXZ@std@@PEAX@std@@@1@PEAU01@@Z @ 0x18013CF04 (--$_Freenode@V-$allocator@U-$_List_node@V-$function@$$A6AXXZ@std@@PEAX@std@@@std@@@-$_List_node@.c)
 */

__int64 __fastcall std::list<std::function<void (void)>>::~list<std::function<void (void)>>(_QWORD *a1)
{
  _QWORD **v1; // rdx
  _QWORD *v3; // rdx
  _QWORD *v5; // rbx

  v1 = (_QWORD **)*a1;
  **(_QWORD **)(*a1 + 8LL) = 0LL;
  v3 = *v1;
  if ( v3 )
  {
    do
    {
      v5 = (_QWORD *)*v3;
      std::_List_node<std::function<void (void)>,void *>::_Freenode<std::allocator<std::_List_node<std::function<void (void)>,void *>>>(
        (__int64)a1,
        (__int64)v3);
      v3 = v5;
    }
    while ( v5 );
  }
  return std::_Deallocate<16>(*a1, 80LL);
}
