/*
 * XREFs of MiWriteEnclavePte
 * Callers:
 *     MiAddPagesToEnclave
 *     MiCopyPagesIntoEnclave
 *     MiProtectEnclavePages
 * Callees:
 *     MI_READ_PTE_LOCK_FREE
 *     MiCheckLinearProtectedPteAccessedBit
 *     MiLockWorkingSetShared
 *     MiMakeSystemAddressValid
 *     MiPteInShadowRange
 *     MiSanitizeShadowPxe
 *     MiUnlockPageTable
 *     MiUnlockWorkingSetShared
 *     MiUpdateAwePageTable
 *     MiWritePteShadow
 *     MiWriteValidPteNewProtection
 */

char __fastcall MiWriteEnclavePte(
        ULONG_PTR BugCheckParameter2,
        ULONG_PTR BugCheckParameter3,
        __int64 a3,
        int a4,
        int a5)
{
  struct _LIST_ENTRY **p_Blink; // r14
  unsigned __int64 v10; // rbp
  unsigned __int8 v11; // r12
  __int64 v12; // rax
  __int64 v13; // rdi
  int v14; // r15d
  __int64 v15; // rcx
  _BOOL8 v16; // rdx
  unsigned int v17; // r8d
  char result; // al
  int v19; // eax
  ULONG_PTR v20; // [rsp+50h] [rbp+8h] BYREF

  p_Blink = &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink;
  v10 = ((BugCheckParameter2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  if ( a5 )
  {
    v11 = MiLockWorkingSetShared((__int64)p_Blink);
    MiMakeSystemAddressValid(BugCheckParameter2, (*(_DWORD *)(a3 + 48) >> 12) & 0x7F, v11, 0);
  }
  else
  {
    v11 = 17;
  }
  if ( a4 )
  {
    MiWriteValidPteNewProtection(BugCheckParameter2, BugCheckParameter3);
  }
  else
  {
    v12 = MI_READ_PTE_LOCK_FREE(BugCheckParameter2);
    v20 = BugCheckParameter3;
    v13 = v12;
    v14 = 0;
    if ( MiPteInShadowRange(BugCheckParameter2) )
    {
      v19 = MiSanitizeShadowPxe(v15, (__int64)&v20);
      BugCheckParameter3 = v20;
      v14 = v19;
    }
    if ( _bittest64(&MiFlags, 0x24u) && (BugCheckParameter3 & 0x20) == 0 && BugCheckParameter2 >= 0xFFFFF6C000000000uLL )
    {
      MiCheckLinearProtectedPteAccessedBit(BugCheckParameter2, BugCheckParameter3, 128);
    }
    *(_QWORD *)BugCheckParameter2 = BugCheckParameter3;
    if ( v14 )
    {
      MiWritePteShadow(BugCheckParameter2, BugCheckParameter3);
    }
    v16 = 1LL;
    v17 = 0;
    if ( v13 )
    {
      v16 = (v13 & 0xC00) != 2048;
    }
    else
    {
      v17 = 1;
    }
    if ( v16 | v17 )
    {
      MiUpdateAwePageTable(v10, v16, v17);
    }
  }
  result = 0;
  if ( a5 )
  {
    MiUnlockPageTable((__int64)p_Blink, v10);
    return MiUnlockWorkingSetShared((__int64)p_Blink, v11);
  }
  return result;
}
