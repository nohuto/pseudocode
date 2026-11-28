/*
 * XREFs of ??1CExtensionStateLock@@QEAA@XZ @ 0x180381980
 * Callers:
 *     ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x18001B698 (-_Initialize@CExtensionList@@AEAAJPEBG0@Z.c)
 *     ?AppendToPinnedList@CExtensionListItem@@UEAAJXZ @ 0x180381AF0 (-AppendToPinnedList@CExtensionListItem@@UEAAJXZ.c)
 *     ?InsertToPinnedList@CExtensionListItem@@UEAAJPEAUIExtensionListItem@@@Z @ 0x180382B00 (-InsertToPinnedList@CExtensionListItem@@UEAAJPEAUIExtensionListItem@@@Z.c)
 *     ?RemoveFromPinnedList@CExtensionListItem@@UEAAJXZ @ 0x1803832A0 (-RemoveFromPinnedList@CExtensionListItem@@UEAAJXZ.c)
 *     ?SetHiddenState@CExtensionListItem@@UEAAJH@Z @ 0x180383450 (-SetHiddenState@CExtensionListItem@@UEAAJH@Z.c)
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
