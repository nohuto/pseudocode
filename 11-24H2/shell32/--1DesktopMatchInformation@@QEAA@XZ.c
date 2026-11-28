/*
 * XREFs of ??1DesktopMatchInformation@@QEAA@XZ @ 0x1801B4FD8
 * Callers:
 *     _DesktopMatcher::InitializeIconsToCompatibleDesktop_::_1_::dtor$0 @ 0x1805E7C70 (_DesktopMatcher--InitializeIconsToCompatibleDesktop_--_1_--dtor$0.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005A780 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

void __fastcall DesktopMatchInformation::~DesktopMatchInformation(DesktopMatchInformation *this)
{
  void *v1; // rax

  v1 = (void *)*((_QWORD *)this + 5);
  *((_QWORD *)this + 5) = 0LL;
  if ( v1 )
    CZeroInitNew::operator delete(v1);
}
