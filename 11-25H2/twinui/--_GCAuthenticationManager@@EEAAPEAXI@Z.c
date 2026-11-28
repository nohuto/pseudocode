/*
 * XREFs of ??_GCAuthenticationManager@@EEAAPEAXI@Z @ 0x18018EFA0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x1801119E0 (--3@YAXPEAX@Z.c)
 *     ??1CAuthenticationManager@@EEAA@XZ @ 0x18018EC80 (--1CAuthenticationManager@@EEAA@XZ.c)
 */

CAuthenticationManager *__fastcall CAuthenticationManager::`scalar deleting destructor'(
        CAuthenticationManager *this,
        char a2)
{
  CAuthenticationManager::~CAuthenticationManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
