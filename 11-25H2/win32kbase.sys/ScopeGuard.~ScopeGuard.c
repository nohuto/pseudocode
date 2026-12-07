/*
 * XREFs of ??1ScopeGuard@@QEAA@XZ
 * Callers:
 *     InitCreateSharedSection
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall ScopeGuard::~ScopeGuard(void (**this)(void))
{
  if ( *this )
  {
    (*this)();
  }
}
