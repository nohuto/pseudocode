/*
 * XREFs of ??0UID@@QEAA@P6A?AV0@XZ@Z
 * Callers:
 *     ?_FireClickDone@AnimatedTouchButton@@AEAAXXZ
 *     ?_OnPointerDown@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

UID *__fastcall UID::UID(UID *this, __int64 (__fastcall *a2)(char *))
{
  __int64 v3; // rdx
  UID *result; // rax
  char v5; // [rsp+30h] [rbp+8h] BYREF

  v3 = *(_QWORD *)a2(&v5);
  result = this;
  *(_QWORD *)this = v3;
  return result;
}
