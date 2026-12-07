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
  NTSTATUS v10; // ebx
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // r15
  PVOID v13; // rax
  volatile signed __int64 *v14; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v15; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v16; // [rsp+50h] [rbp-B8h]
  __int64 v17; // [rsp+58h] [rbp-B0h]
  ULONG Sizea[2]; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int64 v19; // [rsp+68h] [rbp-A0h] BYREF
  _DWORD v20[2]; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int8 v21; // [rsp+81h] [rbp-87h]
  char *AnyMultiplexedVm; // [rsp+98h] [rbp-70h]
  unsigned __int64 v23; // [rsp+A0h] [rbp-68h]
  unsigned __int64 v24; // [rsp+A8h] [rbp-60h]
  __int64 (__fastcall *v25)(__int64 *, volatile signed __int64 *, int); // [rsp+120h] [rbp+18h]
  __int128 *v26; // [rsp+130h] [rbp+28h]
  _BYTE v27[8]; // [rsp+138h] [rbp+30h] BYREF
  PVOID v28; // [rsp+140h] [rbp+38h]

  v14 = 0LL;
  v19 = 0LL;
  memset_0(v20, 0, 0xC0uLL);
  Sizea[0] = 0;
  v15 = 0LL;
  v16 = 0LL;
  LODWORD(v17) = 0;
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
  if ( (unsigned int)MI_IS_PHYSICAL_ADDRESS((unsigned __int64)v9) || v9 == PsNtosImageBase || v9 == PsHalImageBase )
  {
    goto LABEL_18;
  }
  if ( (*(_DWORD *)(v8 + 104) & 0x80000) == 0 )
  {
    MiSnapDriverRange(v8, 0, 64, (__int64)AddressWithinSection, (unsigned __int64 *)&v14, &v19);
    if ( !v14 )
    {
      v10 = STATUS_INVALID_ADDRESS;
      goto LABEL_19;
    }
    v11 = ((__int64)(v19 << 25) >> 16) + 4095;
    v12 = (__int64)((_QWORD)v14 << 25) >> 16;
    v13 = RtlImageDirectoryEntryToData(*(PVOID *)(v8 + 48), 1u, 0xCu, Sizea);
    if ( !v13 || !Sizea[0] || (unsigned __int64)v13 > v11 || (unsigned __int64)v13 + Sizea[0] - 1 < v12 )
    {
      DWORD1(v15) = 0;
      v25 = MiProtectDriverSectionPte;
      v16 = 0LL;
      v26 = &v15;
      v17 = 0LL;
      *((_QWORD *)&v15 + 1) = v8;
      AnyMultiplexedVm = MiGetAnyMultiplexedVm(1);
      v23 = v12;
      v24 = v11;
      v20[0] = 39;
      v21 = MiLockWorkingSetShared((__int64)AnyMultiplexedVm);
      MiWalkPageTables((__int64)v20);
      MiUnlockWorkingSetShared((__int64)AnyMultiplexedVm, v21);
      if ( v16 == (unsigned int)((__int64)(v19 - (_QWORD)v14) >> 3) + 1 )
      {
        if ( (Flags & 1) == 0 )
        {
          memset_0(v27, 0, 0x68uLL);
          v28 = v9;
          if ( (int)VslpEnterIumSecureMode(2u, 46, 0, (__int64)v27) < 0 )
          {
            KeBugCheckEx(0x1Au, 0x901uLL, (ULONG_PTR)v9, 0LL, 0LL);
          }
        }
        MiMakeDriverPagesPrivate(v8, v14, v19, 0);
        *(_QWORD *)&v15 = 1LL;
        v16 = 0LL;
        v17 = 0LL;
        *((_QWORD *)&v15 + 1) = v8;
        v21 = MiLockWorkingSetShared((__int64)AnyMultiplexedVm);
        MiWalkPageTables((__int64)v20);
        MiUnlockWorkingSetShared((__int64)AnyMultiplexedVm, v21);
        MiSetSystemCodeProtection(v8, (unsigned __int64)v14, v19, 1u, 0);
        if ( (dword_140E38D84 & 8) != 0 )
        {
          *(_QWORD *)&v15 = 2LL;
          v16 = 0LL;
          v17 = 0LL;
          *((_QWORD *)&v15 + 1) = v8;
          v21 = MiLockWorkingSetShared((__int64)AnyMultiplexedVm);
          MiWalkPageTables((__int64)v20);
          MiUnlockWorkingSetShared((__int64)AnyMultiplexedVm, v21);
        }
        *(_QWORD *)&v15 = 3LL;
        v16 = 0LL;
        v17 = 0LL;
        *((_QWORD *)&v15 + 1) = v8;
        v21 = MiLockWorkingSetShared((__int64)AnyMultiplexedVm);
        MiWalkPageTables((__int64)v20);
        MiUnlockWorkingSetShared((__int64)AnyMultiplexedVm, v21);
        *(_DWORD *)(v8 + 184) |= 0x1000u;
        v10 = 0;
      }
      else if ( (v17 & 1) != 0 )
      {
        v10 = STATUS_INVALID_PAGE_PROTECTION;
      }
      else
      {
        v10 = (v17 & 2) != 0 ? -1073741791 : -1073741819;
      }
      goto LABEL_19;
    }
LABEL_18:
    v10 = STATUS_NOT_SUPPORTED;
    goto LABEL_19;
  }
  v10 = STATUS_SHARING_VIOLATION;
LABEL_19:
  if ( Sizea[1] )
  {
    MiUnlockLoadedDataTableEntry(v8, 1);
  }
  return v10;
}
