/*
 * XREFs of NtUnlockVirtualMemory
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     KeShouldYieldProcessor
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MI_WSLE_LOG_ACCESS
 *     MiDemoteCombinedPte
 *     MiFreeWsleList
 *     MiGetNextVad
 *     MiGetProcessorFlushList
 *     MiGetWsleContents
 *     MiInitializeTbFlushList
 *     MiInsertTbFlushEntry
 *     MiLocateAddress
 *     MiLockLowestValidPageTableEx
 *     MiLockUnlockCommon
 *     MiLockVadRange
 *     MiLockWorkingSetShared
 *     MiLogUnlockVmTrim
 *     MiPageTableLockIsContended
 *     MiReleaseProcessorFlushList
 *     MiRotatedToFrameBuffer
 *     MiUnlockPageTable
 *     MiUnlockVa
 *     MiUnlockVadRange
 *     MiUnlockWorkingSetShared
 *     MiVadPagesTradable
 *     MiVmAccessLoggingEnabled
 *     MiWorkingSetIsContended
 *     ObfDereferenceObjectWithTag
 */

NTSTATUS NtUnlockVirtualMemory(HANDLE ProcessHandle, PVOID *BaseAddress, PSIZE_T RegionSize, ULONG MapType)
{
  NTSTATUS result; // eax
  char *v6; // rsi
  unsigned __int64 v7; // r12
  ULONG_PTR v8; // r15
  int v9; // ebx
  _KPROCESS *v10; // r9
  unsigned __int64 v11; // r13
  unsigned __int64 v12; // rdi
  __int64 v13; // rax
  unsigned __int64 v14; // r14
  unsigned __int64 v15; // r11
  __int64 NextVad; // rax
  __int64 v17; // r8
  _QWORD *v18; // r12
  unsigned __int64 valid; // rax
  __int64 v20; // rcx
  unsigned __int64 v21; // rdx
  __int64 *ProcessorFlushList; // rax
  unsigned __int64 v23; // rdi
  unsigned __int64 v24; // r12
  unsigned __int64 v25; // r15
  __int64 Address; // rax
  __int64 v27; // rdi
  __int64 v28; // rdi
  unsigned __int8 v29; // [rsp+40h] [rbp-E8h]
  NTSTATUS v30; // [rsp+44h] [rbp-E4h]
  char v31; // [rsp+48h] [rbp-E0h]
  PVOID Object; // [rsp+50h] [rbp-D8h] BYREF
  __int64 v33; // [rsp+58h] [rbp-D0h] BYREF
  unsigned __int64 v34; // [rsp+60h] [rbp-C8h]
  __int64 v35; // [rsp+68h] [rbp-C0h]
  ULONG_PTR v36; // [rsp+70h] [rbp-B8h]
  __int64 v37; // [rsp+78h] [rbp-B0h] BYREF
  ULONG_PTR v38; // [rsp+80h] [rbp-A8h] BYREF
  unsigned __int64 v39; // [rsp+88h] [rbp-A0h]
  __int64 v40; // [rsp+90h] [rbp-98h]
  unsigned __int64 v41; // [rsp+98h] [rbp-90h]
  PSIZE_T v42; // [rsp+A0h] [rbp-88h]
  PVOID *v43; // [rsp+A8h] [rbp-80h]
  _BYTE v44[48]; // [rsp+B0h] [rbp-78h] BYREF

  v42 = RegionSize;
  v43 = BaseAddress;
  v37 = 0LL;
  v33 = 0LL;
  Object = 0LL;
  memset(v44, 0, sizeof(v44));
  result = MiLockUnlockCommon(
             (ULONG_PTR)ProcessHandle,
             BaseAddress,
             (__int64 *)RegionSize,
             MapType,
             &v33,
             &v37,
             &Object);
  v30 = result;
  if ( result < 0 )
  {
    return result;
  }
  v6 = (char *)Object + 1024;
  v7 = 0LL;
  v39 = 0LL;
  v8 = 0LL;
  v36 = 0LL;
  v9 = (unsigned int)MiVmAccessLoggingEnabled((__int64)Object + 1024) != 0 ? 8 : 0;
  v31 = v9;
  v11 = (v33 + v37 - 1) & 0xFFFFFFFFFFFFF000uLL;
  v41 = v11;
  v12 = v33 & 0xFFFFFFFFFFFFF000uLL;
  if ( ProcessHandle != (HANDLE)-1LL )
  {
    KiStackAttachProcess(v10, 0, (__int64)v44);
    v9 |= 2u;
    v31 = v9;
  }
  v34 = 0LL;
  v13 = MiLockVadRange((__int64)Object, v12, v11, 0);
  v40 = v13;
  if ( !v13 )
  {
    goto LABEL_87;
  }
  v14 = 0LL;
  v29 = MiLockWorkingSetShared((__int64)v6);
  if ( v12 <= v11 )
  {
    v15 = 0xFFFFF68000000000uLL;
    while ( 1 )
    {
      if ( (((unsigned __int8)(v12 >> 12) + 1) & 0xF) == 0 )
      {
        if ( (unsigned int)MiWorkingSetIsContended((__int64)v6, 0)
          || v14 && (unsigned int)MiPageTableLockIsContended((__int64)v6, v14)
          || KeShouldYieldProcessor() )
        {
          if ( v8 )
          {
            if ( *(_DWORD *)(v8 + 28) )
            {
              MiFreeWsleList((__int64)v6, v8, 0);
            }
            MiReleaseProcessorFlushList();
            v8 = 0LL;
          }
          if ( v14 )
          {
            MiUnlockPageTable((__int64)v6, v14);
            v14 = 0LL;
          }
          MiUnlockWorkingSetShared((__int64)v6, v29);
          MiLockWorkingSetShared((__int64)v6);
        }
        v15 = 0xFFFFF68000000000uLL;
      }
      if ( v12 > v7 || !v34 )
      {
        if ( v34 )
        {
          NextVad = MiGetNextVad(v34);
        }
        else
        {
          NextVad = (__int64)MiLocateAddress(v12);
        }
        v17 = NextVad;
        v34 = NextVad;
        v9 &= ~4u;
        v31 = v9;
        if ( (*(_DWORD *)(NextVad + 48) & 0x70) == 0x40 )
        {
          v9 |= 4u;
          v31 = v9;
        }
        else if ( !MiVadPagesTradable(NextVad) )
        {
          goto LABEL_55;
        }
        v39 = (*(unsigned int *)(v17 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v17 + 33) << 32)) << 12;
      }
      v18 = (_QWORD *)(v15 + ((v12 >> 9) & 0x7FFFFFFFF8LL));
      v35 = ((v12 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL;
      if ( v14 == v35 )
      {
        break;
      }
      if ( v14 )
      {
        if ( v8 )
        {
          if ( *(_DWORD *)(v8 + 28) )
          {
            MiFreeWsleList((__int64)v6, v8, 0);
          }
          MiReleaseProcessorFlushList();
          v8 = 0LL;
        }
        MiUnlockPageTable((__int64)v6, v14);
      }
      valid = MiLockLowestValidPageTableEx((__int64)v6, (ULONG_PTR)v18, &v38, 0);
      v14 = valid;
      if ( valid == v35 )
      {
        break;
      }
      MiUnlockPageTable((__int64)v6, valid);
      v14 = 0LL;
      v15 = 0xFFFFF68000000000uLL;
      v12 = ((v35 << 25) + 0x10000000) >> 16 << 25 >> 16;
      v30 = STATUS_NOT_LOCKED;
LABEL_54:
      v7 = v39;
      if ( v12 > v11 )
      {
        goto LABEL_55;
      }
    }
    if ( (*v18 & 1) != 0 )
    {
      v20 = 48 * ((*v18 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
      v35 = v20;
      v21 = *(_QWORD *)(v20 + 8) | 0x8000000000000000uLL;
      v38 = v21;
      if ( (v9 & 4) != 0 )
      {
        if ( (unsigned int)MiRotatedToFrameBuffer((unsigned __int64)v18) )
        {
LABEL_53:
          v15 = 0xFFFFF68000000000uLL;
          v12 += 4096LL;
          goto LABEL_54;
        }
        v20 = v35;
        v21 = v38;
      }
      if ( (*(_QWORD *)(v20 + 40) & 0x10000000000LL) == 0 && *(__int64 *)(v20 + 8) > 0 )
      {
        MiDemoteCombinedPte((__int64)v6, (ULONG_PTR)v18, v21);
      }
      if ( (MiGetWsleContents(v20, v12) & 0xF) == 8 )
      {
        goto LABEL_53;
      }
      if ( (v9 & 8) != 0 )
      {
        MI_WSLE_LOG_ACCESS((__int64)v6, (unsigned __int64)v18);
      }
      if ( !v8 )
      {
        ProcessorFlushList = MiGetProcessorFlushList();
        v8 = (ULONG_PTR)(ProcessorFlushList + 517);
        MiInitializeTbFlushList(
          (__int64)(ProcessorFlushList + 517),
          (__int64)v6,
          *((_DWORD *)ProcessorFlushList + 1037),
          2,
          1);
      }
      MiInsertTbFlushEntry(v8, v12, 1LL, 0);
      ++v36;
      if ( *(_DWORD *)(v8 + 28) == *(_DWORD *)(v8 + 12) )
      {
        MiFreeWsleList((__int64)v6, v8, 0);
        MiReleaseProcessorFlushList();
        v8 = 0LL;
      }
    }
    v30 = STATUS_NOT_LOCKED;
    goto LABEL_53;
  }
LABEL_55:
  if ( v8 )
  {
    if ( *(_DWORD *)(v8 + 28) )
    {
      MiFreeWsleList((__int64)v6, v8, 0);
    }
    MiReleaseProcessorFlushList();
  }
  if ( v14 )
  {
    MiUnlockPageTable((__int64)v6, v14);
    v14 = 0LL;
  }
  if ( v30 == STATUS_NOT_LOCKED )
  {
    MiUnlockWorkingSetShared((__int64)v6, v29);
    v8 = v36;
    v13 = v40;
LABEL_87:
    v28 = v33;
    MiUnlockVadRange((__int64)Object, v33, v13, 0);
    if ( v8 )
    {
      MiLogUnlockVmTrim((__int64)v6, v8, v28, v37);
    }
    if ( (v9 & 2) != 0 )
    {
      KiUnstackDetachProcess((__int64)v44, 0);
    }
    ObfDereferenceObjectWithTag(Object, 'mVmM');
    return STATUS_NOT_LOCKED;
  }
  v23 = v33 & 0xFFFFFFFFFFFFF000uLL;
  v24 = 0LL;
  v25 = 0LL;
  if ( (v33 & 0xFFFFFFFFFFFFF000uLL) <= v11 )
  {
    do
    {
      if ( v23 > v24 || !v25 )
      {
        if ( v25 )
        {
          Address = MiGetNextVad(v25);
        }
        else
        {
          Address = (__int64)MiLocateAddress(v23);
        }
        v25 = Address;
        if ( !MiVadPagesTradable(Address) )
        {
          break;
        }
        v24 = (*(unsigned int *)(v25 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v25 + 33) << 32)) << 12;
      }
      if ( v14 != ((v23 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL )
      {
        if ( v14 )
        {
          MiUnlockPageTable((__int64)v6, v14);
        }
        v14 = MiLockLowestValidPageTableEx((__int64)v6, ((v23 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, &v38, 0);
      }
      MiUnlockVa((__int64)v6, v23);
      v23 += 4096LL;
      if ( (v23 & 0xF000) == 0
        && ((unsigned int)MiWorkingSetIsContended((__int64)v6, 0)
         || (unsigned int)MiPageTableLockIsContended((__int64)v6, v14)
         || KeShouldYieldProcessor()) )
      {
        MiUnlockPageTable((__int64)v6, v14);
        v14 = 0LL;
        MiUnlockWorkingSetShared((__int64)v6, v29);
        MiLockWorkingSetShared((__int64)v6);
      }
      v11 = v41;
    }
    while ( v23 <= v41 );
    LOBYTE(v9) = v31;
  }
  if ( v14 )
  {
    MiUnlockPageTable((__int64)v6, v14);
  }
  MiUnlockWorkingSetShared((__int64)v6, v29);
  MiUnlockVadRange((__int64)Object, v33, v40, 0);
  if ( (v9 & 2) != 0 )
  {
    KiUnstackDetachProcess((__int64)v44, 0);
  }
  ObfDereferenceObjectWithTag(Object, 'mVmM');
  v27 = v33;
  *v42 = v11 - (v33 & 0xFFFFFFFFFFFFF000uLL) + 4096;
  *v43 = (PVOID)(v27 & 0xFFFFFFFFFFFFF000uLL);
  return 0;
}
