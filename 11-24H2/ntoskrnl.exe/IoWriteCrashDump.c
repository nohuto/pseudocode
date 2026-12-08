/*
 * XREFs of IoWriteCrashDump
 * Callers:
 *     IoRetryAsMiniDump
 *     KiBugCheckWriteCrashDump
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     IoAddPagesForPartialKernelDump
 *     IopCollectTriageDumpData
 *     IopDumpCallAddPagesCallbacks
 *     IopDumpCallRemovePagesCallbacks
 *     IopWriteCapsuleTriageDumpToFirmware
 *     IopWriteTriageDumpToFirmware
 *     IoSaveBugCheckProgress
 *     IoSetBugCheckProgressFlag
 *     IoUpdateBugCheckProgressEnvVariable
 *     KdCheckForDebugBreak
 *     KeStallExecutionProcessor
 *     memmove
 *     MmGetDumpRange
 *     MmSnapTriageDumpInformation
 *     RtlNumberOfSetBitsEx
 */

bool __fastcall IoWriteCrashDump(
        int a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4,
        unsigned __int64 a5,
        _QWORD *a6,
        _KTHREAD *a7,
        __int64 a8,
        char a9)
{
  bool v9; // di
  __int64 v11; // r14
  int v13; // ebx
  unsigned int i; // edx
  __int64 v16; // rcx
  char v17; // cl
  int v18; // eax
  char v19; // r13
  __int64 v20; // rdx
  _QWORD *v21; // rsi
  __int64 v22; // r8
  unsigned __int64 v23; // r11
  _QWORD *v24; // r9
  _OWORD *v25; // rcx
  _OWORD *v26; // rax
  __int128 v27; // xmm1
  unsigned __int64 DirectoryTableBase; // rcx
  __int64 v29; // rdx
  __int64 v30; // rax
  void *v31; // rcx
  int v32; // edx
  _QWORD *v33; // rsi
  int v34; // r14d
  int v35; // eax
  int v36; // eax
  int v37; // ecx
  int v38; // eax
  int v39; // ebx
  int v40; // [rsp+40h] [rbp-A1h]
  char v41; // [rsp+50h] [rbp-91h]
  char v42; // [rsp+54h] [rbp-8Dh]
  _QWORD v46[6]; // [rsp+80h] [rbp-61h] BYREF
  __int64 v47; // [rsp+B0h] [rbp-31h] BYREF
  _QWORD *v48; // [rsp+B8h] [rbp-29h]
  __int64 v49; // [rsp+C0h] [rbp-21h]
  unsigned __int64 v50; // [rsp+C8h] [rbp-19h]

  v9 = 0;
  v11 = a2;
  v41 = a8 == 0;
  v13 = 0;
  v42 = 0;
  KdCheckForDebugBreak();
  if ( CapsuleTriageDumpBlockInitialized == 1 )
  {
    return IopWriteCapsuleTriageDumpToFirmware(a1, v11, a3, a4, a5, a6, a7);
  }
  if ( DWORD1(xmmword_140E66278) && !byte_140E66274 )
  {
    IoSetBugCheckProgressFlag(0x400000);
    return 0;
  }
  v49 = a4;
  v50 = a5;
  v47 = v11;
  v48 = a3;
  MmSnapTriageDumpInformation((__int64)a6, (unsigned __int64 *)&v47);
  if ( !CrashdmpDumpBlock )
  {
    return v9;
  }
  if ( (*(_DWORD *)(CrashdmpDumpBlock + 1368) & 1) != 0 && *(_DWORD *)(CrashdmpDumpBlock + 1336) == 6 )
  {
    for ( i = 0; i < 8; ++i )
    {
      if ( *(_DWORD *)(CrashdmpDumpBlock + 4LL * i + 1372) == a1 )
      {
        *(_DWORD *)(CrashdmpDumpBlock + 1336) = 5;
        break;
      }
    }
  }
  if ( !a8 )
  {
    *(_QWORD *)(CrashdmpDumpBlock + 8) = 0LL;
  }
  guard_dispatch_icall_no_overrides(1LL);
  v16 = CrashdmpDumpBlock;
  if ( (*(_DWORD *)(CrashdmpDumpBlock + 1368) & 2) != 0 || (v17 = 1, *(_DWORD *)(CrashdmpDumpBlock + 1336) != 5) )
  {
    v17 = 0;
  }
  if ( VslVsmEnabled )
  {
    v18 = 2 * HvlpForceAllPages;
    HvlpForceAllPages *= 2;
    if ( v17 )
    {
      HvlpForceAllPages = v18 | 1;
    }
  }
  LOBYTE(v16) = 1;
  ViVerifyDma = 0;
  v19 = guard_dispatch_icall_no_overrides(v16);
  IoSaveBugCheckProgress(32);
  v20 = 9LL;
  v21 = a3;
  v22 = a4;
  v23 = a5;
  v24 = a6;
  *(_DWORD *)(CrashdmpDumpBlock + 24) = a1;
  v25 = a6;
  *(_QWORD *)(CrashdmpDumpBlock + 32) = v11;
  *(_QWORD *)(CrashdmpDumpBlock + 40) = a3;
  *(_QWORD *)(CrashdmpDumpBlock + 48) = a4;
  *(_QWORD *)(CrashdmpDumpBlock + 56) = a5;
  v26 = (_OWORD *)(CrashdmpDumpBlock + 64);
  do
  {
    *v26 = *v25;
    v26[1] = v25[1];
    v26[2] = v25[2];
    v26[3] = v25[3];
    v26[4] = v25[4];
    v26[5] = v25[5];
    v26[6] = v25[6];
    v26 += 8;
    v27 = v25[7];
    v25 += 8;
    *(v26 - 1) = v27;
    --v20;
  }
  while ( v20 );
  *v26 = *v25;
  v26[1] = v25[1];
  v26[2] = v25[2];
  v26[3] = v25[3];
  v26[4] = v25[4];
  *(_QWORD *)(CrashdmpDumpBlock + 1296) = &KdDebuggerDataBlock;
  *(_QWORD *)(CrashdmpDumpBlock + 1304) = &PsActiveProcessHead;
  *(_QWORD *)(CrashdmpDumpBlock + 1312) = &PsLoadedModuleList;
  *(_QWORD *)(CrashdmpDumpBlock + 1320) = MmPfnDatabase;
  *(_QWORD *)(CrashdmpDumpBlock + 16) = &KeBugCheckReasonCallbackListHead;
  *(_QWORD *)(CrashdmpDumpBlock + 1416) = &KeBugCheckTriageDumpDataArrayListHead;
  *(_BYTE *)(CrashdmpDumpBlock + 1432) = 4;
  if ( a8 )
  {
    DirectoryTableBase = a7->ApcState.Process->DirectoryTableBase;
  }
  else
  {
    DirectoryTableBase = __readcr3();
  }
  *(_QWORD *)(CrashdmpDumpBlock + 1344) = DirectoryTableBase & 0xFFFFFFFFFFFFF000uLL;
  v29 = *(_QWORD *)(CrashdmpDumpBlock + 1328);
  if ( v29 )
  {
    goto LABEL_30;
  }
  if ( v19 == 1 )
  {
    if ( a8 )
    {
      goto LABEL_42;
    }
LABEL_30:
    if ( v19 == 1 )
    {
      goto LABEL_33;
    }
  }
  v30 = *(_QWORD *)(CrashdmpDumpBlock + 1360);
  if ( v30 )
  {
    *(_QWORD *)(CrashdmpDumpBlock + 1328) = v30 + 12316;
    *(_QWORD *)(CrashdmpDumpBlock + 8) = 0LL;
    goto LABEL_36;
  }
LABEL_33:
  if ( !v29 && !a8 )
  {
    *(_QWORD *)(CrashdmpDumpBlock + 1328) = *(_QWORD *)(CrashdmpDumpBlock + 1360) + 0x2000LL;
  }
LABEL_36:
  v31 = *(void **)(CrashdmpDumpBlock + 1328);
  if ( IoPreparedTriageDumpData )
  {
    if ( IoPreparedTriageDumpData != v31 )
    {
      memmove(v31, IoPreparedTriageDumpData, *((unsigned int *)IoPreparedTriageDumpData + 1));
LABEL_41:
      v23 = a5;
      v24 = a6;
      v22 = a4;
    }
LABEL_42:
    v32 = *(_DWORD *)(CrashdmpDumpBlock + 1368) & 2;
    if ( v32 && *(_DWORD *)(CrashdmpDumpBlock + 1336) == 6 && *(_QWORD *)(CrashdmpDumpBlock + 8) )
    {
      *(_DWORD *)(CrashdmpDumpBlock + 1368) |= 4u;
      v13 = IoAddPagesForPartialKernelDump(a1, v11, a3, v22, v23, v24, (unsigned __int64)a7);
      goto LABEL_55;
    }
    v33 = *(_QWORD **)(CrashdmpDumpBlock + 8);
    if ( !v33 )
    {
LABEL_54:
      v21 = a3;
LABEL_55:
      if ( v13 >= 0 )
      {
        v13 = guard_dispatch_icall_no_overrides(CrashdmpDumpBlock);
      }
      if ( v13 != -1073741267 )
      {
        goto LABEL_65;
      }
      if ( (*(_DWORD *)(CrashdmpDumpBlock + 1368) & 4) != 0 )
      {
        IoSaveBugCheckProgress(39);
        *(_DWORD *)(CrashdmpDumpBlock + 1368) |= 8u;
        v13 = IoAddPagesForPartialKernelDump(a1, v11, v21, a4, a5, a6, (unsigned __int64)a7);
        if ( v13 < 0 )
        {
          goto LABEL_65;
        }
        v36 = guard_dispatch_icall_no_overrides(CrashdmpDumpBlock);
        v37 = 38;
      }
      else
      {
        if ( !*(_QWORD *)(CrashdmpDumpBlock + 1328) )
        {
          goto LABEL_65;
        }
        IoSetBugCheckProgressFlag(1024);
        IoPreparedTriageDumpData = 0LL;
        v13 = IopCollectTriageDumpData(
                a1,
                v11,
                v21,
                a4,
                a5,
                a6,
                a7,
                v41,
                v40,
                *(unsigned __int64 **)(CrashdmpDumpBlock + 1328));
        if ( v13 < 0 )
        {
          goto LABEL_65;
        }
        v36 = guard_dispatch_icall_no_overrides(CrashdmpDumpBlock);
        v37 = 35;
      }
      v13 = v36;
      IoSaveBugCheckProgress(v37);
LABEL_65:
      if ( (DumpPolicyAttemptOffline & 1) != 0 && v13 < 0 || (DumpPolicyAttemptOffline & 2) != 0 && !v19 )
      {
        IoSaveBugCheckProgress(36);
        if ( (int)guard_dispatch_icall_no_overrides(0LL) >= 0 )
        {
          IoSetBugCheckProgressFlag(4096);
          while ( 1 )
          {
            KeStallExecutionProcessor(0xF4240u);
            ++AttemptOfflineStallCount;
          }
        }
      }
      else if ( v13 >= 0 )
      {
        if ( v19 == 1 || !*(_QWORD *)(CrashdmpDumpBlock + 1360) )
        {
          return 1;
        }
        v38 = *(_DWORD *)(CrashdmpDumpBlock + 1404);
        if ( (v38 & 0x860000) == 0 )
        {
          *(_DWORD *)(CrashdmpDumpBlock + 1404) = v38 & 0xFFFFFE00 | 0x25;
        }
        *(_DWORD *)(CrashdmpDumpBlock + 1404) |= 0x800u;
        IoUpdateBugCheckProgressEnvVariable();
        v39 = IopWriteTriageDumpToFirmware(*(PHYSICAL_ADDRESS **)(CrashdmpDumpBlock + 1360));
        IoSetBugCheckProgressFlag(0x10000000);
        if ( v39 >= 0 )
        {
          return 1;
        }
      }
      return v9;
    }
    v46[5] = 0LL;
    v34 = 1;
    v47 = v33[6];
    v48 = v33 + 7;
    v46[2] = &v47;
    v46[0] = IoSetDumpRange;
    v46[1] = IoFreeDumpRange;
    v46[3] = v33;
    v46[4] = 0LL;
    v35 = *(_DWORD *)(CrashdmpDumpBlock + 1336);
    if ( v35 == 6 )
    {
      v42 = a9 != 0;
    }
    else
    {
      if ( v35 != 5 || !v32 )
      {
        goto LABEL_53;
      }
      v42 = 2;
    }
    v34 = 0;
LABEL_53:
    IopDumpCallAddPagesCallbacks(a1);
    IoSaveBugCheckProgress(33);
    MmGetDumpRange((__int64)v46, v34, v42);
    IoSaveBugCheckProgress(43);
    IopDumpCallRemovePagesCallbacks(a1);
    IoSaveBugCheckProgress(34);
    v11 = a2;
    v33[5] = RtlNumberOfSetBitsEx(&v47);
    goto LABEL_54;
  }
  v13 = IopCollectTriageDumpData(a1, v11, a3, a4, a5, a6, a7, v41, v40, (unsigned __int64 *)v31);
  if ( v13 >= 0 )
  {
    goto LABEL_41;
  }
  return v9;
}
