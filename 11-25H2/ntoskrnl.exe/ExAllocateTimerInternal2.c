/*
 * XREFs of ExAllocateTimerInternal2
 * Callers:
 *     ExAllocateTimer
 *     ExAllocateTimerInternal
 * Callees:
 *     ExAllocatePool2
 *     ExpExTimerAttributesAreValid
 *     KeBugCheckEx
 *     KeInitializeIRTimer
 *     KiInitializeTimer2
 */

unsigned __int64 __fastcall ExAllocateTimerInternal2(__int64 a1, __int64 a2, unsigned __int16 *a3, unsigned int a4)
{
  ULONG_PTR v5; // rdi
  _WORD *Pool2; // rax
  unsigned __int64 v9; // rbx
  __int64 v10; // rdx
  unsigned __int16 v12[20]; // [rsp+30h] [rbp-28h] BYREF

  v5 = a4;
  if ( !ExpExTimerAttributesAreValid(a4) || ((v5 & 2) != 0) != (a3 != 0LL) )
  {
    KeBugCheckEx(0xC7u, 9uLL, 0LL, v5, 0LL);
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xA0uLL, 'mTxE');
  v9 = (unsigned __int64)Pool2;
  if ( Pool2 )
  {
    if ( (v5 & 2) != 0 )
    {
      v12[0] = *a3;
      v12[1] = a3[1];
      KeInitializeIRTimer((unsigned __int64)Pool2, a1, a2, v12, v5);
    }
    else
    {
      Pool2[1] = 0;
      KiInitializeTimer2((unsigned __int64)Pool2, a1, a2, v5);
    }
    *(_QWORD *)(v9 + 136) = KiWaitNever ^ __ROR8__(v9 ^ _byteswap_uint64(KiWaitAlways), KiWaitNever);
    v10 = KiWaitNever ^ __ROR8__(v9 ^ _byteswap_uint64(KiWaitAlways), KiWaitNever);
    *(_BYTE *)(v9 + 152) = ExpTimerFreedCookie;
    *(_QWORD *)(v9 + 144) = v10;
  }
  return v9;
}
