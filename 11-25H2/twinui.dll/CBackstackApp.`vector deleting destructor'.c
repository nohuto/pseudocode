/*
 * XREFs of ??_ECBackstackApp@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBackstackApp@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CBackstackApp *__fastcall CBackstackApp::`vector deleting destructor'(CBackstackApp *this, char a2)
{
  CBackstackApp::~CBackstackApp(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x28);
  }
  return this;
}
