/*
 * XREFs of ?GetChangeCount@CPinnedList@@UEAAJPEAK@Z @ 0x1801DAF10
 * Callers:
 *     ?GetChangeCount@CPinnedList@@W7EAAJPEAK@Z @ 0x18040DE80 (-GetChangeCount@CPinnedList@@W7EAAJPEAK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPinnedList::GetChangeCount(CPinnedList *this, unsigned int *a2)
{
  return (*(__int64 (__fastcall **)(char *, unsigned int *))(*((_QWORD *)this - 2) + 144LL))((char *)this - 16, a2);
}
