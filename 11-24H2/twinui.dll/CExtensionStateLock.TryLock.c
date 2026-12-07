/*
 * XREFs of ?TryLock@CExtensionStateLock@@QEAAJXZ
 * Callers:
 *     ?_Initialize@CExtensionList@@AEAAJPEBG0@Z
 *     ?AppendToPinnedList@CExtensionListItem@@UEAAJXZ
 *     ?InsertToPinnedList@CExtensionListItem@@UEAAJPEAUIExtensionListItem@@@Z
 *     ?RemoveFromPinnedList@CExtensionListItem@@UEAAJXZ
 *     ?SetHiddenState@CExtensionListItem@@UEAAJH@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CExtensionStateLock::TryLock(HANDLE *this)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( *this )
  {
    WaitForSingleObject(*this, 0xFFFFFFFF);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v1;
}
