/*
 * XREFs of ?Release@CFolderItemVerb@@UEAAKXZ @ 0x18054FA00
 * Callers:
 *     ?CFolderItemVerb_Create@@YAJPEAVCFolderItemVerbs@@IPEAPEAUFolderItemVerb@@@Z @ 0x18054EAA4 (-CFolderItemVerb_Create@@YAJPEAVCFolderItemVerbs@@IPEAPEAUFolderItemVerb@@@Z.c)
 *     ?Release@CFolderItemVerb@@W7EAAKXZ @ 0x18054FA30 (-Release@CFolderItemVerb@@W7EAAKXZ.c)
 * Callees:
 *     ??_ECFolderItemVerb@@EEAAPEAXI@Z @ 0x18054EA2C (--_ECFolderItemVerb@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CFolderItemVerb::Release(CFolderItemVerb *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 16);
  if ( !v1 && this )
    CFolderItemVerb::`vector deleting destructor'(this, 1);
  return v1;
}
