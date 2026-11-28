/*
 * XREFs of ??$_Integral_to_string@DH@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@H@Z @ 0x18018DCA8
 * Callers:
 *     ?Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AUAsimovConstantEventBuffer@23@XZ @ 0x180018B28 (-Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AUAsimovConstantEventBuffer@23@XZ.c)
 *     ?name@exception@detail@json_abi_v3_11_2@nlohmann@@KA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV56@H@Z @ 0x1801E5010 (-name@exception@detail@json_abi_v3_11_2@nlohmann@@KA-AV-$basic_string@DU-$char_traits@D@std@@V-$.c)
 * Callees:
 *     ??$_Construct@$00PEBD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXQEBD_K@Z @ 0x180080980 (--$_Construct@$00PEBD@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXQEBD_K@Z.c)
 *     ??$_UIntegral_to_buff@DI@std@@YAPEADPEADI@Z @ 0x18018DD40 (--$_UIntegral_to_buff@DI@std@@YAPEADPEADI@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

_QWORD *__fastcall std::_Integral_to_string<char,int>(_QWORD *a1, int a2)
{
  __int64 v3; // rax
  __int64 v4; // r10
  _BYTE v6[3]; // [rsp+45h] [rbp-13h] BYREF

  if ( a2 >= 0 )
  {
    v3 = std::_UIntegral_to_buff<char,unsigned int>(v6);
  }
  else
  {
    v3 = std::_UIntegral_to_buff<char,unsigned int>(v6) - 1;
    *(_BYTE *)v3 = 45;
  }
  *(_OWORD *)a1 = 0LL;
  a1[2] = v4;
  a1[3] = v4;
  if ( (_BYTE *)v3 == v6 )
  {
    a1[2] = v4;
    a1[3] = 15LL;
    *(_BYTE *)a1 = v4;
  }
  else
  {
    std::string::_Construct<1,char const *>(a1, (const void *)v3, (size_t)&v6[-v3]);
  }
  return a1;
}
