/*
 * XREFs of ??0?$deque@_KV?$allocator@_K@std@@@std@@QEAA@AEBV01@@Z @ 0x18002002C
 * Callers:
 *     ?GetWerUploadTimesInTicks@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAA?AV?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@XZ @ 0x1801097F4 (-GetWerUploadTimesInTicks@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAA-AV-$queue@_KV-$dequ.c)
 *     ?GetSuccessfulUploadTimesInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA?AV?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@XZ @ 0x180175770 (-GetSuccessfulUploadTimesInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA-AV-$queue@_KV-$de.c)
 * Callees:
 *     ??$_Emplace_back_internal@AEB_K@?$deque@_KV?$allocator@_K@std@@@std@@AEAAXAEB_K@Z @ 0x180020100 (--$_Emplace_back_internal@AEB_K@-$deque@_KV-$allocator@_K@std@@@std@@AEAAXAEB_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180083EF0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Construct_in_place@U_Container_proxy@std@@PEAU_Container_base12@2@@std@@YAXAEAU_Container_proxy@0@$$QEAPEAU_Container_base12@0@@Z @ 0x1801954AC (--$_Construct_in_place@U_Container_proxy@std@@PEAU_Container_base12@2@@std@@YAXAEAU_Container_pr.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall std::deque<unsigned __int64>::deque<unsigned __int64>(__int64 *a1, _QWORD *a2)
{
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // rbp
  __int64 v8; // [rsp+30h] [rbp-28h]
  __int64 *v9; // [rsp+70h] [rbp+18h] BYREF

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  a1[3] = 0LL;
  a1[4] = 0LL;
  v8 = std::_Allocate<16,std::_Default_allocate_traits,0>(16LL);
  v9 = a1;
  std::_Construct_in_place<std::_Container_proxy,std::_Container_base12 *>(v8, &v9);
  *a1 = v8;
  v4 = a2[3];
  v5 = v4 + a2[4];
  v9 = a1;
  while ( 1 )
  {
    v6 = v4;
    if ( v4 == v5 )
      break;
    std::deque<unsigned __int64>::_Emplace_back_internal<unsigned __int64 const &>(
      a1,
      *(_QWORD *)(a2[1] + 8 * ((a2[2] - 1LL) & (v4 >> 1))) + 8 * (v4 & 1));
    v4 = v6 + 1;
  }
  return a1;
}
