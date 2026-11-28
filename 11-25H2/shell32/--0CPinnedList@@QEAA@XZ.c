/*
 * XREFs of ??0CPinnedList@@QEAA@XZ @ 0x1801319F0
 * Callers:
 *     ??0CStartMenuPin@@QEAA@XZ @ 0x1801315B4 (--0CStartMenuPin@@QEAA@XZ.c)
 *     ??0CTaskbandPin@@QEAA@XZ @ 0x18013196C (--0CTaskbandPin@@QEAA@XZ.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18006EBC0 (--0CObjectWithSite@@QEAA@XZ.c)
 */

CPinnedList *__fastcall CPinnedList::CPinnedList(CPinnedList *this)
{
  CPinnedList *v1; // rdx

  CObjectWithSite::CObjectWithSite((CPinnedList *)((char *)this + 48));
  *((_DWORD *)v1 + 16) = 0;
  return v1;
}
