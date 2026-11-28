/*
 * XREFs of ??_ECEdgeUiInput@@EEAAPEAXI@Z @ 0x18004D210
 * Callers:
 *     <none>
 * Callees:
 *     ??1CEdgeUiInput@@EEAA@XZ @ 0x18004D24C (--1CEdgeUiInput@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CEdgeUiInput *__fastcall CEdgeUiInput::`vector deleting destructor'(CEdgeUiInput *this, char a2)
{
  CEdgeUiInput::~CEdgeUiInput(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xD8);
  return this;
}
