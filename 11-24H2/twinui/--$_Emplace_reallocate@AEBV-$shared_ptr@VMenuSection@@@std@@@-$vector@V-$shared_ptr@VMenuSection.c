/*
 * XREFs of ??$_Emplace_reallocate@AEBV?$shared_ptr@VMenuSection@@@std@@@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@VMenuSection@@@1@QEAV21@AEBV21@@Z @ 0x18014F8AC
 * Callers:
 *     _lambda_b15c95413d7b5aaae1a7594b009b22a4_::operator() @ 0x180150BF8 (_lambda_b15c95413d7b5aaae1a7594b009b22a4_--operator().c)
 *     ?AddMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEAU?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@PEAI@Z @ 0x180241D04 (-AddMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEAU-$IEventHandler@PEAUIInspectable@@@F.c)
 *     ?_CreateAndSetGlobalToolSection@AppCustomizedMenuMap@@AEAAJPEAUHWND__@@AEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180244C60 (-_CreateAndSetGlobalToolSection@AppCustomizedMenuMap@@AEAAJPEAUHWND__@@AEBV-$vector@UInputDialMe.c)
 * Callees:
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1800C2C54 (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@UViewInfo@NotesManager@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@0@@Z @ 0x1800DA6E8 (--$_Destroy_range@V-$allocator@V-$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@std@@YAXPEAV-$.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DA788 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z @ 0x1800E0ABC (--$_Get_size_of_n@$0BA@@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800ED9E4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Uninitialized_move@PEAV?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@YAPEAV?$shared_ptr@VMenuSection@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$shared_ptr@VMenuSection@@@std@@@0@@Z @ 0x18014FB04 (--$_Uninitialized_move@PEAV-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSect.c)
 */

char *__fastcall std::vector<std::shared_ptr<MenuSection>>::_Emplace_reallocate<std::shared_ptr<MenuSection> const &>(
        __int64 *a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v5; // r15
  __int64 v6; // r14
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  size_t size_of; // rax
  char *v12; // rax
  _QWORD *v13; // rsi
  char *v14; // r15
  __int64 v15; // rdx
  _QWORD *v16; // r8
  __int64 v17; // rcx
  char *result; // rax
  void *v19; // [rsp+20h] [rbp-48h]
  __int64 v20; // [rsp+70h] [rbp+8h]

  v5 = a2 - *a1;
  v6 = (a1[1] - *a1) >> 4;
  v7 = 0xFFFFFFFFFFFFFFFLL;
  if ( v6 == 0xFFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector too long");
  v8 = v6 + 1;
  v9 = (a1[2] - *a1) >> 4;
  v10 = v9 >> 1;
  if ( v9 <= 0xFFFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v7 = v10 + v9;
    if ( v10 + v9 < v8 )
      v7 = v8;
  }
  size_of = std::_Get_size_of_n<16>(v7);
  v12 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v13 = v12;
  v19 = v12;
  v14 = &v12[v5 & 0xFFFFFFFFFFFFFFF0uLL];
  try
  {
    std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
      v14,
      a3);
    v20 = (__int64)v14;
    v15 = a1[1];
    v16 = v13;
    v17 = *a1;
    if ( a2 != v15 )
    {
      std::_Uninitialized_move<std::shared_ptr<MenuSection> *,std::allocator<std::shared_ptr<MenuSection>>>(
        v17,
        a2,
        v13);
      v20 = (__int64)v13;
      v16 = v14 + 16;
      v15 = a1[1];
      v17 = a2;
    }
    std::_Uninitialized_move<std::shared_ptr<MenuSection> *,std::allocator<std::shared_ptr<MenuSection>>>(v17, v15, v16);
    if ( *a1 )
    {
      std::_Destroy_range<std::allocator<std::shared_ptr<NotesManager::ViewInfo>>>(*a1, a1[1]);
      std::_Deallocate<16,0>((void *)*a1, (struct std::nothrow_t *)((a1[2] - *a1) & 0xFFFFFFFFFFFFFFF0uLL));
    }
    *a1 = (__int64)v13;
    a1[1] = (__int64)&v13[2 * v8];
    a1[2] = (__int64)&v13[2 * v7];
    result = v14;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<NotesManager::ViewInfo>>>(v20, (__int64)(v14 + 16));
    std::_Deallocate<16,0>(v19, (struct std::nothrow_t *)(16 * v7));
    throw;
  }
  return result;
}
