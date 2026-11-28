/*
 * XREFs of ??0?$CEnumAny@UIEnumIDList@@PEAU_ITEMID_CHILD@@@@QEAA@XZ @ 0x180214FB8
 * Callers:
 *     ?CEnumChildIDListOverItemCollection_CreateInstance@@YAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x180214F04 (-CEnumChildIDListOverItemCollection_CreateInstance@@YAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX.c)
 *     ?EnumObjects@CCommandFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1803A5E70 (-EnumObjects@CCommandFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CEnumAny<IEnumIDList,_ITEMID_CHILD *>::CEnumAny<IEnumIDList,_ITEMID_CHILD *>(__int64 a1)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 12) = 0;
  *(_QWORD *)a1 = &CEnumAny<IEnumIDList,_ITEMID_CHILD *>::`vftable';
  result = a1;
  *(_DWORD *)(a1 + 8) = 1;
  return result;
}
