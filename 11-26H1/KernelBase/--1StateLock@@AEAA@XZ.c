/*
 * XREFs of ??1StateLock@@AEAA@XZ @ 0x180072598
 * Callers:
 *     ?Close@StateLock@@SAJPEAU_HSTATE_LOCK@@@Z @ 0x180072558 (-Close@StateLock@@SAJPEAU_HSTATE_LOCK@@@Z.c)
 * Callees:
 *     CloseHandle @ 0x180050D70 (CloseHandle.c)
 */

void __fastcall StateLock::~StateLock(StateLock *this)
{
  char *v2; // rcx

  v2 = (char *)*((_QWORD *)this + 1);
  if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v2);
  AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(*(PVOID *)this);
}
