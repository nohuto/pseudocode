/*
 * XREFs of ExDisableHandleTracing
 * Callers:
 *     PsSetProcessHandleTracingInformation
 * Callees:
 *     ExDereferenceHandleDebugInfo
 *     ExpLockHandleTableExclusive
 *     ExpUnlockHandleTableExclusive
 */

void __fastcall ExDisableHandleTracing(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rsi
  _DWORD *v3; // rdi

  CurrentThread = KeGetCurrentThread();
  ExpLockHandleTableExclusive(a1, (__int64)CurrentThread);
  v3 = *(_DWORD **)(a1 + 96);
  *(_QWORD *)(a1 + 96) = 0LL;
  if ( v3 && (v3[2] & 8) == 0 )
  {
    *(_BYTE *)(a1 + 44) &= ~2u;
  }
  ExpUnlockHandleTableExclusive(a1, (__int64)CurrentThread);
  if ( v3 )
  {
    ExDereferenceHandleDebugInfo(a1, v3);
  }
}
