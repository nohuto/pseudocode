/*
 * XREFs of ?Release@CPropertyUI@@UEAAKXZ @ 0x1803F2F10
 * Callers:
 *     CPropertyUI_CreateInstance @ 0x1803F3050 (CPropertyUI_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CPropertyUI::Release(CPropertyUI *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CPropertyUI::`vftable';
    operator delete(this, (const struct std::nothrow_t *)0x10);
  }
  return v1;
}
