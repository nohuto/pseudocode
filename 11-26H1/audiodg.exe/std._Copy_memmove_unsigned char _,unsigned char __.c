/*
 * XREFs of ??$_Copy_memmove@PEAEPEAE@std@@YAPEAEPEAE00@Z
 * Callers:
 *     ??$_Move_unchecked@PEAEPEAE@std@@YAPEAEPEAE00@Z
 * Callees:
 *     memmove_0
 */

__int64 __fastcall std::_Copy_memmove<unsigned char *,unsigned char *>(void *Src, __int64 a2, void *a3)
{
  __int64 v4; // rbx

  v4 = a2 - (_QWORD)Src;
  memmove_0(a3, Src, a2 - (_QWORD)Src);
  return (__int64)a3 + v4;
}
