/*
 * XREFs of MiWaitForVadDeletion
 * Callers:
 *     MiCleanVad
 *     MiLockVadRange
 *     MiObtainReferencedSecureVad
 *     MiObtainReferencedVadEx
 *     MiReturnLockedVadOrNextVa
 * Callees:
 *     KeWaitForGate
 *     memset_0
 *     MiInsertVadEvent
 *     MiLockVad
 *     MiUnlockVad
 */

int __fastcall MiWaitForVadDeletion(__int64 a1)
{
  int result; // eax
  struct _KTHREAD *CurrentThread; // rbx
  unsigned __int64 v4; // [rsp+20h] [rbp-60h] BYREF
  __int16 v5; // [rsp+28h] [rbp-58h] BYREF
  char v6; // [rsp+2Ah] [rbp-56h]
  int v7; // [rsp+2Ch] [rbp-54h]
  _QWORD v8[8]; // [rsp+30h] [rbp-50h] BYREF
  int v9; // [rsp+70h] [rbp-10h]

  result = (unsigned int)memset_0(&v4, 0, 0x58uLL);
  if ( *(_QWORD *)(a1 + 16) != -1LL )
  {
    CurrentThread = KeGetCurrentThread();
    v7 = 0;
    v8[1] = v8;
    v9 = 1;
    v8[0] = v8;
    v5 = 263;
    v6 = 6;
    MiInsertVadEvent(a1, &v4, 1);
    MiUnlockVad((__int64)CurrentThread, a1);
    KeWaitForGate((__int64)&v5, 18, 0);
    return MiLockVad((__int64)CurrentThread, a1);
  }
  return result;
}
