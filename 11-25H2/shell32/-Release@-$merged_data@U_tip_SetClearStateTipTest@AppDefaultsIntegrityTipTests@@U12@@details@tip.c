/*
 * XREFs of ?Release@?$merged_data@U_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@U12@@details@tip2@@AEAAKXZ @ 0x1805F10D8
 * Callers:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1805EC764 (--1-$com_ptr_t@V-$merged_data@U_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@U12@@deta.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1805F318C (-ensure_data@-$tip_test@V-$merged_data@U_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@.c)
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x1805F35FC (-reset@-$com_ptr_t@V-$merged_data@U_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@U12@@.c)
 * Callees:
 *     ??1?$merged_data@U_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@U12@@details@tip2@@QEAA@XZ @ 0x1805EC7E4 (--1-$merged_data@U_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@U12@@details@tip2@@QEA.c)
 */

__int64 __fastcall tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>::Release(
        volatile signed __int32 *pv)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement(pv + 92);
  if ( !v2 )
  {
    tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>::~merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>(pv);
    CoTaskMemFree((LPVOID)pv);
  }
  return v2;
}
