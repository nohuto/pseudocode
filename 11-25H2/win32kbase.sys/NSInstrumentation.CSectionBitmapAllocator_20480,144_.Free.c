/*
 * XREFs of ?Free@?$CSectionBitmapAllocator@$0FAAA@$0JA@@NSInstrumentation@@QEAAXPEAX@Z
 * Callers:
 *     ?Free@?$CTypeIsolation@$0FAAA@$0JA@@NSInstrumentation@@IEAAXPEAX@Z
 *     ?Free@?$CTypeIsolation@$0JAAA@$0JA@@NSInstrumentation@@IEAAXPEAX@Z
 * Callees:
 *     ?GreEnterCriticalRegionAndAcquirePushLockExclusive@@YAXPEAVW32_PUSH_LOCK@@@Z
 *     ?W32ReleasePushLockExclusive@@YAXPEAVW32_PUSH_LOCK@@@Z
 *     memset
 */

void __fastcall NSInstrumentation::CSectionBitmapAllocator<20480,144>::Free(__int64 a1, void *a2)
{
  PULONG_PTR v2; // rbx
  ULONG v5; // edi

  if ( a2 )
  {
    v2 = *(PULONG_PTR *)a1;
    GreEnterCriticalRegionAndAcquirePushLockExclusive(*(PULONG_PTR *)a1);
    v5 = ((unsigned __int16)a2 & 0xFFFu) / 0x90
       + 28 * ((unsigned int)((_DWORD)a2 - (*(_DWORD *)(a1 + 16) ^ *(_DWORD *)(a1 + 8))) >> 12);
    RtlClearBit((PRTL_BITMAP)(*(_QWORD *)(a1 + 16) ^ *(_QWORD *)(a1 + 24)), v5);
    memset(a2, 0, 0x90uLL);
    *(_DWORD *)(a1 + 32) = v5;
    W32ReleasePushLockExclusive((struct W32_PUSH_LOCK *)v2);
  }
}
