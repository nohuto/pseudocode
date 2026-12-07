/*
 * XREFs of ?_IsRegisteredCPLApplet@CControlPanelFolder@@AEAA_NPEBG@Z
 * Callers:
 *     ?_GetPidlFromAppletId@CControlPanelFolder@@AEAAJPEBGPEAPEAU_ITEMID_CHILD@@@Z
 *     ?GetUIObjectOf@CControlPanelFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z
 * Callees:
 *     ?CPLD_Destroy@@YAXPEAUControlData@@@Z
 *     ?CPLD_GetModules@@YAHPEAUControlData@@@Z
 *     ?SHHasTimeoutElapsed@@YAHKK@Z
 *     DSA_GetItemPtr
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
    {
      return v5;
    }
    *((_DWORD *)this + 34) = GetTickCount();
  }
  v6 = **((_DWORD **)this + 19);
  while ( --v6 >= 0 )
  {
    ItemPtr = (LPCWCH *)DSA_GetItemPtr(*((HDSA *)this + 19), v6);
    if ( CompareStringOrdinal(*ItemPtr, -1, a2, -1, 1) == 2 )
    {
      return 1;
    }
  }
  return v5;
}
