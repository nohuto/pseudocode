/*
 * XREFs of ??$_Uninitialized_move@PEAV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@YAPEAV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18015A2C8
 * Callers:
 *     ??$_Emplace_reallocate@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV21@@Z @ 0x1800B1178 (--$_Emplace_reallocate@V-$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@-$vector@V.c)
 * Callees:
 *     <none>
 */

char *__fastcall std::_Uninitialized_move<std::shared_ptr<Microsoft::Diagnostics::TransitionDef const> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::TransitionDef const>>>(
        char *a1,
        char *a2,
        char *a3)
{
  signed __int64 v4; // rax

  if ( a1 != a2 )
  {
    v4 = a1 - a3;
    do
    {
      *(_QWORD *)a3 = 0LL;
      *((_QWORD *)a3 + 1) = 0LL;
      *(_QWORD *)a3 = *(_QWORD *)&a3[v4];
      *((_QWORD *)a3 + 1) = *(_QWORD *)&a3[v4 + 8];
      *(_QWORD *)&a3[v4] = 0LL;
      *(_QWORD *)&a3[v4 + 8] = 0LL;
      a3 += 16;
    }
    while ( &a3[v4] != a2 );
  }
  return a3;
}
