/*
 * XREFs of ?Release@?$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@details@tip2@@AEAAKXZ @ 0x180329708
 * Callers:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180320D90 (--1-$com_ptr_t@V-$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@details@tip2@@Uerr_re.c)
 *     ??4?$com_ptr_t@V?$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180321104 (--4-$com_ptr_t@V-$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@details@tip2@@Uerr_re.c)
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x18032C50C (-reset@-$com_ptr_t@V-$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@details@tip2@@Uer.c)
 * Callees:
 *     ??1?$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@details@tip2@@QEAA@XZ @ 0x180320E54 (--1-$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@details@tip2@@QEAA@XZ.c)
 */

__int64 __fastcall tip2::details::merged_data<_tip_TwinuiNotificationDecayShowACTest,_tip_TwinuiNotificationDecayShowACTest>::Release(
        volatile signed __int32 *pv)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement(pv + 90);
  if ( !v2 )
  {
    tip2::details::merged_data<_tip_TwinuiNotificationDecayShowACTest,_tip_TwinuiNotificationDecayShowACTest>::~merged_data<_tip_TwinuiNotificationDecayShowACTest,_tip_TwinuiNotificationDecayShowACTest>(pv);
    CoTaskMemFree((LPVOID)pv);
  }
  return v2;
}
