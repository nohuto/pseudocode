/*
 * XREFs of ?SetProgressFeedback@CSimpleReconcileInitiator@@UEAAJKK@Z @ 0x1805402C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSimpleReconcileInitiator::SetProgressFeedback(CSimpleReconcileInitiator *this)
{
  __int64 (__fastcall *v1)(_QWORD); // r9
  __int64 result; // rax

  v1 = (__int64 (__fastcall *)(_QWORD))*((_QWORD *)this + 3);
  result = 0LL;
  if ( v1 )
    return v1(*((_QWORD *)this + 2));
  return result;
}
