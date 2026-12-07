/*
 * XREFs of ??_ENoOpService@Actions@CreativeFramework@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

CreativeFramework::Actions::NoOpService *__fastcall CreativeFramework::Actions::NoOpService::`vector deleting destructor'(
        CreativeFramework::Actions::NoOpService *this,
        char a2)
{
  *(_QWORD *)this = &CreativeFramework::Actions::IActionService::`vftable';
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
