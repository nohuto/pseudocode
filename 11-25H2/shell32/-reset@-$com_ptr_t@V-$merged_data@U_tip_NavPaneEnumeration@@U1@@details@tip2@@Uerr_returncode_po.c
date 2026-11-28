/*
 * XREFs of ?reset@?$com_ptr_t@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x1800C5814
 * Callers:
 *     ??1?$test_data_control@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1800C5690 (--1-$test_data_control@V-$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@@tip2@@QEAA@XZ.c)
 *     ?OnEnumDone@CProperTreeHost@@UEAAJPEAUIShellFolder@@H@Z @ 0x1800C5880 (-OnEnumDone@CProperTreeHost@@UEAAJPEAUIShellFolder@@H@Z.c)
 * Callees:
 *     ?Release@?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@AEAAKXZ @ 0x1800C5838 (-Release@-$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@AEAAKXZ.c)
 */

void *__fastcall wil::com_ptr_t<tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>,wil::err_returncode_policy>::reset(
        void **a1)
{
  void *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (void *)tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>::Release(result);
  return result;
}
