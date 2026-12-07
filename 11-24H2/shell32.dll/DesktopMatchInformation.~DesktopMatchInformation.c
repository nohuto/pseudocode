/*
 * XREFs of ??1DesktopMatchInformation@@QEAA@XZ
 * Callers:
 *     _DesktopMatcher::InitializeIconsToCompatibleDesktop_::_1_::dtor$0
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z
 */

void __fastcall DesktopMatchInformation::~DesktopMatchInformation(DesktopMatchInformation *this)
{
  void *v1; // rax

  v1 = (void *)*((_QWORD *)this + 5);
  *((_QWORD *)this + 5) = 0LL;
  if ( v1 )
  {
    CZeroInitNew::operator delete(v1);
  }
}
