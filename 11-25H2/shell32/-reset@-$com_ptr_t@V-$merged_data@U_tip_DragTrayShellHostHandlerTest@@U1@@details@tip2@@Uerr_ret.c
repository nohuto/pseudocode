/*
 * XREFs of ?reset@?$com_ptr_t@V?$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x18048428C
 * Callers:
 *     ??1?$test_data_control@V?$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18047E6E0 (--1-$test_data_control@V-$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@@tip.c)
 *     ?Initialize@DragTrayShellHostHandler@@QEAAXPEAUIDataObject@@@Z @ 0x180480958 (-Initialize@DragTrayShellHostHandler@@QEAAXPEAUIDataObject@@@Z.c)
 * Callees:
 *     ?Release@?$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@AEAAKXZ @ 0x180482FBC (-Release@-$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@AEAAKXZ.c)
 */

volatile signed __int32 *__fastcall wil::com_ptr_t<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>,wil::err_returncode_policy>::reset(
        volatile signed __int32 **a1)
{
  volatile signed __int32 *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (volatile signed __int32 *)tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>::Release(result);
  return result;
}
