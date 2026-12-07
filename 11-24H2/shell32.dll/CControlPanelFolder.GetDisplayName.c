/*
 * XREFs of ?GetDisplayName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@PEAGI@Z
 * Callers:
 *     ?GetDetailsEx@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z
 *     ?GetDisplayNameOf@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z
 *     ?GetExecName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@_NPEAGI@Z
 *     ?GetUIObjectOf@CControlPanelFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z
 * Callees:
 *     ?_IsUnicodeCPLWorker@CControlPanelFolder@@CAPEFBU_IDCONTROLW@@PEFBU_IDCONTROL@@@Z
 */

__int64 __fastcall CControlPanelFolder::GetDisplayName(const struct _IDCONTROL *a1, unsigned __int16 *a2)
{
  const struct _IDCONTROLW *v2; // rax
  __int64 v3; // rcx
  __int64 v4; // r8
  WCHAR *v5; // r9

  *a2 = 0;
  v2 = CControlPanelFolder::_IsUnicodeCPLWorker(a1);
  if ( v2 )
  {
    ualstrcpynW((__int64)v5, (__int64)v2 + 2 * *((unsigned __int16 *)v2 + 10) + 24, v4);
  }
  else
  {
    SHAnsiToUnicode((PCSTR)(*(unsigned __int16 *)(v3 + 8) + v3 + 12), v5, v4);
  }
  return 0LL;
}
