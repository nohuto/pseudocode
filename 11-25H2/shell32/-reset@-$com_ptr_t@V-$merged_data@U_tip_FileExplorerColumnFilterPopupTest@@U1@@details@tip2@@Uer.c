/*
 * XREFs of ?reset@?$com_ptr_t@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x18044518C
 * Callers:
 *     ??1?$test_data_control@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x180441008 (--1-$test_data_control@V-$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@.c)
 *     ?CreateAndShow@CFilterControl@@UEAAJIU_tagpropertykey@@W4FCFLAGS@@W4FICFLAGS@@PEAUHWND__@@UtagPOINT@@HHPEAUIFilterControlCallback@@PEAUIFilterCondition@@@Z @ 0x1804413B0 (-CreateAndShow@CFilterControl@@UEAAJIU_tagpropertykey@@W4FCFLAGS@@W4FICFLAGS@@PEAUHWND__@@UtagPO.c)
 * Callees:
 *     ?Release@?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@AEAAKXZ @ 0x180442B88 (-Release@-$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@AEAAKXZ.c)
 */

volatile signed __int32 *__fastcall wil::com_ptr_t<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>,wil::err_returncode_policy>::reset(
        volatile signed __int32 **a1)
{
  volatile signed __int32 *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (volatile signed __int32 *)tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>::Release(result);
  return result;
}
