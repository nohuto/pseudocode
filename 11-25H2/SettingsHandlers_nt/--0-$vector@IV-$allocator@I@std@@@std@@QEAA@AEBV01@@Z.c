/*
 * XREFs of ??0?$vector@IV?$allocator@I@std@@@std@@QEAA@AEBV01@@Z @ 0x180139A74
 * Callers:
 *     ??0?$_Bt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@QEAA@AEBV01@@Z @ 0x180139740 (--0-$_Bt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@s.c)
 *     ??0RadialControllerActionTriggers@Input@Data@Windows@@QEAA@AEBU0123@@Z @ 0x1802514C8 (--0RadialControllerActionTriggers@Input@Data@Windows@@QEAA@AEBU0123@@Z.c)
 *     ??0?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z @ 0x180266FF0 (--0-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z.c)
 *     ?GetCustomActionItem_FromModifierKeyList@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SA?AUCustomAction_ModifierKeyType@23@AEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x18026E268 (-GetCustomActionItem_FromModifierKeyList@CustomActionUtilities@RadialControllerSettings@SystemSe.c)
 * Callees:
 *     ?_Xlength@?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@CAXXZ @ 0x180092624 (-_Xlength@-$vector@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1.c)
 *     ??1?$_Tidy_guard@V?$vector@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@V?$allocator@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@std@@@std@@@std@@QEAA@XZ @ 0x18013A518 (--1-$_Tidy_guard@V-$vector@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@V-$allocator@W4PRECISIONTO.c)
 *     ?_Buy_raw@?$vector@IV?$allocator@I@std@@@std@@AEAAX_K@Z @ 0x18013E6DC (-_Buy_raw@-$vector@IV-$allocator@I@std@@@std@@AEAAX_K@Z.c)
 *     memmove_0 @ 0x1802C7D84 (memmove_0.c)
 */

__int64 *__fastcall std::vector<unsigned int>::vector<unsigned int>(__int64 *a1, __int64 a2)
{
  unsigned __int64 v4; // rdx
  signed __int64 v5; // rbx
  __int64 v6; // rdi
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v4 = (__int64)(*(_QWORD *)(a2 + 8) - *(_QWORD *)a2) >> 2;
  if ( v4 )
  {
    if ( v4 > 0x3FFFFFFFFFFFFFFFLL )
      std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>::_Xlength();
    std::vector<unsigned int>::_Buy_raw(a1, v4);
    v5 = *(_QWORD *)(a2 + 8) - *(_QWORD *)a2;
    v6 = *a1;
    memmove_0((void *)*a1, *(const void **)a2, v5);
    v8 = 0LL;
    a1[1] = v6 + 4 * (v5 >> 2);
    std::_Tidy_guard<std::vector<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>>::~_Tidy_guard<std::vector<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>>(&v8);
  }
  return a1;
}
