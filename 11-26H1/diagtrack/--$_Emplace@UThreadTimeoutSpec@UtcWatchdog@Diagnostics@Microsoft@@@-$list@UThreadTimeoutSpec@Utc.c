/*
 * XREFs of ??$_Emplace@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAU?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@1@QEAU21@$$QEAUThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@Z @ 0x1802604FC
 * Callers:
 *     ?push_front@?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@QEAAX$$QEAUThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@Z @ 0x18026936C (-push_front@-$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V-$allocator@UThreadTim.c)
 * Callees:
 *     ??2@YAPEAX_KPEAX@Z @ 0x18016D700 (--2@YAPEAX_KPEAX@Z.c)
 *     ??$?0UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@?$_List_node_emplace_op2@V?$allocator@U?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@std@@@1@$$QEAUThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@Z @ 0x18025F4FC (--$-0UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@-$_List_node_emplace_op2@V-$allocato.c)
 *     ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180262224 (--1-$_List_node_emplace_op2@V-$allocator@U-$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostic.c)
 *     ?max_size@?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@QEBA_KXZ @ 0x1802692AC (-max_size@-$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V-$allocator@UThreadTimeo.c)
 */

char *__fastcall std::list<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>::_Emplace<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>(
        __int64 a1,
        __int64 a2,
        const void *a3)
{
  _QWORD *v4; // [rsp+20h] [rbp-88h]
  char *v5; // [rsp+30h] [rbp-78h]
  _QWORD *v6; // [rsp+38h] [rbp-70h]
  __int64 v7; // [rsp+40h] [rbp-68h] BYREF
  char *v8; // [rsp+48h] [rbp-60h]
  __int64 v9; // [rsp+50h] [rbp-58h]
  __int64 v10; // [rsp+58h] [rbp-50h]
  char *v11; // [rsp+60h] [rbp-48h]
  void *v12; // [rsp+68h] [rbp-40h]
  _QWORD *v13; // [rsp+70h] [rbp-38h]
  char *v14; // [rsp+78h] [rbp-30h]
  void *v15; // [rsp+80h] [rbp-28h]
  _QWORD *v16; // [rsp+88h] [rbp-20h]
  char *v17; // [rsp+90h] [rbp-18h]
  char *v18; // [rsp+98h] [rbp-10h]

  v4 = (_QWORD *)(a1 + 8);
  if ( *(_QWORD *)(a1 + 8) == std::list<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>::max_size(a1) )
    std::_Xlength_error("list too long");
  v9 = a1;
  v10 = a1;
  std::_List_node_emplace_op2<std::allocator<std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *>>>::_List_node_emplace_op2<std::allocator<std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *>>>(
    &v7,
    a1,
    a3);
  ++*v4;
  v6 = *(_QWORD **)(a2 + 8);
  v11 = v8;
  v12 = v8;
  v13 = operator new(8LL, v8);
  *v13 = a2;
  v14 = v8 + 8;
  v15 = v8 + 8;
  v16 = operator new(8LL, v8 + 8);
  *v16 = v6;
  v5 = v8;
  v8 = 0LL;
  *(_QWORD *)(a2 + 8) = v5;
  *v6 = v5;
  v17 = v5;
  v18 = v5;
  std::_List_node_emplace_op2<std::allocator<std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *>>>::~_List_node_emplace_op2<std::allocator<std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *>>>(&v7);
  return v18;
}
