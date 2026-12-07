/*
 * XREFs of ??$_Emplace_reallocate@V?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@@?$vector@V?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@V?$allocator@V?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@1@QEAV21@$$QEAV21@@Z
 * Callers:
 *     ?AddViewInfo@TextUIViewRegistry@KeyboardHosting@@QEAA_NV?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAV?$shared_ptr@UFlyoutInstanceRecord@SnapFlyoutHost@@@std@@V?$allocator@V?$shared_ptr@UFlyoutInstanceRecord@SnapFlyoutHost@@@std@@@2@@std@@YAPEAV?$shared_ptr@UFlyoutInstanceRecord@SnapFlyoutHost@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$shared_ptr@UFlyoutInstanceRecord@SnapFlyoutHost@@@std@@@0@@Z
 *     ?_Calculate_growth@?$vector@V?$shared_ptr@UPeoplePaneViewInfo@@@std@@V?$allocator@V?$shared_ptr@UPeoplePaneViewInfo@@@std@@@2@@std@@AEBA_K_K@Z
 *     ?_Change_array@?$vector@V?$shared_ptr@UGameMruItem@@@std@@V?$allocator@V?$shared_ptr@UGameMruItem@@@std@@@2@@std@@AEAAXQEAV?$shared_ptr@UGameMruItem@@@2@_K1@Z
 *     ?_Xlength@?$vector@U?$com_ptr@UIApplicationView@@@winrt@@V?$allocator@U?$com_ptr@UIApplicationView@@@winrt@@@std@@@std@@CAXXZ
 */

char *__fastcall std::vector<std::shared_ptr<KeyboardHosting::TextUIViewInfo>>::_Emplace_reallocate<std::shared_ptr<KeyboardHosting::TextUIViewInfo>>(
        _QWORD *a1,
        char *a2,
        _QWORD *a3)
{
  unsigned __int64 v6; // rdi
  __int64 v7; // rax
  __int64 v8; // r12
  __int64 v9; // r15
  __int64 size_of; // rax
  char *v11; // rdi
  char *v12; // rdx
  char *v13; // r8
  char *v14; // rcx
  char *v15; // r11
  __int64 v16; // r10
  char *v18; // [rsp+20h] [rbp-38h]

  v6 = (unsigned __int64)&a2[-*a1];
  v7 = (__int64)(a1[1] - *a1) >> 4;
  if ( v7 == 0xFFFFFFFFFFFFFFFLL )
  {
    std::vector<winrt::com_ptr<IApplicationView>>::_Xlength();
  }
  v8 = v7 + 1;
  v9 = std::vector<std::shared_ptr<PeoplePaneViewInfo>>::_Calculate_growth(a1, v7 + 1);
  size_of = std::_Get_size_of_n<16>(v9);
  v18 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v11 = &v18[v6 & 0xFFFFFFFFFFFFFFF0uLL];
  *(_QWORD *)v11 = 0LL;
  *((_QWORD *)v11 + 1) = 0LL;
  *(_QWORD *)v11 = *a3;
  *((_QWORD *)v11 + 1) = a3[1];
  *a3 = 0LL;
  a3[1] = 0LL;
  v12 = (char *)a1[1];
  v13 = v18;
  v14 = (char *)*a1;
  if ( a2 != v12 )
  {
    std::_Uninitialized_move<std::shared_ptr<SnapFlyoutHost::FlyoutInstanceRecord> *,std::allocator<std::shared_ptr<SnapFlyoutHost::FlyoutInstanceRecord>>>(
      v14,
      a2,
      v18);
    v13 = v15;
    v12 = (char *)a1[1];
    v14 = a2;
  }
  std::_Uninitialized_move<std::shared_ptr<SnapFlyoutHost::FlyoutInstanceRecord> *,std::allocator<std::shared_ptr<SnapFlyoutHost::FlyoutInstanceRecord>>>(
    v14,
    v12,
    v13);
  std::vector<std::shared_ptr<GameMruItem>>::_Change_array((__int64)a1, v16, v8, v9);
  return v11;
}
