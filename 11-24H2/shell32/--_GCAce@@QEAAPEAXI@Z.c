/*
 * XREFs of ??_GCAce@@QEAAPEAXI@Z @ 0x180171894
 * Callers:
 *     ?_InitFromAcl@CAceList@@AEAAJPEAU_ACL@@@Z @ 0x180124D30 (-_InitFromAcl@CAceList@@AEAAJPEAU_ACL@@@Z.c)
 *     ??$DPA_DeleteCB@VCAce@@@@YAHPEAVCAce@@PEAX@Z @ 0x180171870 (--$DPA_DeleteCB@VCAce@@@@YAHPEAVCAce@@PEAX@Z.c)
 *     ?CreateInstance@CAce@@SAJPEAXKEEPEAPEAV1@@Z @ 0x180293B78 (-CreateInstance@CAce@@SAJPEAXKEEPEAPEAV1@@Z.c)
 *     ?_ApplyPassiveFTP@@YAXXZ @ 0x180295D64 (-_ApplyPassiveFTP@@YAXXZ.c)
 * Callees:
 *     ??1CAce@@QEAA@XZ @ 0x1801718C0 (--1CAce@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CAce *__fastcall CAce::`scalar deleting destructor'(CAce *this)
{
  CAce::~CAce(this);
  operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
