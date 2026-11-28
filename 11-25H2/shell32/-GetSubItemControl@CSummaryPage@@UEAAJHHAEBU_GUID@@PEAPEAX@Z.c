/*
 * XREFs of ?GetSubItemControl@CSummaryPage@@UEAAJHHAEBU_GUID@@PEAPEAX@Z @ 0x180411EB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetItemData@CSummaryPage@@AEAAJHPEAPEAUPROPLISTVIEWDATA@@@Z @ 0x180412B30 (-_GetItemData@CSummaryPage@@AEAAJHPEAPEAUPROPLISTVIEWDATA@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSummaryPage::GetSubItemControl(
        CSummaryPage *this,
        int a2,
        int a3,
        const struct _GUID *a4,
        void **a5)
{
  void **v5; // rdi
  __int64 result; // rax
  void **v8; // rbx
  void *v9; // rcx

  v5 = a5;
  *a5 = 0LL;
  if ( a3 <= 0 )
    return 2147500037LL;
  a5 = 0LL;
  result = CSummaryPage::_GetItemData((CSummaryPage *)((char *)this - 16), a2, (struct PROPLISTVIEWDATA **)&a5);
  if ( (int)result < 0 )
    return result;
  v8 = a5;
  v9 = a5[4];
  if ( !v9 )
    return 2147500037LL;
  result = (*(__int64 (__fastcall **)(void *, void *))(*(_QWORD *)v9 + 88LL))(v9, a5[2]);
  if ( (int)result >= 0 )
    return (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))v8[4])(v8[4], a4, v5);
  return result;
}
