/*
 * XREFs of __tailMerge_cfgmgr32_dll
 * Callers:
 *     __imp_load_CM_Get_Device_Interface_List_ExW
 *     __imp_load_CM_Get_Device_Interface_List_Size_ExW
 *     __imp_load_CM_Get_DevNode_Registry_Property_ExW
 *     __imp_load_CM_Get_Parent_Ex
 * Callees:
 *     __delayLoadHelper2
 */

__int64 __fastcall _tailMerge_cfgmgr32_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_cfgmgr32_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
