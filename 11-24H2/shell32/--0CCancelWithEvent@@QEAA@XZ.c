/*
 * XREFs of ??0CCancelWithEvent@@QEAA@XZ @ 0x1804B988C
 * Callers:
 *     ?CCancelWithEvent_CreateInstance@@YAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x1804B98E0 (-CCancelWithEvent_CreateInstance@@YAJPEAXAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

CCancelWithEvent *__fastcall CCancelWithEvent::CCancelWithEvent(CCancelWithEvent *this)
{
  CCancelWithEvent *result; // rax

  *((_QWORD *)this + 2) = 0LL;
  *(_QWORD *)this = &CCancelWithEvent::`vftable';
  result = this;
  *((_DWORD *)this + 2) = 1;
  return result;
}
