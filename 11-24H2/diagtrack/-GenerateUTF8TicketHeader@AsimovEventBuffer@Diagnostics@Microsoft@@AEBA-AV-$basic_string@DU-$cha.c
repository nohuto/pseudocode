/*
 * XREFs of ?GenerateUTF8TicketHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x18002853C
 * Callers:
 *     ?Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AUAsimovConstantEventBuffer@23@XZ @ 0x180018B28 (-Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AUAsimovConstantEventBuffer@23@XZ.c)
 * Callees:
 *     ?_Eos@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAX_K@Z @ 0x180027DD0 (-_Eos@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAX_K@Z.c)
 *     ?reserve@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K@Z @ 0x180028890 (-reserve@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x180029240 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x1800293C8 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?to_string@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@_K@Z @ 0x180029400 (-to_string@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@1@_K@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAPEBDXZ @ 0x18004CFC0 (-_Myptr@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAPEBDXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175D40 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBA_NXZ @ 0x180177140 (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CAXAEAV?$allocator@D@2@QEAD_K@Z @ 0x180177150 (-_Deallocate_for_capacity@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@CAXAEAV-$.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::AsimovEventBuffer::GenerateUTF8TicketHeader(__int64 a1, _QWORD *a2)
{
  char v4; // bp
  __int64 *v5; // rbx
  __int64 v7; // r15
  __int64 v8; // r12
  __int64 v9; // rsi
  int v10; // edi
  __int64 v11; // rax
  const char *v12; // r9
  _UNICODE_STRING *v13; // rax
  __int64 **v14; // rax
  __int64 *i; // rax
  __int64 *j; // rcx
  _QWORD v17[4]; // [rsp+30h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v4 = 0;
  *(_OWORD *)a2 = 0LL;
  a2[2] = 0LL;
  a2[2] = 0LL;
  a2[3] = 15LL;
  *(_BYTE *)a2 = 0;
  std::string::reserve(a2, *(_QWORD *)(a1 + 56) << 10);
  v5 = **(__int64 ***)(a1 + 48);
  while ( !*((_BYTE *)v5 + 25) )
  {
    v4 = 1;
    v7 = std::_String_val<std::_Simple_types<char>>::_Myptr(v5 + 4);
    v8 = v5[6];
    v9 = v5[8];
    v10 = *((_DWORD *)v5 + 18);
    std::string::append(a2, "\"", 1LL);
    v11 = std::to_string(v17, v9);
    std::string::append(a2, v11);
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<char>>::_Large_mode_engaged(v17) )
      std::string::_Deallocate_for_capacity(v17, v17[0], v17[3]);
    std::string::append(a2, "\"=\"", 3LL);
    v13 = (_UNICODE_STRING *)&Microsoft::Diagnostics::AsimovEventBuffer::k_userIdentifierHeaderPrefixes;
    do
    {
      if ( v10 == *(_DWORD *)&v13->Length )
        break;
      v13 = (_UNICODE_STRING *)((char *)v13 + 24);
    }
    while ( v13 != &stru_180466280 );
    if ( v13 == &stru_180466280 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xE8,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimoveventbuffer.cpp",
        v12);
    std::string::append(a2, v13->Buffer, *(_QWORD *)&v13[1].Length);
    std::string::append(a2, v7, v8);
    std::string::append(a2, "\";", 2LL);
    v14 = (__int64 **)v5[2];
    if ( *((_BYTE *)v14 + 25) )
    {
      for ( i = (__int64 *)v5[1]; !*((_BYTE *)i + 25) && v5 == (__int64 *)i[2]; i = (__int64 *)i[1] )
        v5 = i;
      v5 = i;
    }
    else
    {
      v5 = (__int64 *)v5[2];
      for ( j = *v14; !*((_BYTE *)j + 25); j = (__int64 *)*j )
        v5 = j;
    }
  }
  if ( v4 )
    std::string::_Eos(a2, a2[2] - 1LL);
  return a2;
}
