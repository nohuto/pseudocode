/*
 * XREFs of ??$_Uninitialized_move@PEAV?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@@2@@std@@YAPEAV?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@@0@@Z @ 0x18016DBFC
 * Callers:
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@@?$vector@V?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@1@QEAV21@AEBV21@@Z @ 0x18011ED80 (--$_Emplace_reallocate@AEBV-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Mi.c)
 * Callees:
 *     <none>
 */

char *__fastcall std::_Uninitialized_move<std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>> *,std::allocator<std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>>>(
        char *a1,
        char *a2,
        char *a3)
{
  signed __int64 v3; // rax

  if ( a1 != a2 )
  {
    v3 = a1 - a3;
    do
    {
      *(_QWORD *)a3 = 0LL;
      *((_QWORD *)a3 + 1) = 0LL;
      *(_QWORD *)a3 = *(_QWORD *)&a3[v3];
      *((_QWORD *)a3 + 1) = *(_QWORD *)&a3[v3 + 8];
      *(_QWORD *)&a3[v3] = 0LL;
      *(_QWORD *)&a3[v3 + 8] = 0LL;
      a3 += 16;
    }
    while ( &a3[v3] != a2 );
  }
  return a3;
}
