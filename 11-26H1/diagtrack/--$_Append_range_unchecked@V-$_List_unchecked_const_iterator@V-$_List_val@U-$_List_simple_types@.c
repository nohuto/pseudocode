/*
 * XREFs of ??$_Append_range_unchecked@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@std@@V12@@?$_List_node_insert_op2@V?$allocator@U?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@std@@@std@@@std@@QEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@1@V21@@Z @ 0x18025F868
 * Callers:
 *     ??$_Assign_unchecked@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@std@@V12@@?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@AEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@1@V21@@Z @ 0x18025FC1C (--$_Assign_unchecked@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@UThrea.c)
 * Callees:
 *     ?_Getal@?$vector@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@AEAAAEAV?$allocator@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@XZ @ 0x180167840 (-_Getal@-$vector@U-$pair@V-$basic_string_view@DU-$char_traits@D@std@@@std@@V-$unique_any_t@V-$un.c)
 *     ??2@YAPEAX_KPEAX@Z @ 0x18016D700 (--2@YAPEAX_KPEAX@Z.c)
 *     ??1?$_Alloc_construct_ptr@V?$allocator@U?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180262124 (--1-$_Alloc_construct_ptr@V-$allocator@U-$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@.c)
 *     ?_Allocate@?$_Alloc_construct_ptr@V?$allocator@U?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@std@@@std@@@std@@QEAAXXZ @ 0x180267424 (-_Allocate@-$_Alloc_construct_ptr@V-$allocator@U-$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diag.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_List_node_insert_op2<std::allocator<std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *>>>::_Append_range_unchecked<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>>,std::_Iterator_base0>,std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>>,std::_Iterator_base0>>(
        __int64 *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  __int64 result; // rax
  __int64 v4; // [rsp+28h] [rbp-100h] BYREF
  __int64 v5; // [rsp+30h] [rbp-F8h]
  BOOL v6; // [rsp+38h] [rbp-F0h]
  BOOL v7; // [rsp+3Ch] [rbp-ECh]
  BOOL v8; // [rsp+40h] [rbp-E8h]
  __int64 v9; // [rsp+48h] [rbp-E0h]
  __int64 v10; // [rsp+50h] [rbp-D8h]
  _QWORD *v11; // [rsp+58h] [rbp-D0h]
  void *v12; // [rsp+60h] [rbp-C8h]
  void *v13; // [rsp+68h] [rbp-C0h]
  const void *v14; // [rsp+70h] [rbp-B8h]
  __int64 v15; // [rsp+78h] [rbp-B0h]
  __int64 v16; // [rsp+80h] [rbp-A8h]
  __int64 v17; // [rsp+88h] [rbp-A0h]
  _QWORD *v18; // [rsp+90h] [rbp-98h]
  void *v19; // [rsp+98h] [rbp-90h]
  void *v20; // [rsp+A0h] [rbp-88h]
  const void *v21; // [rsp+A8h] [rbp-80h]
  void *v22; // [rsp+B0h] [rbp-78h]
  void *v23; // [rsp+B8h] [rbp-70h]
  _QWORD *v24; // [rsp+C0h] [rbp-68h]
  __int64 v25; // [rsp+C8h] [rbp-60h]
  void *v26; // [rsp+D0h] [rbp-58h]
  _QWORD *v27; // [rsp+D8h] [rbp-50h]
  __int64 v28; // [rsp+E0h] [rbp-48h]
  __int64 v29; // [rsp+E8h] [rbp-40h]
  __int64 v30; // [rsp+F0h] [rbp-38h]
  __int64 v31; // [rsp+F8h] [rbp-30h]
  __int64 v32; // [rsp+100h] [rbp-28h]
  _QWORD *v34; // [rsp+138h] [rbp+10h]

  v34 = a2;
  v6 = a2 == a3;
  result = v6;
  if ( a2 != a3 )
  {
    v10 = *a1;
    v4 = v10;
    v5 = 0LL;
    if ( !a1[1] )
    {
      std::_Alloc_construct_ptr<std::allocator<std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *>>>::_Allocate(&v4);
      v11 = v34 + 2;
      v14 = v34 + 2;
      v12 = (void *)std::vector<std::pair<std::string_view,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>::_Getal(v5 + 16);
      v31 = *a1;
      v13 = operator new(1264LL, v12);
      qmemcpy(v13, v14, 0x4F0uLL);
      v15 = 0LL;
      v16 = v5;
      v5 = 0LL;
      v17 = v16;
      v9 = v16;
      a1[3] = v16;
      a1[2] = v9;
      ++a1[1];
      v34 = (_QWORD *)*v34;
    }
    while ( 1 )
    {
      v7 = v34 == a3;
      v8 = v34 != a3;
      if ( v34 == a3 )
        break;
      std::_Alloc_construct_ptr<std::allocator<std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *>>>::_Allocate(&v4);
      v18 = v34 + 2;
      v21 = v34 + 2;
      v19 = (void *)std::vector<std::pair<std::string_view,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>::_Getal(v5 + 16);
      v32 = *a1;
      v20 = operator new(1264LL, v19);
      qmemcpy(v20, v21, 0x4F0uLL);
      v22 = (void *)a1[2];
      v23 = v22;
      v24 = operator new(8LL, v22);
      *v24 = v5;
      v25 = v5 + 8;
      v26 = (void *)(v5 + 8);
      v27 = operator new(8LL, (void *)(v5 + 8));
      *v27 = a1[2];
      v28 = 0LL;
      v29 = v5;
      v5 = 0LL;
      v30 = v29;
      a1[2] = v29;
      ++a1[1];
      v34 = (_QWORD *)*v34;
    }
    return std::_Alloc_construct_ptr<std::allocator<std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *>>>(&v4);
  }
  return result;
}
