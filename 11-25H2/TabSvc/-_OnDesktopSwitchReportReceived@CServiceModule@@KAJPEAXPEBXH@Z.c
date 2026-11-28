/*
 * XREFs of ?_OnDesktopSwitchReportReceived@CServiceModule@@KAJPEAXPEBXH@Z @ 0x1800299F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180015EE8 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ??2@YAPEAX_K@Z @ 0x180016D54 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180017128 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180026310 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?_Growmap@?$deque@UtagDESKTOP_SWITCH_REPORT@@V?$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@@IEAAX_K@Z @ 0x180028E28 (-_Growmap@-$deque@UtagDESKTOP_SWITCH_REPORT@@V-$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18002C214 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_N.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CServiceModule::_OnDesktopSwitchReportReceived(void *a1, _DWORD *a2, int a3)
{
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // rbx
  __int64 v8; // rbx
  __int64 v9; // rcx
  void *v10; // rcx
  __int64 v11; // rcx
  void *v12; // rdx
  RTL_SRWLOCK *v14; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl);
  if ( a2 && a3 >= 12 )
  {
    AcquireSRWLockExclusive(&stru_18004C410);
    v14 = &stru_18004C410;
    v5 = qword_18004C438;
    v6 = qword_18004C428;
    if ( qword_18004C428 <= (unsigned __int64)(qword_18004C438 + 1) )
    {
      std::deque<tagDESKTOP_SWITCH_REPORT>::_Growmap(&qword_18004C418);
      v5 = qword_18004C438;
      v6 = qword_18004C428;
    }
    v7 = v6 - 1;
    qword_18004C430 &= v7;
    v8 = (v5 + qword_18004C430) & v7;
    v9 = qword_18004C420;
    if ( !*(_QWORD *)(qword_18004C420 + 8 * v8) )
    {
      v10 = operator new(0xCuLL);
      if ( !v10 )
        std::_Xbad_alloc();
      *(_QWORD *)(qword_18004C420 + 8 * v8) = v10;
      v9 = qword_18004C420;
    }
    v11 = *(_QWORD *)(v9 + 8 * v8);
    *(_QWORD *)v11 = *(_QWORD *)a2;
    *(_DWORD *)(v11 + 8) = a2[2];
    ++qword_18004C438;
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v14);
    wil::details::SetEvent((wil::details *)qword_18004C400, v12);
  }
  return 0LL;
}
