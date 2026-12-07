/*
 * XREFs of MiUnmapLockedPagesInUserSpace
 * Callers:
 *     MmUnmapLockedPages
 * Callees:
 *     KeBugCheckEx
 *     MI_READ_PTE_LOCK_FREE
 *     MiCheckSecuredVad
 *     MiDeleteVad
 *     MiDeleteVirtualAddresses
 *     MiGetPteAddress
 *     MiLocateOldestSecure
 *     MiObtainReferencedVadEx
 *     MiRemoveSecureEntry
 *     MiUnlockAndDereferenceVad
 */

void __fastcall MiUnmapLockedPagesInUserSpace(ULONG_PTR BugCheckParameter2, ULONG_PTR BugCheckParameter4, __int64 a3)
{
  __int64 PteAddress; // r14
  _KPROCESS *Process; // r13
  struct _LIST_ENTRY *v7; // rax
  ULONG_PTR v8; // rbx
  __int64 Blink_low; // r8
  __int64 Flink_low; // rcx
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // r15
  unsigned __int64 v13; // rbp
  __int64 v14; // r8
  unsigned __int64 v15; // rdx
  unsigned __int64 *OldestSecure; // rax
  unsigned __int64 v17; // rax
  __int64 v18; // r10
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // rdx
  _OWORD v21[3]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v22; // [rsp+60h] [rbp-38h]
  int v23; // [rsp+B0h] [rbp+18h] BYREF
  int v24; // [rsp+B4h] [rbp+1Ch]

  v24 = HIDWORD(a3);
  v23 = 0;
  PteAddress = MiGetPteAddress(BugCheckParameter2);
  Process = KeGetCurrentThread()->ApcState.Process;
  v7 = MiObtainReferencedVadEx(BugCheckParameter2, 1, &v23);
  v8 = (ULONG_PTR)v7;
  if ( v7 )
  {
    if ( ((__int64)v7[3].Flink & 0x70) != 0x10 )
    {
LABEL_16:
      MiUnlockAndDereferenceVad(v8);
      return;
    }
    Blink_low = LODWORD(v7[1].Blink);
    Flink_low = LOBYTE(v7[2].Flink);
    v11 = (unsigned __int64)BYTE1(v7[2].Flink) << 32;
    Flink_low <<= 32;
    v12 = ((v11 | *(unsigned int *)(v8 + 28)) << 12) | 0xFFF;
    v13 = (Flink_low | Blink_low) << 12;
    v14 = Flink_low | Blink_low;
    v15 = v11 | *(unsigned int *)(v8 + 28);
    if ( (BugCheckParameter2 & 0xFFFFFFFFFFFFF000uLL) != v13 || BugCheckParameter4 != v15 - v14 + 1 )
    {
      if ( v13 + 4096 != (BugCheckParameter2 & 0xFFFFFFFFFFFFF000uLL)
        || BugCheckParameter4 != v15 - v14 - 1
        || (PteAddress & 0xFFF) != 0 && MI_READ_PTE_LOCK_FREE(PteAddress - 8)
        || (v17 = MiGetPteAddress(v12), (v17 & v18) != 0) && MI_READ_PTE_LOCK_FREE(v17) )
      {
        KeBugCheckEx(0x1Au, 0x1230uLL, v8, BugCheckParameter2, BugCheckParameter4);
      }
    }
    OldestSecure = MiLocateOldestSecure(v8);
    if ( !OldestSecure )
    {
      KeBugCheckEx(0x1Au, 0x1231uLL, BugCheckParameter2, v8, 0LL);
    }
    MiRemoveSecureEntry(v8, OldestSecure);
    if ( (*(_DWORD *)(v8 + 48) & 8) != 0 && (Process[1].DirectoryTableBase & 0x2000000000LL) == 0 )
    {
      v23 = MiCheckSecuredVad(
              v8,
              v13,
              ((*(unsigned int *)(v8 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v8 + 33) << 32))
             - (*(unsigned int *)(v8 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v8 + 32) << 32))
             + 1) << 12,
              0x55u,
              0,
              0LL);
      if ( v23 < 0 )
      {
        v19 = (unsigned __int64)*(unsigned __int8 *)(v8 + 33) << 32;
        v22 = 0LL;
        v20 = ((*(unsigned int *)(v8 + 28) | v19) << 12) | 0xFFF;
        v21[2] = v8;
        memset(v21, 0, 32);
        MiDeleteVirtualAddresses(v13, v20, 64, (__int64)v21);
        goto LABEL_16;
      }
    }
    MiDeleteVad(v8, 0LL);
  }
}
