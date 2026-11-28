/*
 * XREFs of ?_FindViewInfoByFrame@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrame@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x1800A88D0
 * Callers:
 *     ?OnPositionChanged@ModalWindowExperienceManager@@UEAAJPEAUIApplicationFrame@@@Z @ 0x1800A8750 (-OnPositionChanged@ModalWindowExperienceManager@@UEAAJPEAUIApplicationFrame@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800506A4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1800C2C54 (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ??4?$shared_ptr@UViewInfoAuto@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800F5A0C (--4-$shared_ptr@UViewInfoAuto@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     _lambda_864298cd80e95d490f2720c0bb5c0bdd_::operator() @ 0x1800FBF88 (_lambda_864298cd80e95d490f2720c0bb5c0bdd_--operator().c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ModalWindowExperienceManager::_FindViewInfoByFrame(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v5; // rdi
  _QWORD *i; // rbx
  char v7; // bp
  __int64 v9; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v10[8]; // [rsp+28h] [rbp-30h] BYREF
  std::_Ref_count_base *v11; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v13; // [rsp+60h] [rbp+8h] BYREF

  v5 = *(_QWORD **)(a1 + 392);
  v13 = a2;
  for ( i = (_QWORD *)*v5; i != v5; i = (_QWORD *)*i )
  {
    v9 = i[2];
    std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
      v10,
      i + 3);
    v7 = lambda_864298cd80e95d490f2720c0bb5c0bdd_::operator()(&v13, &v9);
    if ( v11 )
      std::_Ref_count_base::_Decref(v11);
    if ( v7 )
      break;
  }
  if ( i == *(_QWORD **)(a1 + 392) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x893,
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
