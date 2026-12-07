/*
 * XREFs of ?DoGenericAsyncWork@CBrailleDriverSetting@Accessibility@SystemSettings@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$_Func_class@X$$V@std@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetInitResult@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ
 *     ?SetBrailleDriver@BrailleDriverSettings@Accessibility@SystemSettings@@QEBAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$QEAV?$function@$$A6AXJ@Z@5@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::Accessibility::CBrailleDriverSetting::DoGenericAsyncWork(
        SystemSettings::Accessibility::CBrailleDriverSetting *this)
{
  int InitResult; // eax
  std::_Ref_count_base *v3; // rbx
  __int64 v4; // rdx
  _QWORD v5[8]; // [rsp+30h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  InitResult = SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::GetInitResult((_RTL_CRITICAL_SECTION *)this);
  if ( InitResult < 0 )
  {
    if ( InitResult != -2147483638 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4421LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)InitResult);
    }
  }
  else
  {
    v3 = *(&xmmword_18042E070 + 1);
    if ( *(&xmmword_18042E070 + 1) )
    {
      _InterlockedIncrement((volatile signed __int32 *)*(&xmmword_18042E070 + 1) + 2);
      v3 = *(&xmmword_18042E070 + 1);
    }
    v5[0] = off_1802F9650;
    v5[7] = v5;
    SystemSettings::Accessibility::BrailleDriverSettings::SetBrailleDriver(
      (__int64)xmmword_18042E070,
      (char *)this + 216,
      (__int64)v5);
    std::_Func_class<void,>::~_Func_class<void,>((__int64)v5, v4);
    if ( v3 )
    {
      std::_Ref_count_base::_Decref(v3);
    }
  }
}
