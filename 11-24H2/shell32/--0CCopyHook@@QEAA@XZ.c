/*
 * XREFs of ??0CCopyHook@@QEAA@XZ @ 0x1802752C0
 * Callers:
 *     CCopyHook_CreateInstance @ 0x180275430 (CCopyHook_CreateInstance.c)
 * Callees:
 *     <none>
 */

CCopyHook *__fastcall CCopyHook::CCopyHook(CCopyHook *this)
{
  *((_DWORD *)this + 4) = 1;
  *(_QWORD *)this = &CCopyHook::`vftable'{for `ICopyHookW'};
  *((_QWORD *)this + 1) = &CCopyHook::`vftable'{for `ICopyHookA'};
  return this;
}
