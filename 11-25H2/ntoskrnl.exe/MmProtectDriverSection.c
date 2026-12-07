/*
 * XREFs of MmProtectDriverSection
 * Callers:
 *     PsInitializeWin32kServiceTable
 * Callees:
 *     __security_check_cookie
 *     KeBugCheckEx
 *     memset_0
 *     MI_IS_PHYSICAL_ADDRESS
 *     MiGetAnyMultiplexedVm
 *     MiLockLoadedDataTableEntryIfNecessary
 *     MiLockWorkingSetShared
 *     MiMakeDriverPagesPrivate
 *     MiSetSystemCodeProtection
 *     MiSnapDriverRange
 *     MiUnlockLoadedDataTableEntry
 *     MiUnlockWorkingSetShared
 *     MiWalkPageTables
 *     RtlImageDirectoryEntryToData
 *     VslpEnterIumSecureMode
 */

NTSTATUS MmProtectDriverSection(PVOID AddressWithinSection, SIZE_T Size, ULONG Flags)
{
  __int64 *v7; // rax
  __int64 v8; // rdi
  PVOID v9; // rbx
  PVOID v10; // rt1
  NTSTATUS v11; // ebx
  unsigned __int64 v12; // rsi
  unsigned __int64 v13; // r15
  PVOID v14; // rax
  volatile signed __int64 *v15; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v16; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v17; // [rsp+50h] [rbp-B8h]
  __int64 v18; // [rsp+58h] [rbp-B0h]
  ULONG Sizea[2]; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int64 v20; // [rsp+68h] [rbp-A0h] BYREF
  _DWORD v21[2]; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int8 v22; // [rsp+81h] [rbp-87h]
  char *AnyMultiplexedVm; // [rsp+98h] [rbp-70h]
  unsigned __int64 v24; // [rsp+A0h] [rbp-68h]
  unsigned __int64 v25; // [rsp+A8h] [rbp-60h]
  __int64 (__fastcall *v26)(__int64 *, volatile signed __int64 *, int); // [rsp+120h] [rbp+18h]
  __int128 *v27; // [rsp+130h] [rbp+28h]
  char v28[8]; // [rsp+138h] [rbp+30h] BYREF
  PVOID v29; // [rsp+140h] [rbp+38h]

  v15 = 0LL;
  v20 = 0LL;
  memset_0(v21, 0, 0xC0uLL);
  Sizea[0] = 0;
  v16 = 0LL;
  v17 = 0LL;
  LODWORD(v18) = 0;
  Sizea[1] = 0;
  if ( (MiFlags & 0x4000) == 0 )
  {
    return STATUS_INVALID_DEVICE_STATE;
  }
  if ( (Flags & 0xFFFFFFFE) != 0 || Size )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v7 = MiLockLoadedDataTableEntryIfNecessary((unsigned __int64)AddressWithinSection, &Sizea[1]);
  v8 = (__int64)v7;
  if ( !v7 )
  {
    KeBugCheckEx(0x1Au, 0x900uLL, (ULONG_PTR)AddressWithinSection, 0LL, 0LL);
  }
  v9 = (PVOID)v7[6];
  if ( (unsigned int)MI_IS_PHYSICAL_ADDRESS((unsigned __int64)v9) )
  {
    goto LABEL_18;
  }
  if ( v9 == PsNtosImageBase )
  {
    goto LABEL_18;
  }
  v10 = *(PVOID *)&KeNumberProcessorsGroup0[17];
  if ( v9 == v10 )
  {
    goto LABEL_18;
  }
  if ( (*(_DWORD *)(v8 + 104) & 0x80000) == 0 )
  {
    MiSnapDriverRange(v8, 0, 64, (__int64)AddressWithinSection, (unsigned __int64 *)&v15, &v20);
    if ( !v15 )
    {
      v11 = STATUS_INVALID_ADDRESS;
      goto LABEL_19;
    }
    v12 = ((__int64)(v20 << 25) >> 16) + 4095;
    v13 = (__int64)((_QWORD)v15 << 25) >> 16;
    v14 = RtlImageDirectoryEntryToData(*(PVOID *)(v8 + 48), 1u, 0xCu, Sizea);
    if ( !v14 || !Sizea[0] || (unsigned __int64)v14 > v12 || (unsigned __int64)v14 + Sizea[0] - 1 < v13 )
    {
      DWORD1(v16) = 0;
      v26 = MiProtectDriverSectionPte;
      v17 = 0LL;
      v27 = &v16;
      v18 = 0LL;
      *((_QWORD *)&v16 + 1) = v8;
      AnyMultiplexedVm = MiGetAnyMultiplexedVm(1);
      v24 = v13;
      v25 = v12;
      v21[0] = 39;
      v22 = MiLockWorkingSetShared((__int64)AnyMultiplexedVm);
      MiWalkPageTables((__int64)v21);
      MiUnlockWorkingSetShared((__int64)AnyMultiplexedVm, v22);
      if ( v17 == (unsigned int)((__int64)(v20 - (_QWORD)v15) >> 3) + 1 )
      {
        if ( (Flags & 1) == 0 )
        {
          memset_0(v28, 0, 0x68uLL);
          v29 = v9;
          if ( (int)VslpEnterIumSecureMode(2u, 46, 0, (__int64)v28) < 0 )
          {
            KeBugCheckEx(0x1Au, 0x901uLL, (ULONG_PTR)v9, 0LL, 0LL);
          }
        }
        MiMakeDriverPagesPrivate(v8, v15, v20, 0);
        *(_QWORD *)&v16 = 1LL;
        v17 = 0LL;
        v18 = 0LL;
        *((_QWORD *)&v16 + 1) = v8;
        v22 = MiLockWorkingSetShared((__int64)AnyMultiplexedVm);
        MiWalkPageTables((__int64)v21);
        MiUnlockWorkingSetShared((__int64)AnyMultiplexedVm, v22);
        MiSetSystemCodeProtection(v8, (unsigned __int64)v15, v20, 1u, 0);
        if ( (dword_140E38E84 & 8) != 0 )
        {
          *(_QWORD *)&v16 = 2LL;
          v17 = 0LL;
          v18 = 0LL;
          *((_QWORD *)&v16 + 1) = v8;
          v22 = MiLockWorkingSetShared((__int64)AnyMultiplexedVm);
          MiWalkPageTables((__int64)v21);
          MiUnlockWorkingSetShared((__int64)AnyMultiplexedVm, v22);
        }
        *(_QWORD *)&v16 = 3LL;
        v17 = 0LL;
        v18 = 0LL;
        *((_QWORD *)&v16 + 1) = v8;
        v22 = MiLockWorkingSetShared((__int64)AnyMultiplexedVm);
        MiWalkPageTables((__int64)v21);
        MiUnlockWorkingSetShared((__int64)AnyMultiplexedVm, v22);
        *(_DWORD *)(v8 + 184) |= 0x1000u;
        v11 = 0;
      }
      else if ( (v18 & 1) != 0 )
      {
        v11 = STATUS_INVALID_PAGE_PROTECTION;
      }
      else
      {
        v11 = (v18 & 2) != 0 ? -1073741791 : -1073741819;
      }
      goto LABEL_19;
    }
LABEL_18:
    v11 = STATUS_NOT_SUPPORTED;
    goto LABEL_19;
  }
  v11 = STATUS_SHARING_VIOLATION;
LABEL_19:
  if ( Sizea[1] )
  {
    MiUnlockLoadedDataTableEntry(v8, 1);
  }
  return v11;
}
