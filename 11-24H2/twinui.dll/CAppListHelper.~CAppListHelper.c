/*
 * XREFs of ??1CAppListHelper@@AEAA@XZ
 * Callers:
 *     ?Release@CAppListHelper@@QEAAKXZ
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ?FreeRegisteredNCBEntries@@YAXPEAPEAUREGISTERED_NCB_ENTRY@@I@Z
 */

void __fastcall CAppListHelper::~CAppListHelper(CAppListHelper *this)
{
  FreeRegisteredNCBEntries((LPVOID **)this + 5, *((_DWORD *)this + 12));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)this + 3);
}
