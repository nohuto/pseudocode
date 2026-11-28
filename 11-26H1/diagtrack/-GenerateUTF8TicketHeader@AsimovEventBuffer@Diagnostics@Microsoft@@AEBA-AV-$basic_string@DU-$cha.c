/*
 * XREFs of ?GenerateUTF8TicketHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x18011ABA4
 * Callers:
 *     ?Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AUAsimovConstantEventBuffer@23@XZ @ 0x180119BB8 (-Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AUAsimovConstantEventBuffer@23@XZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x18009A764 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x18011AD64 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?reserve@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K@Z @ 0x18011AF08 (-reserve@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18011B458 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18011C340 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_ea_18011C340.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$_Integral_to_string@D_K@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@_K@Z @ 0x1801DCE34 (--$_Integral_to_string@D_K@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@0@_.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::AsimovEventBuffer::GenerateUTF8TicketHeader(__int64 a1, _QWORD *a2)
{
  char v4; // bp
  int v5; // r15d
  __int64 v6; // rax
  __int64 v7; // rcx
  _QWORD *v8; // rax
  __int64 v10; // rdi
  int v11; // ebx
  const char *v12; // r9
  _UNICODE_STRING *v13; // rax
  _QWORD v14[2]; // [rsp+28h] [rbp-60h] BYREF
  _QWORD v15[4]; // [rsp+38h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v14[1] = a2;
  v4 = 0;
  std::string::string((__int64)a2);
  v5 = 1;
  std::string::reserve(a2);
  v6 = **(_QWORD **)(a1 + 48);
  v14[0] = v6;
  while ( !*(_BYTE *)(v6 + 25) )
  {
    v4 = 1;
    v10 = *(_QWORD *)(v6 + 64);
    v11 = *(_DWORD *)(v6 + 72);
    std::string::append(a2);
    std::_Integral_to_string<char,unsigned __int64>(v15, v10);
    v5 |= 2u;
    std::string::append(a2, v15);
    std::string::_Tidy_deallocate(v15);
    std::string::append(a2);
    v13 = (_UNICODE_STRING *)&Microsoft::Diagnostics::AsimovEventBuffer::k_userIdentifierHeaderPrefixes;
    do
    {
      if ( v11 == *(_DWORD *)&v13->Length )
        break;
      v13 = (_UNICODE_STRING *)((char *)v13 + 24);
    }
    while ( v13 != &stru_180479280 );
    if ( v13 == &stru_180479280 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xE8,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimoveventbuffer.cpp",
        v12);
    std::string::append(a2);
    std::string::append(a2);
    std::string::append(a2);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,unsigned long>>>,std::_Iterator_base0>::operator++(v14);
    v6 = v14[0];
  }
  if ( v4 )
  {
    v7 = a2[2] - 1LL;
    a2[2] = v7;
    v8 = a2;
    if ( a2[3] > 0xFuLL )
      v8 = (_QWORD *)*a2;
    *((_BYTE *)v8 + v7) = 0;
  }
  return a2;
}
