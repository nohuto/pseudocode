/*
 * XREFs of ?complete_and_fail@?$tip_test@V?$merged_data@U_tip_DeletedFileVerbRegistrationTest_attributes@RecycleBinVerbTip@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAAXGPEBD@Z @ 0x1803ECCF0
 * Callers:
 *     ?GetUIObjectOf@CBitBucket@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1803EA040 (-GetUIObjectOf@CBitBucket@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180136414 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1.c)
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x180138938 (-EnterCriticalSection@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_CRI.c)
 *     ?complete_helper@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAXW4TestFlags@@W4TestQueryOptions@@@Z @ 0x1801A03B8 (-complete_helper@-$shared_data@$0A@$0A@$00@details@tip2@@AEAAXW4TestFlags@@W4TestQueryOptions@@@.c)
 */

void __fastcall tip2::tip_test<tip2::details::merged_data<RecycleBinVerbTip::_tip_DeletedFileVerbRegistrationTest_attributes,tip2::test_data_basic>>::complete_and_fail(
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
    tip2::details::shared_data<0,0,1>::complete_helper(v3 + 8);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v6);
  }
}
