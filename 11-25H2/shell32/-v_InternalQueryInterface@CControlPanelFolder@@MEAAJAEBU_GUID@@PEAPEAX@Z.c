/*
 * XREFs of ?v_InternalQueryInterface@CControlPanelFolder@@MEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801294C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CControlPanelFolder::v_InternalQueryInterface(
        CControlPanelFolder *this,
        const struct _GUID *a2,
        void **a3)
{
  return RegGetFirstShotQISearch(*((_QWORD *)this + 14), this, &off_18061E520, a2, a3);
}
