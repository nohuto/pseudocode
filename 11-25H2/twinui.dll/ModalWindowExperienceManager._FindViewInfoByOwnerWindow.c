/*
 * XREFs of ?_FindViewInfoByOwnerWindow@ModalWindowExperienceManager@@AEAAJIAEAV?$shared_ptr@UViewInfoAuto@@@std@@@Z
 * Callers:
 *     ?GetExistingExperienceForOwnerWindow@ModalWindowExperienceManager@@UEAAJIPEAUEventRegistrationToken@@@Z
 * Callees:
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z
 *     ??4?$shared_ptr@UViewInfoAuto@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall ModalWindowExperienceManager::_FindViewInfoByOwnerWindow(__int64 a1, int a2, _QWORD *a3)
{
  _QWORD *v3; // rsi
  __int64 v5; // r13
  _QWORD *i; // rbx
  __int64 v8; // r12
  __int64 v10; // [rsp+28h] [rbp-40h] BYREF
  std::_Ref_count_base *v11; // [rsp+30h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v3 = *(_QWORD **)(a1 + 392);
  v5 = a2;
  for ( i = (_QWORD *)*v3; i != v3; i = (_QWORD *)*i )
  {
    std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
      &v10,
      i + 3);
    v8 = *(_QWORD *)(v10 + 40);
    if ( v11 )
    {
      std::_Ref_count_base::_Decref(v11);
    }
    if ( v8 == v5 )
    {
      break;
    }
  }
  if ( i == *(_QWORD **)(a1 + 392) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2181LL,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)0x80070490LL);
    return 2147943568LL;
  }
  else
  {
    std::shared_ptr<ViewInfoAuto>::operator=(a3, i + 3);
    return 0LL;
  }
}
