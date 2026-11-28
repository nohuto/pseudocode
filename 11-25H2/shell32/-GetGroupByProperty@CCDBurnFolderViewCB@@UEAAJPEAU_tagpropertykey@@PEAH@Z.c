/*
 * XREFs of ?GetGroupByProperty@CCDBurnFolderViewCB@@UEAAJPEAU_tagpropertykey@@PEAH@Z @ 0x1803FBCD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCDBurnFolderViewCB::GetGroupByProperty(
        CCDBurnFolderViewCB *this,
        struct _tagpropertykey *a2,
        int *a3)
{
  __int64 result; // rax

  a2->fmtid = PKEY_WhichFolder;
  a2->pid = 3;
  result = 0LL;
  *a3 = 1;
  return result;
}
