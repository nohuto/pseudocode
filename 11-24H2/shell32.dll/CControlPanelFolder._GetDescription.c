/*
 * XREFs of ?_GetDescription@CControlPanelFolder@@CAJPEFBU_IDCONTROL@@PEAGI@Z
 * Callers:
 *     ?GetDetailsEx@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z
 *     ?GetUIObjectOf@CControlPanelFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z
 * Callees:
 *     ?_IsUnicodeCPLWorker@CControlPanelFolder@@CAPEFBU_IDCONTROLW@@PEFBU_IDCONTROL@@@Z
 */

__int64 __fastcall CControlPanelFolder::_GetDescription(const struct _IDCONTROL *a1, unsigned __int16 *a2)
{
  const struct _IDCONTROLW *v2; // rax
  __int64 v3; // rcx
  WCHAR *v4; // r9

  *a2 = 0;
  v2 = CControlPanelFolder::_IsUnicodeCPLWorker(a1);
  if ( v2 )
  {
    ualstrcpynW((__int64)v4, (__int64)v2 + 2 * *((unsigned __int16 *)v2 + 11) + 24, 512LL);
  }
  else
  {
    SHAnsiToUnicode((PCSTR)(*(unsigned __int16 *)(v3 + 10) + v3 + 12), v4, 512);
  }
  return 0LL;
}
