/*
 * XREFs of ??1CAppListHelper@@AEAA@XZ @ 0x1802537BC
 * Callers:
 *     ?Release@CAppListHelper@@QEAAKXZ @ 0x180254168 (-Release@CAppListHelper@@QEAAKXZ.c)
 * Callees:
 *     ?FreeRegisteredNCBEntries@@YAXPEAPEAUREGISTERED_NCB_ENTRY@@I@Z @ 0x1803905C4 (-FreeRegisteredNCBEntries@@YAXPEAPEAUREGISTERED_NCB_ENTRY@@I@Z.c)
 */

void __fastcall CAppListHelper::~CAppListHelper(CAppListHelper *this)
{
  FreeRegisteredNCBEntries((struct REGISTERED_NCB_ENTRY **)this + 5, *((_DWORD *)this + 12));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)this + 3);
}
