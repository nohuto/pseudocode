/*
 * XREFs of ??1CExtensionStateLock@@QEAA@XZ
 * Callers:
 *     ?_Initialize@CExtensionList@@AEAAJPEBG0@Z
 *     ?AppendToPinnedList@CExtensionListItem@@UEAAJXZ
 *     ?InsertToPinnedList@CExtensionListItem@@UEAAJPEAUIExtensionListItem@@@Z
 *     ?RemoveFromPinnedList@CExtensionListItem@@UEAAJXZ
 *     ?SetHiddenState@CExtensionListItem@@UEAAJH@Z
 * Callees:
 *     <none>
 */

void __fastcall CExtensionStateLock::~CExtensionStateLock(HANDLE *this)
{
  HANDLE v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    ReleaseMutex(v2);
    CloseHandle(*this);
  }
}
