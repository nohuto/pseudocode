/*
 * XREFs of ??1Completer@?$static_lazy@VPiiSafeFolderList@@@details@wil@@QEAA@XZ
 * Callers:
 *     ?get@?$static_lazy@VPiiSafeFolderList@@@details@wil@@QEAAPEAVPiiSafeFolderList@@P6AXXZ@Z
 * Callees:
 *     ?Initialize@PiiSafeFolderList@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
BOOL __fastcall wil::details::static_lazy<PiiSafeFolderList>::Completer::~Completer(_DWORD *a1)
{
  if ( !a1[2] )
  {
    PiiSafeFolderList::Initialize((PiiSafeFolderList *)(*(_QWORD *)a1 + 8LL));
  }
  return InitOnceComplete(*(LPINIT_ONCE *)a1, a1[2], (LPVOID)(*(_QWORD *)a1 + 8LL));
}
