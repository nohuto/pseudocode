/*
 * XREFs of MiCopyVirtualMemory
 * Callers:
 *     MiReadWriteVirtualMemory
 *     MmCopyVirtualMemory
 *     NtQueryInformationProcess
 *     NtQueryInformationThread
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     KeStackAttachProcess
 *     KiUnstackDetachProcess
 *     memmove
 *     memset_0
 *     MiAllocatePool
 *     MiDbgReadWriteEnclave
 *     MiGetExceptionInfo
 *     MiObtainReferencedVadEx
 *     MiUnlockAndDereferenceVadShared
 *     MiVadRangeIsIoSpace
 *     MmMapLockedPagesSpecifyCache
 *     MmProbeAndLockPages
 *     MmUnlockPages
 *     VslDebugReadWriteSecureProcess
 */

__int64 __fastcall MiCopyVirtualMemory(
        _KPROCESS *a1,
        char *a2,
        _KPROCESS *a3,
        void *a4,
        unsigned __int64 a5,
        KPROCESSOR_MODE a6,
        unsigned __int64 *a7,
        char a8)
{
  char *v10; // rdi
  ULONG_PTR v12; // rsi
  int v13; // edx
  unsigned __int64 v14; // r14
  int v15; // ebx
  unsigned __int64 v16; // r13
  unsigned __int64 IsIoSpace; // r15
  unsigned __int64 Blink_high; // rcx
  struct _LIST_ENTRY *v19; // rax
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rax
  int v22; // r14d
  ULONG_PTR v23; // rdi
  void *v24; // r10
  char SameThreadTransientFlags; // di
  unsigned int v26; // eax
  struct _MDL *v27; // r14
  ULONG_PTR v28; // rdi
  _BYTE *v29; // r10
  unsigned __int64 v30; // rcx
  struct _LIST_ENTRY *v31; // rax
  char *v32; // rcx
  unsigned __int64 v33; // rcx
  int v34; // eax
  int v36; // eax
  int v37; // eax
  unsigned int v38; // [rsp+30h] [rbp-3E8h] BYREF
  char v39; // [rsp+34h] [rbp-3E4h]
  int v40; // [rsp+38h] [rbp-3E0h]
  unsigned __int64 v41; // [rsp+40h] [rbp-3D8h]
  PVOID P; // [rsp+48h] [rbp-3D0h]
  void *Src; // [rsp+50h] [rbp-3C8h]
  unsigned __int64 v44; // [rsp+58h] [rbp-3C0h] BYREF
  PRKPROCESS PROCESS; // [rsp+60h] [rbp-3B8h]
  void *v46; // [rsp+68h] [rbp-3B0h]
  int v47; // [rsp+70h] [rbp-3A8h]
  char *v48; // [rsp+78h] [rbp-3A0h]
  ULONG_PTR BugCheckParameter1; // [rsp+80h] [rbp-398h]
  PMDL p_MemoryDescriptorList; // [rsp+88h] [rbp-390h]
  ULONG_PTR v51; // [rsp+90h] [rbp-388h]
  PRKPROCESS v52; // [rsp+98h] [rbp-380h]
  unsigned __int64 v53; // [rsp+A0h] [rbp-378h]
  unsigned __int64 *v54; // [rsp+A8h] [rbp-370h]
  unsigned __int64 v55; // [rsp+B0h] [rbp-368h]
  struct _KTHREAD *CurrentThread; // [rsp+B8h] [rbp-360h]
  char *v57; // [rsp+C0h] [rbp-358h]
  __int64 v58; // [rsp+C8h] [rbp-350h]
  _KPROCESS *v59; // [rsp+D0h] [rbp-348h]
  char *v60; // [rsp+D8h] [rbp-340h]
  _KPROCESS *v61; // [rsp+E0h] [rbp-338h]
  void *v62; // [rsp+E8h] [rbp-330h]
  _KAPC_STATE ApcState; // [rsp+F0h] [rbp-328h] BYREF
  struct _MDL MemoryDescriptorList; // [rsp+120h] [rbp-2F8h] BYREF
  _BYTE v65[512]; // [rsp+1D0h] [rbp-248h] BYREF

  v57 = (char *)a4;
  v52 = a3;
  v10 = a2;
  v48 = a2;
  PROCESS = a1;
  v59 = a1;
  v60 = a2;
  v61 = a3;
  v62 = a4;
  v54 = a7;
  memset(&ApcState, 0, sizeof(ApcState));
  memset_0(&MemoryDescriptorList, 0, 0xA8uLL);
  v12 = 0LL;
  v44 = 0LL;
  if ( a5 )
  {
    *v54 = 0LL;
    v13 = (16 * (a8 & 1) + 1) | 4;
    if ( (a1->SecureState.SecureHandle & 1) == 0 )
    {
      v13 = 16 * (a8 & 1) + 1;
    }
    v51 = 0LL;
    v14 = (unsigned __int64)v10;
    Src = v10;
    v46 = a4;
    v53 = a5;
    v41 = a5;
    p_MemoryDescriptorList = &MemoryDescriptorList;
    CurrentThread = KeGetCurrentThread();
    v38 = 0;
    P = 0LL;
    v58 = 0LL;
    v47 = 0;
    v15 = v13 | 8;
    if ( (a3->SecureState.SecureHandle & 1) == 0 )
    {
      v15 = v13;
    }
    v16 = v41;
    while ( 1 )
    {
      if ( !v16 )
      {
        if ( v51 )
        {
          ExFreePoolWithTag(P, 0);
        }
        *v54 = a5;
        return 0LL;
      }
      IsIoSpace = v16;
      v38 = 0;
      KeStackAttachProcess(PROCESS, &ApcState);
      if ( (char *)v14 == v10 )
      {
        if ( a6 )
        {
          Blink_high = 0x7FFFFFFF0000LL;
          if ( (unsigned __int64)&v10[a5] > 0x7FFFFFFF0000LL || &v10[a5] < v10 )
          {
            v16 = v41;
          }
        }
      }
      BugCheckParameter1 = 0LL;
      if ( v14 >= 0xFFFF800000000000uLL )
      {
        v20 = v14 + v16;
      }
      else
      {
        Blink_high = v14 & 0xFFFFFFFFFFFFF000uLL;
        if ( ((v14 & 0xFFFFFFFFFFFFF000uLL) == 0x7FFE0000 || Blink_high == qword_140E2DCF8 && qword_140E2DCF8)
          && (PROCESS[3].ActiveGroupsMask.Masks[1] & 0x100000000LL) == 0 )
        {
          v38 = 0;
          v15 |= 0x20u;
          v20 = Blink_high + 4096;
        }
        else
        {
          v19 = MiObtainReferencedVadEx(v14, 2, (int *)&v38);
          v12 = (ULONG_PTR)v19;
          BugCheckParameter1 = (ULONG_PTR)v19;
          if ( !v19 )
          {
            goto LABEL_100;
          }
          Blink_high = HIDWORD(v19[1].Blink);
          v20 = (((Blink_high | ((unsigned __int64)BYTE1(v19[2].Flink) << 32)) << 12) | 0xFFF) + 1;
        }
      }
      v21 = v20 - v14;
      if ( v16 > v21 )
      {
        IsIoSpace = v21;
      }
      v22 = 0;
      if ( v12 && (*(_DWORD *)(v12 + 48) & 0xC200000) == 0x8200000 )
      {
        v36 = *(_DWORD *)(v12 + 64);
        if ( (v36 & 4) != 0 )
        {
          v22 = 2 - ((v36 & 1) != 0);
        }
      }
      else if ( (v15 & 0x10) != 0 )
      {
        if ( v12 )
        {
          if ( (*(_DWORD *)(v12 + 48) & 0x70) == 0x10 )
          {
            IsIoSpace = MiVadRangeIsIoSpace(Blink_high, (unsigned __int64)Src, IsIoSpace);
            if ( !IsIoSpace )
            {
              v38 = -1073741819;
            }
          }
        }
      }
      v15 &= ~2u;
      v40 = v15;
      if ( !IsIoSpace )
      {
        goto LABEL_49;
      }
      if ( (v15 & 4) == 0 && !v22 && !PROCESS[1].IdealProcessorAssignmentBlock && (v15 & 1) != 0 )
      {
        v15 |= 2u;
        v40 = v15;
      }
      if ( IsIoSpace >= 0x200 && (v15 & 2) != 0 )
      {
        if ( IsIoSpace > 0xE000 )
        {
          IsIoSpace = 57344LL;
        }
        MemoryDescriptorList.Next = 0LL;
        v24 = Src;
        MemoryDescriptorList.Size = 8 * (((IsIoSpace + ((unsigned __int16)Src & 0xFFF) + 4095LL) >> 12) + 6);
        MemoryDescriptorList.MdlFlags = 0;
        MemoryDescriptorList.StartVa = (PVOID)((unsigned __int64)Src & 0xFFFFFFFFFFFFF000uLL);
        MemoryDescriptorList.ByteOffset = (unsigned __int16)Src & 0xFFF;
        MemoryDescriptorList.ByteCount = IsIoSpace;
      }
      else
      {
        v15 &= ~2u;
        v40 = v15;
        if ( v51 )
        {
          v23 = v51;
        }
        else if ( IsIoSpace > 0x200 )
        {
          v23 = v53;
          if ( v53 > 0x10000 )
          {
            v23 = 0x10000LL;
          }
          do
          {
            P = MiAllocatePool(0x100uLL, v23, 2001890637);
            if ( P )
            {
              v51 = v23;
              goto LABEL_35;
            }
            v23 >>= 1;
          }
          while ( v23 > 0x200 );
          P = v65;
          v23 = 512LL;
        }
        else
        {
          P = v65;
          v23 = IsIoSpace;
        }
LABEL_35:
        if ( IsIoSpace > v23 )
        {
          IsIoSpace = v23;
        }
        v24 = Src;
      }
      v55 = IsIoSpace;
      SameThreadTransientFlags = CurrentThread->SameThreadTransientFlags;
      v39 = SameThreadTransientFlags;
      CurrentThread->SameThreadTransientFlags = SameThreadTransientFlags | 4;
      if ( (v15 & 2) != 0 )
      {
        MmProbeAndLockPages(&MemoryDescriptorList, a6, IoReadAccess);
      }
      else
      {
        if ( (v15 & 4) != 0 || v22 == 2 )
        {
          v26 = VslDebugReadWriteSecureProcess((__int64)PROCESS, (__int64)v24, (struct _MDL *)P, IsIoSpace, 1u, &v44);
        }
        else
        {
          if ( v22 != 1 )
          {
            memmove(P, v24, IsIoSpace);
            goto LABEL_47;
          }
          v26 = MiDbgReadWriteEnclave((__int64)v24, (__int64 *)P, IsIoSpace, 1, (__int64 *)&v44);
        }
        v38 = v26;
      }
LABEL_47:
      if ( (SameThreadTransientFlags & 4) == 0 )
      {
        CurrentThread->SameThreadTransientFlags &= ~4u;
      }
LABEL_49:
      if ( v12 )
      {
        MiUnlockAndDereferenceVadShared(v12);
      }
      if ( (v38 & 0x80000000) != 0 )
      {
        if ( (v15 & 2) == 0 )
        {
          goto LABEL_100;
        }
        v15 &= ~1u;
        KiUnstackDetachProcess((__int64)&ApcState, 0);
        v12 = 0LL;
        v14 = (unsigned __int64)Src;
        v10 = v48;
      }
      else
      {
        KiUnstackDetachProcess((__int64)&ApcState, 0);
        v12 = 0LL;
        if ( (v15 & 2) != 0 )
        {
          v27 = (struct _MDL *)MmMapLockedPagesSpecifyCache(&MemoryDescriptorList, 0, MmCached, 0LL, 0, 0xC0000020);
          if ( v27 )
          {
            goto LABEL_54;
          }
          MmUnlockPages(&MemoryDescriptorList);
          v15 &= ~1u;
          v14 = (unsigned __int64)Src;
          v10 = v48;
        }
        else
        {
          v27 = (struct _MDL *)P;
LABEL_54:
          KeStackAttachProcess(v52, &ApcState);
          if ( Src == v48 && a6 && ((unsigned __int64)&v57[a5] > 0x7FFFFFFF0000LL || &v57[a5] < v57) )
          {
            v16 = v41;
          }
          v28 = 0LL;
          BugCheckParameter1 = 0LL;
          v29 = v46;
          if ( (unsigned __int64)v46 >= 0xFFFF800000000000uLL )
          {
            v32 = (char *)v46 + IsIoSpace;
          }
          else
          {
            v30 = (unsigned __int64)v46 & 0xFFFFFFFFFFFFF000uLL;
            if ( (((unsigned __int64)v46 & 0xFFFFFFFFFFFFF000uLL) == 0x7FFE0000
               || v30 == qword_140E2DCF8 && qword_140E2DCF8)
              && (PROCESS[3].ActiveGroupsMask.Masks[1] & 0x100000000LL) == 0 )
            {
              v38 = 0;
              v15 |= 0x20u;
              v40 = v15;
              v32 = (char *)(v30 + 4096);
            }
            else
            {
              v31 = MiObtainReferencedVadEx((unsigned __int64)v46, 2, (int *)&v38);
              v28 = (ULONG_PTR)v31;
              BugCheckParameter1 = (ULONG_PTR)v31;
              if ( !v31 )
              {
                if ( (v15 & 2) != 0 )
                {
                  MmUnlockPages(p_MemoryDescriptorList);
                }
LABEL_100:
                v38 = -2147483635;
LABEL_101:
                KiUnstackDetachProcess((__int64)&ApcState, 0);
                if ( v51 )
                {
                  ExFreePoolWithTag(P, 0);
                }
                *v54 = a5 - v16;
                return v38;
              }
              v32 = (char *)((((HIDWORD(v31[1].Blink) | ((unsigned __int64)BYTE1(v31[2].Flink) << 32)) << 12) | 0xFFF)
                           + 1);
              v29 = v46;
            }
          }
          v33 = v32 - v29;
          if ( IsIoSpace > v33 )
          {
            IsIoSpace = v33;
          }
          if ( v28 && (*(_DWORD *)(v28 + 48) & 0xC200000) == 0x8200000 )
          {
            v37 = *(_DWORD *)(v28 + 64);
            if ( (v37 & 4) != 0 )
            {
              LODWORD(v12) = 2 - ((v37 & 1) != 0);
            }
          }
          else if ( (v15 & 0x10) != 0 && v28 && (*(_DWORD *)(v28 + 48) & 0x70) == 0x10 )
          {
            IsIoSpace = MiVadRangeIsIoSpace(v33, (unsigned __int64)v29, IsIoSpace);
            v29 = v46;
          }
          if ( IsIoSpace )
          {
            if ( (v15 & 8) != 0 || (_DWORD)v12 == 2 )
            {
              v34 = VslDebugReadWriteSecureProcess((__int64)v52, (__int64)v29, v27, IsIoSpace, 0, &v44);
            }
            else
            {
              if ( (_DWORD)v12 != 1 )
              {
                memmove(v29, v27, IsIoSpace);
                v12 = 0LL;
                v38 = 0;
                v44 = IsIoSpace;
                v34 = 0;
                goto LABEL_77;
              }
              v34 = MiDbgReadWriteEnclave((__int64)v29, (__int64 *)v27, IsIoSpace, 0, (__int64 *)&v44);
            }
            v12 = 0LL;
            v38 = v34;
          }
          else
          {
            v12 = 0LL;
            v44 = 0LL;
            v38 = -2147483635;
            v34 = -2147483635;
          }
LABEL_77:
          if ( v34 < 0 )
          {
            if ( v34 == -1073741819 )
            {
              v16 -= v44;
              v41 = v16;
              v38 = -2147483635;
            }
            if ( (v15 & 2) != 0 )
            {
              MmUnlockPages(p_MemoryDescriptorList);
            }
            if ( v28 )
            {
              MiUnlockAndDereferenceVadShared(v28);
            }
            goto LABEL_101;
          }
          if ( (v15 & 2) != 0 )
          {
            MmUnlockPages(&MemoryDescriptorList);
          }
          if ( v28 )
          {
            MiUnlockAndDereferenceVadShared(v28);
          }
          KiUnstackDetachProcess((__int64)&ApcState, 0);
          v16 -= IsIoSpace;
          v41 = v16;
          v53 -= IsIoSpace;
          v14 = (unsigned __int64)Src + IsIoSpace;
          Src = (char *)Src + IsIoSpace;
          v46 = (char *)v46 + IsIoSpace;
          v10 = v48;
        }
      }
    }
  }
  return 0LL;
}
