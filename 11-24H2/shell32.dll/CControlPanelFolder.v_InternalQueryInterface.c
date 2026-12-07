/*
 * XREFs of ?v_InternalQueryInterface@CControlPanelFolder@@MEAAJAEBU_GUID@@PEAPEAX@Z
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
  return RegGetFirstShotQISearch(
           *((_QWORD *)this + 14),
           (__int64)this,
           (__int64)&off_180607640,
           (__int64)a2,
           (__int64)a3);
}
