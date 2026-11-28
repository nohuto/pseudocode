/*
 * XREFs of ??$_Reallocate_grow_by@V_lambda_1_@?1???$_Insert@D@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV23@_KQEBD0@Z@_KPEBD_K@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_1_@?1???$_Insert@D@01@AEAAAEAV01@0QEBD0@Z@_KPEBD3@Z @ 0x180175CE4
 * Callers:
 *     ??$_Insert@D@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KQEBD0@Z @ 0x180129BA0 (--$_Insert@D@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAAEAV01@_KQEBD0@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801229B4 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ?_Xlength@?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@CAXXZ @ 0x180122B04 (-_Xlength@-$vector@UTestIdentifier@details@tip2@@U-$allocator@UTestIdentifier@details@tip2@@@det.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801234F8 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Calculate_growth@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CA_K_K00@Z @ 0x18012AB10 (-_Calculate_growth@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@CA_K_K00@Z.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

char *__fastcall ____Reallocate_grow_by_V_lambda_1___1_____Insert_D___basic_string_DU__char_traits_D_std__V__allocator_D_2__std__AEAAAEAV23__KQEBD0_Z__KPEBD_K___basic_string_DU__char_traits_D_std__V__allocator_D_2__std__AEAAAEAV01__KV_lambda_1___1_____Insert_D_01_AEAAAEAV01_0QEBD0_Z__KPEBD3_Z(
        char *Src,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        size_t Size)
{
  __int64 v6; // r15
  unsigned __int64 v8; // rbp
  __int64 v9; // rdi
  unsigned __int64 v10; // rbx
  char *v11; // rax
  char *v12; // r14
  char *v13; // rdi
  void *v14; // rbx

  v6 = *((_QWORD *)Src + 2);
  if ( 0x7FFFFFFFFFFFFFFFLL - v6 < a2 )
    std::vector<tip2::details::TestIdentifier,tip2::details_abi::allocator<tip2::details::TestIdentifier>>::_Xlength(Src);
  v8 = *((_QWORD *)Src + 3);
  v9 = v6 + a2;
  v10 = std::string::_Calculate_growth(v6 + a2, v8, 0x7FFFFFFFFFFFFFFFuLL);
  v11 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(v10 + 1);
  v12 = v11;
  *((_QWORD *)Src + 2) = v9;
  *((_QWORD *)Src + 3) = v10;
  v13 = &v11[Size];
  if ( v8 <= 0xF )
  {
    memcpy_0(v11, "TestResult", Size);
    memcpy_0(v13, Src, v6 + 1);
  }
  else
  {
    v14 = *(void **)Src;
    memcpy_0(v11, "TestResult", Size);
    memcpy_0(v13, v14, v6 + 1);
    std::_Deallocate<16>(v14, v8 + 1);
  }
  *(_QWORD *)Src = v12;
  return Src;
}
