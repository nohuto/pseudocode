/*
 * XREFs of ??$_Copy_memcpy@PEAEPEAE@std@@YAPEAEPEAE00@Z
 * Callers:
 *     ??$_Uninitialized_move@PEAEV?$allocator@E@std@@@std@@YAPEAEQEAE0PEAEAEAV?$allocator@E@0@@Z
 *     ??$_Uninitialized_move@PEAU_GUID@@V?$allocator@U_GUID@@@std@@@std@@YAPEAU_GUID@@QEAU1@0PEAU1@AEAV?$allocator@U_GUID@@@0@@Z
 * Callees:
 *     memcpy_0
 */

__int64 __fastcall std::_Copy_memcpy<unsigned char *,unsigned char *>(void *Src, __int64 a2, void *a3)
{
  __int64 v4; // rbx

  v4 = a2 - (_QWORD)Src;
  memcpy_0(a3, Src, a2 - (_QWORD)Src);
  return (__int64)a3 + v4;
}
