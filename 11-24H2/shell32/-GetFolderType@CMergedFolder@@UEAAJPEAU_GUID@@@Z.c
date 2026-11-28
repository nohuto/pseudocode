/*
 * XREFs of ?GetFolderType@CMergedFolder@@UEAAJPEAU_GUID@@@Z @ 0x1803EBA10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMergedFolder::GetFolderType(CMergedFolder *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = FOLDERTYPEID_Generic;
  return result;
}
