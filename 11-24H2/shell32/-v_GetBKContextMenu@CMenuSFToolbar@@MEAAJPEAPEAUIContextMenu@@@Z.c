/*
 * XREFs of ?v_GetBKContextMenu@CMenuSFToolbar@@MEAAJPEAPEAUIContextMenu@@@Z @ 0x18056E1B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMenuSFToolbar::v_GetBKContextMenu(CMenuSFToolbar *this, struct IContextMenu **a2)
{
  *a2 = 0LL;
  return IUnknown_QueryService(
           (IUnknown *)((*((_QWORD *)this + 52) + 40LL) & -(__int64)(*((_QWORD *)this + 52) != 0LL)),
           (const GUID *const)&SID_SMenuBandBKContextMenu,
           &GUID_000214e4_0000_0000_c000_000000000046,
           (void **)a2);
}
