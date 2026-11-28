/*
 * XREFs of ?Release@CFolderItems@@UEAAKXZ @ 0x180564150
 * Callers:
 *     ?CFolderItems_Create@@YAJPEAVCFolder@@HPEAPEAUFolderItems@@@Z @ 0x180563A2C (-CFolderItems_Create@@YAJPEAVCFolder@@HPEAPEAUFolderItems@@@Z.c)
 *     ?Release@CEnumFolderItems@@UEAAKXZ @ 0x1805640F0 (-Release@CEnumFolderItems@@UEAAKXZ.c)
 *     ?Release@CFolderItems@@W7EAAKXZ @ 0x180564180 (-Release@CFolderItems@@W7EAAKXZ.c)
 *     ?Release@CFolderItems@@WBA@EAAKXZ @ 0x180564190 (-Release@CFolderItems@@WBA@EAAKXZ.c)
 * Callees:
 *     ??_GCFolderItems@@MEAAPEAXI@Z @ 0x1805639F0 (--_GCFolderItems@@MEAAPEAXI@Z.c)
 */

__int64 __fastcall CFolderItems::Release(CFolderItems *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 18);
  if ( !v1 && this )
    CFolderItems::`scalar deleting destructor'(this, 1);
  return v1;
}
