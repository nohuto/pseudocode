/*
 * XREFs of ??_GCAce@@QEAAPEAXI@Z @ 0x180169824
 * Callers:
 *     ?_InitFromAcl@CAceList@@AEAAJPEAU_ACL@@@Z @ 0x18011E8E0 (-_InitFromAcl@CAceList@@AEAAJPEAU_ACL@@@Z.c)
 *     ??$DPA_DeleteCB@VCAce@@@@YAHPEAVCAce@@PEAX@Z @ 0x180169800 (--$DPA_DeleteCB@VCAce@@@@YAHPEAVCAce@@PEAX@Z.c)
 *     ?CreateInstance@CAce@@SAJPEAXKEEPEAPEAV1@@Z @ 0x1802931D8 (-CreateInstance@CAce@@SAJPEAXKEEPEAPEAV1@@Z.c)
 *     ?_ApplyPassiveFTP@@YAXXZ @ 0x1802953C4 (-_ApplyPassiveFTP@@YAXXZ.c)
 * Callees:
 *     ??1CAce@@QEAA@XZ @ 0x180169850 (--1CAce@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CAce *__fastcall CAce::`scalar deleting destructor'(CAce *this)
{
  CAce::~CAce(this);
  operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
