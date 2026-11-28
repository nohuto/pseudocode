/*
 * XREFs of ?QueryObject@CListViewHost@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180469E40
 * Callers:
 *     <none>
 * Callees:
 *     __ @ 0x1800C5E10 (__.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CListViewHost::QueryObject(CListViewHost *this, struct _GUID *a2, const struct _GUID *a3, void **a4)
{
  __int64 v4; // r8
  __int64 v5; // r9
  unsigned int v6; // r10d
  __int64 v7; // r11

  *a4 = 0LL;
  if ( _(a2, &OID_ListView) )
    return (***(unsigned int (__fastcall ****)(_QWORD, __int64, __int64))(v4 + 800))(*(_QWORD *)(v4 + 800), v7, v5);
  return v6;
}
