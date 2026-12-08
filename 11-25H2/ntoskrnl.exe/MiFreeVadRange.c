/*
 * XREFs of MiFreeVadRange
 * Callers:
 *     MiFreeVirtualMemory
 *     MmStoreAllocateVirtualMemory
 *     MmStoreFreeVirtualMemory
 * Callees:
 *     ExFreePoolWithTag
 *     MiAllocateVad
 *     MiCanDeleteEnclave
 *     MiDeletePartialVad
 *     MiDeleteVad
 *     MiLocateLockedVadEvent
 *     MiLockNestedVad
 *     MiPrepareVadDelete
 *     MiUnlockNestedVad
 *     PerfInfoLogVirtualFree
 *     PsChargeProcessNonPagedPoolQuota
 *     PsReturnProcessNonPagedPoolQuota
 */

__int64 __fastcall MiFreeVadRange(
        ULONG_PTR a1,
        _BYTE *a2,
        __int64 a3,
        __int64 a4,
        ULONG_PTR BugCheckParameter1,
        int a6,
        _QWORD *a7)
{
  _QWORD *v8; // rdx
  int v12; // eax
  unsigned __int64 v13; // rdi
  unsigned __int64 v14; // r14
  __int64 result; // rax
  int v16; // r15d
  __int64 v17; // rbx
  ULONG_PTR v18; // rbp
  unsigned __int64 LockedVadEvent; // rax
  int v20; // edx
  ULONG_PTR v21; // r13
  int v22; // esi
  __int64 Vad; // rax
  int v24; // [rsp+60h] [rbp+8h] BYREF

  v24 = 0;
  v8 = a7;
  if ( a7 )
  {
    *a7 = 0LL;
  }
  v12 = *(_DWORD *)(a1 + 48);
  v13 = (a4 << 12) | 0xFFF;
  v14 = a3 << 12;
  if ( (v12 & 0x200000) == 0 || (v12 & 0x4000000) != 0 || (v12 & 0x8000000) == 0 )
  {
    goto LABEL_35;
  }
  if ( a3 != (*(unsigned int *)(a1 + 24) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 32) << 32))
    || a4 != (*(unsigned int *)(a1 + 28) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 33) << 32)) )
  {
    return 3221225496LL;
  }
  result = MiCanDeleteEnclave(a1, v8);
  if ( (int)result >= 0 )
  {
LABEL_35:
    result = MiPrepareVadDelete(a1, a2, a3, a4, &v24);
    if ( (int)result >= 0 )
    {
      v16 = v24;
      v17 = 0LL;
      v18 = BugCheckParameter1;
      if ( !v24 )
      {
        if ( a6 )
        {
          LockedVadEvent = MiLocateLockedVadEvent(a1, 128);
          v17 = *(_QWORD *)(LockedVadEvent + 8);
          *(_QWORD *)(LockedVadEvent + 8) = 0LL;
          MiLockNestedVad(v17);
          *(_DWORD *)(v17 + 24) = v14 >> 12;
          *(_BYTE *)(v17 + 32) = v14 >> 44;
          *(_DWORD *)(v17 + 28) = v13 >> 12;
          *(_BYTE *)(v17 + 33) = v13 >> 44;
        }
        MiDeleteVad(a1, v17);
LABEL_11:
        if ( (WORD2(PerfGlobalGroupMask[0]) & 0x8000) != 0 )
        {
          PerfInfoLogVirtualFree(v14, v13 - v14 + 1, v18, 0x8000);
        }
        return 0LL;
      }
      if ( (*(_DWORD *)(BugCheckParameter1 + 500) & 0x20) != 0 )
      {
        return 3221225738LL;
      }
      if ( MiLocateLockedVadEvent(a1, 2) )
      {
        return 3221225541LL;
      }
      v21 = (unsigned int)(v20 + 62);
      if ( a6 )
      {
        result = PsChargeProcessNonPagedPoolQuota(v18, (unsigned int)(v20 + 62));
        if ( (int)result < 0 )
        {
          return result;
        }
        Vad = MiAllocateVad(v14, v13, 2);
        v17 = Vad;
        if ( !Vad )
        {
          PsReturnProcessNonPagedPoolQuota(v18, v21);
          return 3221225626LL;
        }
        MiLockNestedVad(Vad);
      }
      v22 = MiDeletePartialVad(a1, v14, v13, v16, v17);
      if ( v22 >= 0 )
      {
        goto LABEL_11;
      }
      if ( v17 )
      {
        MiUnlockNestedVad(v17);
        ExFreePoolWithTag((PVOID)v17, 0);
        PsReturnProcessNonPagedPoolQuota(v18, v21);
      }
      return (unsigned int)v22;
    }
  }
  return result;
}
