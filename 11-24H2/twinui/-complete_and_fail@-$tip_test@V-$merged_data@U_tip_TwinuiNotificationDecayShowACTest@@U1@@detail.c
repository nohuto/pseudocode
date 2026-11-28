/*
 * XREFs of ?complete_and_fail@?$tip_test@V?$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@details@tip2@@@tip2@@QEAAXGPEBD@Z @ 0x18032B794
 * Callers:
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::InvokeShowACAsync$_ResumeCoro$1 @ 0x180327670 (Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--InvokeShowACAsync$_ResumeCoro$1.c)
 *     _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::InvokeShowACAsync$_ResumeCoro$1_::_1_::catch$102 @ 0x1803C1D0F (_Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--InvokeShowACAsync$_ResumeC_ea_1803C1D0F.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800A5B78 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1.c)
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x1800A6314 (-EnterCriticalSection@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_CRI.c)
 *     ?complete_helper@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXW4TestFlags@@W4TestQueryOptions@@@Z @ 0x180142E48 (-complete_helper@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXW4TestFlags@@W4TestQueryOptions@@@.c)
 */

void __fastcall tip2::tip_test<tip2::details::merged_data<_tip_TwinuiNotificationDecayShowACTest,_tip_TwinuiNotificationDecayShowACTest>>::complete_and_fail(
        __int64 *a1,
        __int16 a2,
        __int64 a3)
{
  __int64 v3; // rbx
  _RTL_CRITICAL_SECTION *v6; // [rsp+30h] [rbp+8h] BYREF

  v3 = *a1;
  if ( *a1 )
  {
    wil::EnterCriticalSection(&v6, (_RTL_CRITICAL_SECTION *)(v3 + 200));
    if ( !*(_BYTE *)(v3 + 168) )
    {
      *(_BYTE *)(v3 + 168) = 3;
      *(_WORD *)(v3 + 170) = a2;
      *(_QWORD *)(v3 + 176) = a3;
    }
    tip2::details::shared_data<1,0,0>::complete_helper(v3 + 8);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v6);
  }
}
