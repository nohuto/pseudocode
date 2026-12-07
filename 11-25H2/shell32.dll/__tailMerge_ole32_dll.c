/*
 * XREFs of __tailMerge_ole32_dll
 * Callers:
 *     __imp_load_CreateILockBytesOnHGlobal
 *     __imp_load_DoDragDrop
 *     __imp_load_ReadClassStm
 *     __imp_load_RegisterDragDrop
 *     __imp_load_RevokeDragDrop
 *     __imp_load_StgCreateDocfile
 *     __imp_load_StgCreateDocfileOnILockBytes
 *     __imp_load_WriteClassStm
 * Callees:
 *     __delayLoadHelper2
 */

__int64 __fastcall _tailMerge_ole32_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_ole32_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
