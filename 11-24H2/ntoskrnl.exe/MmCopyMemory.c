/*
 * XREFs of MmCopyMemory
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MiCheckPhysicalAddressRange
 *     MiCopySinglePage
 *     MiGetEffectivePagePriorityThread
 *     MiPrefetchVirtualMemory
 *     MiTranslatePageForCopy
 *     MiUnlockProtoPoolPage
 *     MiUnlockSystemVa
 *     ZwReadVirtualMemoryEx
 */

NTSTATUS MmCopyMemory(
        PVOID TargetAddress,
        MM_COPY_ADDRESS SourceAddress,
        SIZE_T NumberOfBytes,
        ULONG Flags,
        PSIZE_T NumberOfBytesTransferred)
{
  ULONG v9; // r8d
  __int16 VirtualAddress; // cx
  struct _KTHREAD *CurrentThread; // r12
  NTSTATUS v13; // edi
  __int64 v14; // r15
  size_t v15; // r14
  unsigned __int64 v16; // rax
  char *v17; // rax
  int v18; // eax
  __int64 v19; // r12
  __int64 v20; // r8
  ULONG_PTR v21; // r15
  _BYTE *v22; // rcx
  size_t v23; // rdx
  char v24; // r15
  char EffectivePagePriorityThread; // al
  int v26; // eax
  SIZE_T v27; // rcx
  char *v28; // [rsp+38h] [rbp-C8h]
  ULONG_PTR v29; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v30; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v31; // [rsp+50h] [rbp-B0h] BYREF
  ULONG_PTR v32; // [rsp+58h] [rbp-A8h] BYREF
  struct _KTHREAD *v33; // [rsp+60h] [rbp-A0h]
  PSIZE_T v34; // [rsp+68h] [rbp-98h]
  __int128 v35; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v36[24]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v37; // [rsp+98h] [rbp-68h]

  v28 = (char *)TargetAddress;
  v34 = NumberOfBytesTransferred;
  memset_0(v36, 0, 0x80uLL);
  *NumberOfBytesTransferred = 0LL;
  v30 = 0LL;
  if ( !Flags || (Flags & 0xFFFFFFFC) != 0 || ((Flags - 1) & Flags) != 0 || KeGetCurrentIrql() > 1u )
  {
    return STATUS_INVALID_PARAMETER_4;
  }
  v9 = Flags & 1;
  if ( (Flags & 1) != 0 )
  {
    if ( (unsigned int)MiCheckPhysicalAddressRange((unsigned __int64)SourceAddress.VirtualAddress, NumberOfBytes) )
    {
      v9 = Flags & 1;
      goto LABEL_13;
    }
  }
  else if ( (char *)SourceAddress.VirtualAddress + NumberOfBytes > SourceAddress.VirtualAddress )
  {
    if ( (unsigned __int64)SourceAddress.VirtualAddress <= 0x7FFFFFFEFFFFLL )
    {
      if ( (char *)SourceAddress.VirtualAddress + NumberOfBytes <= (PVOID)0x7FFFFFFEFFFFLL )
      {
        return ZwReadVirtualMemoryEx(
                 (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                 SourceAddress.VirtualAddress,
                 TargetAddress,
                 NumberOfBytes,
                 NumberOfBytesTransferred,
                 1u);
      }
      return STATUS_CONFLICTING_ADDRESSES;
    }
    if ( (unsigned __int64)SourceAddress.VirtualAddress >= 0xFFFF800000000000uLL )
    {
      VirtualAddress = (__int16)SourceAddress.VirtualAddress;
LABEL_13:
      if ( (NumberOfBytes + (VirtualAddress & 0xFFF) + 4095LL) >> 12 >= 0x100000000LL )
      {
        return STATUS_INVALID_PARAMETER_3;
      }
      CurrentThread = KeGetCurrentThread();
      v13 = 0;
      v33 = CurrentThread;
      v14 = (__int64)SourceAddress.VirtualAddress & 0xFFF;
      v15 = 4096 - v14;
      if ( 4096 - v14 > NumberOfBytes )
      {
        v15 = NumberOfBytes;
      }
      if ( v9 )
      {
        v16 = (unsigned __int64)SourceAddress.VirtualAddress >> 12;
      }
      else
      {
        v16 = -1LL;
      }
      v29 = v16;
LABEL_19:
      v17 = v28;
      while ( 1 )
      {
        if ( !NumberOfBytes )
        {
LABEL_21:
          *v34 += v30;
          return v13;
        }
        v32 = 0LL;
        v31 = 0LL;
        if ( v9 )
        {
          v19 = 0LL;
        }
        else
        {
          v18 = MiTranslatePageForCopy(
                  (unsigned __int64)SourceAddress.VirtualAddress,
                  (__int64)v36,
                  &v29,
                  (__int64 *)&v32,
                  &v31);
          v13 = v18;
          if ( v18 < 0 )
          {
            if ( v18 != -1073741608 )
            {
              goto LABEL_21;
            }
            v35 = 0LL;
            EffectivePagePriorityThread = MiGetEffectivePagePriorityThread((__int64)CurrentThread);
            *(MM_COPY_ADDRESS *)&v35 = SourceAddress;
            v26 = EffectivePagePriorityThread & 7 | 0x80B8;
            v27 = NumberOfBytes;
            if ( NumberOfBytes > 0x200000 - (unsigned __int64)(SourceAddress.PhysicalAddress.LowPart & 0x1FFFFF) )
            {
              v27 = 0x200000LL - (SourceAddress.PhysicalAddress.LowPart & 0x1FFFFF);
            }
            *((_QWORD *)&v35 + 1) = v27;
            if ( (unsigned __int64)SourceAddress.VirtualAddress >= qword_140E2F400
              && (unsigned __int64)SourceAddress.VirtualAddress <= qword_140E2F410 )
            {
              v13 = STATUS_INVALID_PARAMETER_1;
              goto LABEL_21;
            }
            v13 = MiPrefetchVirtualMemory(1uLL, (__int64)&v35, (_DWORD *)1, v26);
            if ( v13 < 0 )
            {
              goto LABEL_21;
            }
            v9 = Flags & 1;
            goto LABEL_19;
          }
          v19 = v37;
          if ( v18 == 273 )
          {
            MiUnlockSystemVa((__int64)v36);
            v13 = 0;
            if ( v15 )
            {
              v22 = v28;
              v23 = v15;
              v24 = v14 - (_BYTE)v28;
              do
              {
                *v22 = *((_BYTE *)&v31 + ((v24 + (_BYTE)v22) & 7));
                ++v22;
                --v23;
              }
              while ( v23 );
            }
            goto LABEL_31;
          }
          v17 = v28;
        }
        v20 = v14;
        v21 = v29;
        v13 = MiCopySinglePage(v17, v29, v20, v15, Flags);
        if ( v19 )
        {
          _InterlockedAnd64((volatile signed __int64 *)(48 * v21 - 0x21FFFFFFFFE8LL), 0x7FFFFFFFFFFFFFFFuLL);
          if ( v32 )
          {
            MiUnlockProtoPoolPage(v32, 0x11u);
          }
          MiUnlockSystemVa((__int64)v36);
        }
        if ( v13 < 0 )
        {
          goto LABEL_21;
        }
LABEL_31:
        v30 += v15;
        NumberOfBytes -= v15;
        SourceAddress.VirtualAddress = (char *)SourceAddress.VirtualAddress + v15;
        ++v29;
        v17 = &v28[v15];
        v9 = Flags & 1;
        CurrentThread = v33;
        v15 = NumberOfBytes;
        v28 = v17;
        if ( NumberOfBytes > 0x1000 )
        {
          v15 = 4096LL;
        }
        v14 = 0LL;
      }
    }
  }
  return STATUS_CONFLICTING_ADDRESSES;
}
