/*
 * XREFs of ??_GCShareFlow@@UEAAPEAXI@Z @ 0x180308F50
 * Callers:
 *     ??_ECShareFlow@@WBI@EAAPEAXI@Z @ 0x180308F40 (--_ECShareFlow@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     DllRelease @ 0x18011DE7C (DllRelease.c)
 */

CShareFlow *__fastcall CShareFlow::`scalar deleting destructor'(CShareFlow *this, char a2)
{
  *((_DWORD *)this + 17) = -1073741823;
  *((_QWORD *)this + 3) = &CFlowBase::`vftable';
  DllRelease();
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x48);
  return this;
}
