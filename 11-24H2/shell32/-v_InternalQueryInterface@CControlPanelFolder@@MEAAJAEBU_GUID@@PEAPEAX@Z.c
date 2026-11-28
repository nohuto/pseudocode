/*
 * XREFs of ?v_InternalQueryInterface@CControlPanelFolder@@MEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012FD70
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
  return RegGetFirstShotQISearch(*((_QWORD *)this + 14), this, &off_180607640, a2, a3);
}
