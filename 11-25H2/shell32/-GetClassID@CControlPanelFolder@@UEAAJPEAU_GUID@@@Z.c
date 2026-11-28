/*
 * XREFs of ?GetClassID@CControlPanelFolder@@UEAAJPEAU_GUID@@@Z @ 0x1801C2770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CControlPanelFolder::GetClassID(CControlPanelFolder *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = CLSID_ControlPanel;
  return result;
}
