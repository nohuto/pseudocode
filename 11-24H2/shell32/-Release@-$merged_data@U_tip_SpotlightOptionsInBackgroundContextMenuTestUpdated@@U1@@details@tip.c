/*
 * XREFs of ?Release@?$merged_data@U_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated@@U1@@details@tip2@@AEAAKXZ @ 0x1804E1F2C
 * Callers:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1804E1074 (--1-$com_ptr_t@V-$merged_data@U_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated@@U1@@deta.c)
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x1804E2AE4 (-reset@-$com_ptr_t@V-$merged_data@U_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated@@U1@@.c)
 *     ?start@?$tip_test@V?$merged_data@U_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x1804E2E58 (-start@-$tip_test@V-$merged_data@U_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated@@U1@@d.c)
 * Callees:
 *     ??1?$merged_data@U_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated@@U1@@details@tip2@@QEAA@XZ @ 0x1804E113C (--1-$merged_data@U_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated@@U1@@details@tip2@@QEA.c)
 */

__int64 __fastcall tip2::details::merged_data<_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated,_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated>::Release(
        volatile signed __int32 *pv)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement(pv + 70);
  if ( !v2 )
  {
    tip2::details::merged_data<_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated,_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated>::~merged_data<_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated,_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated>(pv);
    CoTaskMemFree((LPVOID)pv);
  }
  return v2;
}
