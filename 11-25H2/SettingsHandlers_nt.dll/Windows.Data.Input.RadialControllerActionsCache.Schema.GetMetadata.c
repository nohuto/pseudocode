/*
 * XREFs of ?GetMetadata@Schema@RadialControllerActionsCache@Input@Data@Windows@@SA?AUMetadata@bond@@XZ
 * Callers:
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionsCache::Schema::metadata__
 * Callees:
 *     ??$_Copy_nodes@$0A@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@1@PEAU21@0@Z
 *     ??$_Emplace_hint@AEBU?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@1@QEAU21@AEBU?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@1@@Z
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@1@@Z
 *     ??$_Reallocate_for@V_lambda_66f57f934f28d61049862f64df852ff0_@@PEBD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_66f57f934f28d61049862f64df852ff0_@@PEBD@Z
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     __security_check_cookie
 *     memmove_0
 */

// Hidden C++ exception states: #wind=10
void **Windows::Data::Input::RadialControllerActionsCache::Schema::GetMetadata()
{
  _QWORD *v0; // rbx
  size_t *v1; // rdi
  _QWORD *v2; // rax
  __int64 v3; // r8
  _BYTE *v4; // rbx
  __int64 v5; // r8
  _BYTE *v6; // rbx
  _QWORD *v7; // rbx
  __int64 **v8; // rdx
  __int64 *i; // r8
  __int64 v10; // rax
  __int64 j; // rdx
  void *Block[2]; // [rsp+28h] [rbp-71h] BYREF
  void **v14; // [rsp+40h] [rbp-59h]
  _OWORD v15[2]; // [rsp+60h] [rbp-39h] BYREF
  _BYTE v16[12]; // [rsp+80h] [rbp-19h] BYREF
  int v17; // [rsp+8Ch] [rbp-Dh]
  __m128i si128; // [rsp+90h] [rbp-9h]
  _BYTE v19[14]; // [rsp+A0h] [rbp+7h] BYREF
  __int16 v20; // [rsp+AEh] [rbp+15h]
  __m128i v21; // [rsp+B0h] [rbp+17h]
  __int128 v22; // [rsp+C0h] [rbp+27h]
  __m128i v23; // [rsp+D0h] [rbp+37h]
  __int64 v24; // [rsp+E0h] [rbp+47h] BYREF

  v14 = &Windows::Data::Input::RadialControllerActionsCache::Schema::metadata;
  v15[0] = 0LL;
  *(_QWORD *)&v15[0] = operator new(32LL);
  v15[1] = _mm_load_si128((const __m128i *)&_xmm);
  strcpy(*(char **)&v15[0], "CloudData.ConflictPolicy");
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  qmemcpy(v16, "LastWriterWi", sizeof(v16));
  v17 = *(unsigned __int16 *)"ns";
  v21 = _mm_load_si128((const __m128i *)&_xmm);
  qmemcpy(v19, "CloudData.Scop", sizeof(v19));
  v20 = (unsigned __int8)aClouddataScope[14];
  v22 = 0LL;
  v23 = _mm_load_si128((const __m128i *)&_xmm);
  LODWORD(v22) = *(_DWORD *)"Local";
  WORD2(v22) = (unsigned __int8)aLocal[4];
  *(_OWORD *)Block = 0LL;
  v0 = operator new(96LL);
  *v0 = v0;
  v0[1] = v0;
  v0[2] = v0;
  *((_WORD *)v0 + 12) = 257;
  Block[0] = v0;
  v1 = (size_t *)v15;
  do
  {
    std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::_Emplace_hint<std::pair<std::string const,std::string> const &>(
      (__int64 *)Block,
      (__int64)v0,
      v1);
    v1 += 8;
  }
  while ( v1 != (size_t *)&v24 );
  *(_OWORD *)&Windows::Data::Input::RadialControllerActionsCache::Schema::metadata = 0LL;
  *(_QWORD *)&xmmword_18042FEB0 = 0LL;
  *((_QWORD *)&xmmword_18042FEB0 + 1) = 15LL;
  LOBYTE(Windows::Data::Input::RadialControllerActionsCache::Schema::metadata) = 0;
  *(_OWORD *)&xmmword_18042FEC0 = 0LL;
  *(_QWORD *)&xmmword_18042FED0 = 0LL;
  *((_QWORD *)&xmmword_18042FED0 + 1) = 15LL;
  LOBYTE(xmmword_18042FEC0) = 0;
  qword_18042FEE0 = 0LL;
  qword_18042FEE8 = 0LL;
  v2 = operator new(96LL);
  *v2 = v2;
  v2[1] = v2;
  v2[2] = v2;
  *((_WORD *)v2 + 12) = 257;
  qword_18042FEE0 = v2;
  dword_18042FEF0 = 0;
  qword_18042FEF8 = 0LL;
  qword_18042FF00 = 0LL;
  qword_18042FF08 = 0LL;
  xmmword_18042FF10 = 0LL;
  *(_QWORD *)&xmmword_18042FF20 = 0LL;
  *((_QWORD *)&xmmword_18042FF20 + 1) = 15LL;
  LOBYTE(xmmword_18042FF10) = 0;
  xmmword_18042FF30 = 0LL;
  *(_QWORD *)&xmmword_18042FF40 = 0LL;
  *((_QWORD *)&xmmword_18042FF40 + 1) = 7LL;
  LOWORD(xmmword_18042FF30) = 0;
  byte_18042FF50 = 0;
  if ( *((_QWORD *)&xmmword_18042FEB0 + 1) < 0x1CuLL )
  {
    std::string::_Reallocate_for<_lambda_66f57f934f28d61049862f64df852ff0_,char const *>(
      (__int64)&Windows::Data::Input::RadialControllerActionsCache::Schema::metadata,
      0x1CuLL,
      v3,
      "RadialControllerActionsCache");
  }
  else
  {
    v4 = Windows::Data::Input::RadialControllerActionsCache::Schema::metadata;
    *(_QWORD *)&xmmword_18042FEB0 = 28LL;
    memmove_0(
      Windows::Data::Input::RadialControllerActionsCache::Schema::metadata,
      "RadialControllerActionsCache",
      0x1CuLL);
    v4[28] = 0;
  }
  if ( *((_QWORD *)&xmmword_18042FED0 + 1) < 0x2FuLL )
  {
    std::string::_Reallocate_for<_lambda_66f57f934f28d61049862f64df852ff0_,char const *>(
      (__int64)&xmmword_18042FEC0,
      0x2FuLL,
      v5,
      "Windows.Data.Input.RadialControllerActionsCache");
  }
  else
  {
    v6 = xmmword_18042FEC0;
    *(_QWORD *)&xmmword_18042FED0 = 47LL;
    memmove_0(xmmword_18042FEC0, "Windows.Data.Input.RadialControllerActionsCache", 0x2FuLL);
    v6[47] = 0;
  }
  v7 = qword_18042FEE0;
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,std::string>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::string const,std::string>,void *>>>(
    (__int64)&qword_18042FEE0,
    (__int64)&qword_18042FEE0,
    *((__int64 **)qword_18042FEE0 + 1));
  v7[1] = v7;
  *v7 = v7;
  v7[2] = v7;
  qword_18042FEE8 = 0LL;
  *((_QWORD *)qword_18042FEE0 + 1) = std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::_Copy_nodes<0>(
                                       (char **)&qword_18042FEE0,
                                       *((_QWORD *)Block[0] + 1),
                                       (__int64)qword_18042FEE0);
  qword_18042FEE8 = (__int64)Block[1];
  v8 = (__int64 **)*((_QWORD *)qword_18042FEE0 + 1);
  if ( *((_BYTE *)v8 + 25) )
  {
    *(_QWORD *)qword_18042FEE0 = qword_18042FEE0;
    *((_QWORD *)qword_18042FEE0 + 2) = qword_18042FEE0;
  }
  else
  {
    for ( i = *v8; !*((_BYTE *)i + 25); i = (__int64 *)*i )
    {
      v8 = (__int64 **)i;
    }
    *(_QWORD *)qword_18042FEE0 = v8;
    v10 = *((_QWORD *)qword_18042FEE0 + 1);
    for ( j = *(_QWORD *)(v10 + 16); !*(_BYTE *)(j + 25); j = *(_QWORD *)(j + 16) )
    {
      v10 = j;
    }
    *((_QWORD *)qword_18042FEE0 + 2) = v10;
  }
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,std::string>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::string const,std::string>,void *>>>(
    (__int64)Block,
    (__int64)Block,
    *((__int64 **)Block[0] + 1));
  operator delete(Block[0]);
  `eh vector destructor iterator'(
    (char *)v15,
    64LL,
    2LL,
    (void (__fastcall *)(char *))std::pair<std::string const,std::string>::~pair<std::string const,std::string>);
  return &Windows::Data::Input::RadialControllerActionsCache::Schema::metadata;
}
