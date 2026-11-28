/*
 * XREFs of ??1Completer@?$static_lazy@VPiiSafeFolderList@@@details@wil@@QEAA@XZ @ 0x180269AB8
 * Callers:
 *     ?get@?$static_lazy@VPiiSafeFolderList@@@details@wil@@QEAAPEAVPiiSafeFolderList@@P6AXXZ@Z @ 0x180203014 (-get@-$static_lazy@VPiiSafeFolderList@@@details@wil@@QEAAPEAVPiiSafeFolderList@@P6AXXZ@Z.c)
 * Callees:
 *     ?Initialize@PiiSafeFolderList@@QEAAXXZ @ 0x18026DF64 (-Initialize@PiiSafeFolderList@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
BOOL __fastcall wil::details::static_lazy<PiiSafeFolderList>::Completer::~Completer(_DWORD *a1)
{
  if ( !a1[2] )
    PiiSafeFolderList::Initialize((PiiSafeFolderList *)(*(_QWORD *)a1 + 8LL));
  return InitOnceComplete(*(LPINIT_ONCE *)a1, a1[2], (LPVOID)(*(_QWORD *)a1 + 8LL));
}
