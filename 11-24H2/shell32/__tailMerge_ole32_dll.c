/*
 * XREFs of __tailMerge_ole32_dll @ 0x18023C090
 * Callers:
 *     __imp_load_DoDragDrop @ 0x18023C10F (__imp_load_DoDragDrop.c)
 *     __imp_load_RevokeDragDrop @ 0x18023C121 (__imp_load_RevokeDragDrop.c)
 *     __imp_load_RegisterDragDrop @ 0x18023C133 (__imp_load_RegisterDragDrop.c)
 *     __imp_load_StgCreateDocfile @ 0x18023C145 (__imp_load_StgCreateDocfile.c)
 *     __imp_load_CreateILockBytesOnHGlobal @ 0x18023C157 (__imp_load_CreateILockBytesOnHGlobal.c)
 *     __imp_load_StgCreateDocfileOnILockBytes @ 0x18023C169 (__imp_load_StgCreateDocfileOnILockBytes.c)
 *     __imp_load_WriteClassStm @ 0x18023C17B (__imp_load_WriteClassStm.c)
 *     __imp_load_ReadClassStm @ 0x18023C18D (__imp_load_ReadClassStm.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18012E5B0 (__delayLoadHelper2.c)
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
