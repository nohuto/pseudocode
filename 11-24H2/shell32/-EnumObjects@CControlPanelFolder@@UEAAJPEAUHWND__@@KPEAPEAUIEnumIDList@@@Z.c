/*
 * XREFs of ?EnumObjects@CControlPanelFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1801E40C0
 * Callers:
 *     <none>
 * Callees:
 *     ?CControlPanelEnum_CreateInstance@@YAJKPEAUIRegItemCustomAttributes@@AEBU_GUID@@PEAPEAX@Z @ 0x1803A8870 (-CControlPanelEnum_CreateInstance@@YAJKPEAUIRegItemCustomAttributes@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CControlPanelFolder::EnumObjects(
        CControlPanelFolder *this,
        HWND a2,
        const struct _GUID *a3,
        struct IEnumIDList **a4)
{
  __int64 result; // rax

  *a4 = 0LL;
  result = 1LL;
  if ( ((unsigned __int8)a3 & 0x40) != 0 )
    return CControlPanelEnum_CreateInstance(
             (unsigned int)a3,
             (struct IRegItemCustomAttributes *)(((unsigned __int64)this + 32) & ((unsigned __int128)-(__int128)((unsigned __int64)this - 32) >> 64)),
             a3,
             (void **)a4);
  return result;
}
