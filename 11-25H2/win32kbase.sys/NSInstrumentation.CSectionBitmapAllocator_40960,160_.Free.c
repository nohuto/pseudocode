/*
 * XREFs of ?Free@?$CSectionBitmapAllocator@$0KAAA@$0KA@@NSInstrumentation@@QEAAXPEAX@Z
 * Callers:
 *     ?Free@?$CTypeIsolation@$0BEAAA@$0KA@@NSInstrumentation@@IEAAXPEAX@Z
 *     ?Free@?$CTypeIsolation@$0KAAA@$0KA@@NSInstrumentation@@IEAAXPEAX@Z
 * Callees:
 *     ?GreEnterCriticalRegionAndAcquirePushLockExclusive@@YAXPEAVW32_PUSH_LOCK@@@Z
 *     ?W32ReleasePushLockExclusive@@YAXPEAVW32_PUSH_LOCK@@@Z
 *     memset
 */

void __fastcall NSInstrumentation::CSectionBitmapAllocator<40960,160>::Free(__int64 a1, void *a2)
{
  PULONG_PTR v2; // rbx
  ULONG v5; // edi

  if ( a2 )
  {
    v2 = *(PULONG_PTR *)a1;
    GreEnterCriticalRegionAndAcquirePushLockExclusive(*(PULONG_PTR *)a1);
    v5 = ((unsigned __int16)a2 & 0xFFFu) / 0xA0
       + 25 * ((unsigned int)((_DWORD)a2 - (*(_DWORD *)(a1 + 16) ^ *(_DWORD *)(a1 + 8))) >> 12);
    RtlClearBit((PRTL_BITMAP)(*(_QWORD *)(a1 + 16) ^ *(_QWORD *)(a1 + 24)), v5);
    memset(a2, 0, 0xA0uLL);
    *(_DWORD *)(a1 + 32) = v5;
    W32ReleasePushLockExclusive((struct W32_PUSH_LOCK *)v2);
  }
}
