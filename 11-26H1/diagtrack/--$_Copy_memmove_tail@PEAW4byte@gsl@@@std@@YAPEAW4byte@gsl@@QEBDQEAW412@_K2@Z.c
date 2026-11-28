/*
 * XREFs of ??$_Copy_memmove_tail@PEAW4byte@gsl@@@std@@YAPEAW4byte@gsl@@QEBDQEAW412@_K2@Z @ 0x1801DACF4
 * Callers:
 *     ??$_Copy_memmove@PEAU_Grp_t@?$_Tgt_state_t@PEB_W@std@@PEAU123@@std@@YAPEAU_Grp_t@?$_Tgt_state_t@PEB_W@0@PEAU120@00@Z @ 0x18008B0F0 (--$_Copy_memmove@PEAU_Grp_t@-$_Tgt_state_t@PEB_W@std@@PEAU123@@std@@YAPEAU_Grp_t@-$_Tgt_state_t@.c)
 *     ??$_Copy_memmove@PEAEPEAE@std@@YAPEAEPEAE00@Z @ 0x1800AB87C (--$_Copy_memmove@PEAEPEAE@std@@YAPEAEPEAE00@Z.c)
 * Callees:
 *     memmove_0 @ 0x180228D99 (memmove_0.c)
 */

__int64 __fastcall std::_Copy_memmove_tail<enum gsl::byte *>(void *Src, void *a2, size_t a3)
{
  memmove_0(a2, Src, a3);
  return (__int64)a2 + a3;
}
