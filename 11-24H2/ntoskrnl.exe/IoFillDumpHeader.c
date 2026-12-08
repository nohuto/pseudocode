/*
 * XREFs of IoFillDumpHeader
 * Callers:
 *     DbgkpTriageDumpFillHeaders
 *     IoCapturePristineTriageDump
 *     IopConstructInMemoryDumpHeader
 *     IopLiveDumpCollectPages
 *     IopWriteCapsuleTriageDumpToFirmware
 *     KeInitializeCrashDumpHeader
 * Callees:
 *     ExFreePoolWithTag
 *     KeQueryActiveProcessorCountEx
 *     memmove
 *     memset_0
 *     MmGetPhysicalMemoryRanges
 *     RtlGetNtProductType
 */

__int64 __fastcall IoFillDumpHeader(
        _DWORD *a1,
        int a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        struct _KTHREAD *a8)
{
  _DWORD *v11; // r11
  unsigned __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r8
  unsigned __int64 DirectoryTableBase; // rcx
  size_t v16; // r8
  PPHYSICAL_MEMORY_RANGE PhysicalMemoryRanges; // rax
  PPHYSICAL_MEMORY_RANGE v18; // rdi
  _LARGE_INTEGER NumberOfBytes; // rax
  unsigned int v20; // edx
  __int64 v21; // r8
  __int64 v22; // r9
  char *v23; // r8
  _LARGE_INTEGER *p_NumberOfBytes; // rcx
  unsigned __int64 QuadPart; // rax
  __int64 result; // rax

  v11 = a1;
  if ( ((unsigned __int8)a1 & 4) != 0 )
  {
    *a1 = 1162297680;
    v11 = a1 + 1;
    v12 = 1023LL;
    v13 = 2046LL;
    v14 = 1LL;
  }
  else
  {
    v12 = 1024LL;
    v14 = 0LL;
    v13 = 2047LL;
  }
  memset64(v11, 0x4547415045474150uLL, v12);
  if ( v14 )
  {
    v11[v13] = 1162297680;
  }
  *((_QWORD *)a1 + 9) = a5;
  *((_QWORD *)a1 + 10) = a6;
  *((_QWORD *)a1 + 11) = a7;
  a1[1] = 875976004;
  a1[14] = a3;
  *((_QWORD *)a1 + 8) = a4;
  if ( a8 )
  {
    DirectoryTableBase = a8->ApcState.Process->DirectoryTableBase;
  }
  else
  {
    DirectoryTableBase = __readcr3();
  }
  *((_QWORD *)a1 + 2) = DirectoryTableBase & 0xFFFFFFFFFFFFF000uLL;
  *((_BYTE *)a1 + 4174) = 4;
  a1[12] = 34404;
  a1[998] = a2;
  *((_QWORD *)a1 + 3) = MmPfnDatabase;
  *((_QWORD *)a1 + 4) = &PsLoadedModuleList;
  *((_QWORD *)a1 + 5) = &PsActiveProcessHead;
  *((_QWORD *)a1 + 16) = &KdDebuggerDataBlock;
  a1[13] = KeQueryActiveProcessorCountEx(0xFFFFu);
  a1[2] = (unsigned int)NtBuildNumber >> 28;
  a1[3] = (unsigned __int16)NtBuildNumber;
  if ( (unsigned int)(a2 - 5) <= 1 || !MmPhysicalMemoryBlock )
  {
    goto LABEL_25;
  }
  if ( KeGetCurrentIrql() > 1u )
  {
    v16 = 16 * ((unsigned int)(*(_DWORD *)MmPhysicalMemoryBlock - 1) + 2LL);
    if ( v16 > 0x2BC )
    {
      v16 = 700LL;
    }
    memmove(a1 + 34, MmPhysicalMemoryBlock, v16);
    goto LABEL_26;
  }
  PhysicalMemoryRanges = MmGetPhysicalMemoryRanges();
  v18 = PhysicalMemoryRanges;
  if ( !PhysicalMemoryRanges )
  {
LABEL_25:
    memset_0(a1 + 34, 0, 0x2BCuLL);
    goto LABEL_26;
  }
  NumberOfBytes = PhysicalMemoryRanges->NumberOfBytes;
  v20 = 0;
  v21 = 0LL;
  while ( NumberOfBytes.QuadPart )
  {
    ++v20;
    v21 += (unsigned __int64)NumberOfBytes.QuadPart >> 12;
    NumberOfBytes = v18[v20].NumberOfBytes;
  }
  *((_QWORD *)a1 + 18) = v21;
  if ( 16 * ((unsigned __int64)(v20 - 1) + 2) > 0x2BC )
  {
    v20 = 42;
  }
  a1[34] = v20;
  if ( v20 )
  {
    v22 = v20;
    v23 = (char *)((char *)a1 - (char *)v18);
    p_NumberOfBytes = &v18->NumberOfBytes;
    do
    {
      *(LONGLONG *)((char *)&p_NumberOfBytes[18].QuadPart + (_QWORD)v23) = (unsigned __int64)p_NumberOfBytes[-1].QuadPart >> 12;
      QuadPart = p_NumberOfBytes->QuadPart;
      p_NumberOfBytes += 2;
      *(LONGLONG *)((char *)&p_NumberOfBytes[17].QuadPart + (_QWORD)v23) = QuadPart >> 12;
      --v22;
    }
    while ( v22 );
  }
  ExFreePoolWithTag(v18, 0);
LABEL_26:
  memset_0(a1 + 210, 0, 0xBB8uLL);
  *((_QWORD *)a1 + 481) = 0LL;
  a1[966] = 0;
  *((_QWORD *)a1 + 482) = 0LL;
  a1[960] = -2147483645;
  a1[961] = 1;
  a1[1002] = SharedUserData.SystemTime.LowPart;
  a1[1003] = SharedUserData.SystemTime.High1Time;
  a1[1036] = SharedUserData.InterruptTime.LowPart;
  a1[1037] = SharedUserData.InterruptTime.High1Time;
  RtlGetNtProductType((PNT_PRODUCT_TYPE)a1 + 1040);
  a1[1041] = SharedUserData.SuiteMask;
  result = SharedUserData.BootId;
  a1[1044] = 0;
  a1[1045] = SharedUserData.BootId;
  if ( VslVsmEnabled )
  {
    a1[1044] = 2048;
  }
  return result;
}
