/*
 * XREFs of ?_IsRegisteredCPLApplet@CControlPanelFolder@@AEAA_NPEBG@Z @ 0x1803AC2EC
 * Callers:
 *     ?GetUIObjectOf@CControlPanelFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1803A9CE0 (-GetUIObjectOf@CControlPanelFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAP.c)
 *     ?_GetPidlFromAppletId@CControlPanelFolder@@AEAAJPEBGPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803AB628 (-_GetPidlFromAppletId@CControlPanelFolder@@AEAAJPEBGPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?CPLD_Destroy@@YAXPEAUControlData@@@Z @ 0x1800345F8 (-CPLD_Destroy@@YAXPEAUControlData@@@Z.c)
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 *     ?CPLD_GetModules@@YAHPEAUControlData@@@Z @ 0x1800717EC (-CPLD_GetModules@@YAHPEAUControlData@@@Z.c)
 *     ?SHHasTimeoutElapsed@@YAHKK@Z @ 0x180180E34 (-SHHasTimeoutElapsed@@YAHKK@Z.c)
 */

char __fastcall CControlPanelFolder::_IsRegisteredCPLApplet(CControlPanelFolder *this, const unsigned __int16 *a2)
{
  struct ControlData *v3; // rdi
  char v5; // bl
  int v6; // edi
  LPCWCH *ItemPtr; // rax

  v3 = (CControlPanelFolder *)((char *)this + 144);
  v5 = 0;
  if ( SHHasTimeoutElapsed(*((_DWORD *)this + 34), 0x7530u) || !*(_QWORD *)v3 )
  {
    CPLD_Destroy(v3);
    if ( !(unsigned int)CPLD_GetModules(v3) )
      return v5;
    *((_DWORD *)this + 34) = GetTickCount();
  }
  v6 = **((_DWORD **)this + 19);
  while ( --v6 >= 0 )
  {
    ItemPtr = (LPCWCH *)DSA_GetItemPtr(*((HDSA *)this + 19), v6);
    if ( CompareStringOrdinal(*ItemPtr, -1, a2, -1, 1) == 2 )
      return 1;
  }
  return v5;
}
