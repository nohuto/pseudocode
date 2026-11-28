/*
 * XREFs of ??_GCAutoPlayUI@@EEAAPEAXI@Z @ 0x180168640
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoPlayUI@@EEAA@XZ @ 0x1800CD054 (--1CAutoPlayUI@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CAutoPlayUI *__fastcall CAutoPlayUI::`scalar deleting destructor'(CAutoPlayUI *this, char a2)
{
  CAutoPlayUI::~CAutoPlayUI(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x58);
  return this;
}
