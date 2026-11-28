/*
 * XREFs of ?GetClassID@CCommandFolder@@UEAAJPEAU_GUID@@@Z @ 0x1803A6080
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommandFolder::GetClassID(CCommandFolder *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = CLSID_CommandFolder;
  return result;
}
