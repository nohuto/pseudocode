/*
 * XREFs of ?Release@CFolderItemVerbs@@UEAAKXZ
 * Callers:
 *     ??1CEnumFolderItemVerbs@@AEAA@XZ
 *     ??1CFolderItemVerb@@EEAA@XZ
 *     ?CFolderItemVerbs_Create@@YAJPEAUIContextMenu@@PEAPEAUFolderItemVerbs@@@Z
 *     ?Release@CFolderItemVerbs@@W7EAAKXZ
 *     ?Release@CFolderItemVerbs@@WEA@EAAKXZ
 * Callees:
 *     ??_GCFolderItemVerbs@@EEAAPEAXI@Z
 */

__int64 __fastcall CFolderItemVerbs::Release(CFolderItemVerbs *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 20);
  if ( !v1 && this )
  {
    CFolderItemVerbs::`scalar deleting destructor'(this, 1);
  }
  return v1;
}
