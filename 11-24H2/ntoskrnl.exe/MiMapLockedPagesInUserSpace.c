/*
 * XREFs of MiMapLockedPagesInUserSpace
 * Callers:
 *     MmMapLockedPagesSpecifyCache
 * Callees:
 *     ExFreePoolWithTag
 *     LOCK_ADDRESS_SPACE
 *     MiAddSecureEntry
 *     MiAdvanceVadHint
 *     MiAllocatePool
 *     MiDeleteVad
 *     MiDereferenceIoPages
 *     MiDoubleLockMdlPage
 *     MiDoubleUnlockMdlPage
 *     MiInsertVad
 *     MiInsertVadCharges
 *     MiIsPfn
 *     MiIsVaRangeAvailable
 *     MiLegitimatePageForDriversToMap
 *     MiLockVad
 *     MiMapLockedPagesInUserSpaceHelper
 *     MiReferenceIoPages
 *     MiReferenceVad
 *     MiSanitizePage
 *     MiSelectUserAddress
 *     MiUnlockAndDereferenceVad
 *     MiUpdateProtectionMask
 *     MiUpdateVadStartVpn
 *     RtlRaiseStatus
 *     UNLOCK_ADDRESS_SPACE_UNORDERED
 */

unsigned __int64 __fastcall MiMapLockedPagesInUserSpace(
        __int64 a1,
        __int16 a2,
        int a3,
        unsigned __int64 a4,
        int a5,
        int a6)
{
  __int64 *v7; // rdi
  int v8; // esi
  unsigned __int64 *v9; // r12
  unsigned __int64 v10; // r15
  unsigned __int64 v11; // r14
  _QWORD *Pool; // rax
  ULONG_PTR v13; // rbx
  int updated; // eax
  int v15; // ecx
  unsigned __int64 *v16; // r13
  __int64 Process; // rsi
  unsigned __int64 v18; // rbp
  unsigned __int64 v19; // r8
  unsigned __int64 v20; // r14
  NTSTATUS inserted; // esi
  int v22; // eax
  char v23; // rax^4
  unsigned __int64 v24; // rax
  __int64 v25; // r14
  __int64 v26; // rax
  __int64 v27; // r14
  struct _KTHREAD *v28; // r12
  __int64 v29; // rsi
  int v30; // r9d
  int v32; // [rsp+50h] [rbp-78h]
  __int64 v33; // [rsp+58h] [rbp-70h]
  _QWORD *v34; // [rsp+60h] [rbp-68h] BYREF
  unsigned __int64 v35; // [rsp+68h] [rbp-60h]
  struct _KTHREAD *CurrentThread; // [rsp+70h] [rbp-58h]
  unsigned __int64 v37; // [rsp+78h] [rbp-50h]
  unsigned __int64 v38; // [rsp+80h] [rbp-48h]
  unsigned __int64 v41; // [rsp+E8h] [rbp+20h] BYREF

  v41 = a4;
  if ( (a4 & 0xFFF) != 0 )
  {
    RtlRaiseStatus(STATUS_INVALID_ADDRESS);
  }
  v7 = (__int64 *)(a1 + 48);
  v8 = a5;
  v9 = (unsigned __int64 *)(a1 + 48);
  v10 = ((a2 & 0xFFF) + 4095LL + (unsigned __int64)*(unsigned int *)(a1 + 40)) >> 12;
  v11 = v10;
  v32 = a5 & 0x20000000;
  if ( (a5 & 0x20000000) != 0 )
  {
    if ( a4 )
    {
      RtlRaiseStatus(STATUS_INVALID_PARAMETER);
    }
    v11 = v10 + 2;
    if ( v10 + 2 < v10 )
    {
      goto LABEL_33;
    }
  }
  Pool = MiAllocatePool(0x40uLL, 0x40uLL, 1818517846);
  v13 = (ULONG_PTR)Pool;
  if ( !Pool )
  {
LABEL_33:
    RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
  }
  Pool[5] = 0LL;
  Pool[2] = -2LL;
  updated = MiUpdateProtectionMask(((v8 >> 31) & 0xFFFFFFFD) + 4, a3);
  v15 = *(_DWORD *)(v13 + 48);
  a6 = updated;
  v16 = 0LL;
  *(_DWORD *)(v13 + 48) = (v15 & 0xFFFFF07F ^ ((updated & 0x1F) << 7)) & 0xDFDFFF8F | 0x20200010;
  v34 = 0LL;
  CurrentThread = KeGetCurrentThread();
  Process = (__int64)CurrentThread->ApcState.Process;
  v33 = Process;
  LOCK_ADDRESS_SPACE((__int64)CurrentThread, Process);
  if ( (*(_DWORD *)(Process + 500) & 0x20) != 0 )
  {
    v27 = Process;
    inserted = STATUS_PROCESS_IS_TERMINATING;
    goto LABEL_18;
  }
  v18 = v41;
  v19 = *(_QWORD *)(Process + 872) - 1LL;
  if ( v19 >= 0x7FFFFFFEFFFFLL )
  {
    v19 = 0x7FFFFFFEFFFFLL;
  }
  v20 = v11 << 12;
  if ( v41 )
  {
    if ( (unsigned int)MiIsVaRangeAvailable(Process, v41, v20, 0LL, v19) )
    {
      goto LABEL_10;
    }
    inserted = STATUS_CONFLICTING_ADDRESSES;
LABEL_17:
    v27 = v33;
    goto LABEL_18;
  }
  inserted = MiSelectUserAddress(0, 0LL, v19, v20, 0x10000uLL, 0LL, a6, 0, (__int64 *)&v34, &v41);
  if ( inserted < 0 )
  {
    goto LABEL_17;
  }
  v18 = v41;
LABEL_10:
  v35 = v20 + v18 - 1;
  v38 = v18 >> 12;
  v37 = v35 >> 12;
  MiUpdateVadStartVpn(v13, v18 >> 12);
  *(_DWORD *)(v13 + 28) = v22;
  *(_BYTE *)(v13 + 33) = v23;
  v24 = 0LL;
  while ( 1 )
  {
    v41 = v24;
    if ( v24 >= v10 )
    {
      break;
    }
    if ( (unsigned int)MiIsPfn(*v9) )
    {
      v25 = 48 * *v9 - 0x220000000000LL;
      inserted = MiLegitimatePageForDriversToMap(v25);
      if ( inserted < 0 || !(unsigned int)MiDoubleLockMdlPage(v25) )
      {
        goto LABEL_17;
      }
    }
    else
    {
      v26 = MiSanitizePage(*v9);
      inserted = MiReferenceIoPages(1, v26, 1uLL, a3, 0LL, 0LL);
      if ( inserted < 0 )
      {
        goto LABEL_17;
      }
    }
    v16 = v9;
    v24 = v41 + 1;
    ++v9;
  }
  v27 = v33;
  inserted = MiInsertVadCharges(v13, v33);
  if ( inserted < 0 )
  {
LABEL_18:
    UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)CurrentThread, v27);
    if ( v16 )
    {
      while ( v7 <= (__int64 *)v16 )
      {
        if ( (unsigned int)MiIsPfn(*v7) )
        {
          MiDoubleUnlockMdlPage(48 * *v7 - 0x220000000000LL, 0);
        }
        else
        {
          MiDereferenceIoPages(1, *v7, 1uLL);
        }
        ++v7;
      }
    }
    ExFreePoolWithTag((PVOID)v13, 0);
    RtlRaiseStatus(inserted);
  }
  if ( v34 )
  {
    MiAdvanceVadHint(v38, v37, v34);
  }
  v28 = CurrentThread;
  MiLockVad((__int64)CurrentThread, v13);
  v29 = v35;
  if ( v32 )
  {
    v18 += 4096LL;
    v29 = v35 - 4096;
  }
  MiInsertVad(v13, v33, 0);
  MiMapLockedPagesInUserSpaceHelper(v18, (__int64)v7, 0LL, a3, v10, v13, a5);
  UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)v28, v33);
  MiReferenceVad(v13);
  v30 = 2;
  if ( a6 != 1 )
  {
    v30 = 4;
  }
  if ( !MiAddSecureEntry(v13, v18, v29, v30, 0) )
  {
    MiDeleteVad(v13, 0LL);
    RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
  }
  MiUnlockAndDereferenceVad(v13);
  return v18 + *(unsigned int *)(a1 + 44);
}
