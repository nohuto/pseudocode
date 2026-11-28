/*
 * XREFs of ??$_Copy_memmove_n@PEAU?$pair@U_GUID@@K@std@@PEAU12@@std@@YAPEAU?$pair@U_GUID@@K@0@PEAU10@_K0@Z @ 0x1802E7DBC
 * Callers:
 *     ??$_Assign_counted_range@PEAU?$pair@U_GUID@@K@std@@@?$vector@U?$pair@U_GUID@@K@std@@V?$allocator@U?$pair@U_GUID@@K@std@@@2@@std@@AEAAXPEAU?$pair@U_GUID@@K@1@_K@Z @ 0x1802E7CB8 (--$_Assign_counted_range@PEAU-$pair@U_GUID@@K@std@@@-$vector@U-$pair@U_GUID@@K@std@@V-$allocator.c)
 * Callees:
 *     memmove_0 @ 0x180228D99 (memmove_0.c)
 */

__int64 __fastcall std::_Copy_memmove_n<std::pair<_GUID,unsigned long> *,std::pair<_GUID,unsigned long> *>(
        void *Src,
        __int64 a2,
        void *a3)
{
  __int64 v4; // rbx

  v4 = 20 * a2;
  memmove_0(a3, Src, 20 * a2);
  return (__int64)a3 + v4;
}
