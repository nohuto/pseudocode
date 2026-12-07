/*
 * XREFs of NvmeControllerEssentialInitialize
 * Callers:
 *     NvmeAdapterStartMiniport
 * Callees:
 *     __security_check_cookie
 *     NvmeControllerAllocateInternalBuffer
 *     NvmeControllerCreateAdminQueue
 *     NvmeControllerCreateExtendedCommandPool
 *     NvmeControllerGetMaxTransferSize
 *     NvmeControllerGetReadyTimeout
 *     NvmeControllerInitPhase1
 *     NvmeControllerReset
 *     NvmeGetDeviceBaseEx
 *     NvmeGetRegistrySettings
 *     RaidAllocatePool
 *     RtlStringCbCopyA
 *     RtlStringCbPrintfA
 */

__int64 __fastcall NvmeControllerEssentialInitialize(PHYSICAL_ADDRESS *SystemArgument2, char a2)
{
  PHYSICAL_ADDRESS v2; // r8
  __int64 v5; // rbp
  __int64 v6; // rdi
  __int64 result; // rax
  __int64 v8; // rsi
  void *QuadPart; // rcx
  SIZE_T v10; // rdx
  size_t v11; // rsi
  char *Pool; // rax
  PHYSICAL_ADDRESS *v13; // r8
  PHYSICAL_ADDRESS v14; // r10
  unsigned __int64 v15; // r9
  unsigned int v16; // r10d
  unsigned int i; // edx
  __int64 v18; // r9
  unsigned __int64 QuadPart_high; // rcx
  int v20; // eax
  unsigned int v21; // edx
  PHYSICAL_ADDRESS v22; // rax
  unsigned int v23; // ecx
  bool v24; // zf
  int v25; // edx
  int v26; // edx
  char v27; // dl
  int MaxTransferSize; // eax
  unsigned int v29; // eax
  char v30; // cl
  SIZE_T NumberOfBytes; // [rsp+20h] [rbp-D8h]
  char pszDest[128]; // [rsp+50h] [rbp-A8h] BYREF

  v2 = SystemArgument2[16];
  v5 = *(_QWORD *)(v2.QuadPart + 576);
  v6 = v2.QuadPart + 176;
  if ( !v5 )
  {
    return 3221225860LL;
  }
  WORD2(SystemArgument2[117].QuadPart) = *(_WORD *)(v5 + 8);
  HIWORD(SystemArgument2[117].QuadPart) = *(_WORD *)(v5 + 10);
  LOBYTE(SystemArgument2[118].LowPart) = *(_BYTE *)(v5 + 16);
  RtlStringCbPrintfA(
    pszDest,
    0x80uLL,
    "Segment:%u Bus:%u Device:%u Function:%u",
    (unsigned __int16)(*(_DWORD *)(v2.QuadPart + 568) >> 8),
    (unsigned __int8)*(_DWORD *)(v2.QuadPart + 568),
    **(unsigned __int16 **)(v2.QuadPart + 576),
    *(unsigned __int16 *)(*(_QWORD *)(v2.QuadPart + 576) + 2LL));
  v8 = -1LL;
  do
  {
    ++v8;
  }
  while ( pszDest[v8] );
  QuadPart = (void *)SystemArgument2[94].QuadPart;
  if ( QuadPart )
  {
    ExFreePoolWithTag(QuadPart, 'RCaR');
  }
  v10 = (unsigned int)(v8 + 1);
  v11 = v10;
  Pool = (char *)RaidAllocatePool(POOL_FLAG_NON_PAGED, v10, 0x52436152u, *(void **)(SystemArgument2[16].QuadPart + 8));
  SystemArgument2[94].QuadPart = (__int64)Pool;
  if ( !Pool )
  {
    return 3221225626LL;
  }
  RtlStringCbCopyA(Pool, v11, pszDest);
  v13 = 0LL;
  v14.QuadPart = *(_DWORD *)(v5 + 24) & 0xFFFFC000;
  SystemArgument2[116] = v14;
  v15 = v14.QuadPart | ((unsigned __int64)*(unsigned int *)(v5 + 28) << 32);
  SystemArgument2[116].QuadPart = v15;
  v16 = *(_DWORD *)(v6 + 52);
  if ( v16 )
  {
    for ( i = 0; i < v16; ++i )
    {
      if ( *(_QWORD *)(*(_QWORD *)(v6 + 56) + 16LL * i) == v15 )
      {
        _mm_lfence();
        v18 = *(_QWORD *)(v6 + 56);
        LODWORD(NumberOfBytes) = *(_DWORD *)(v18 + 16LL * i + 8);
        v13 = (PHYSICAL_ADDRESS *)NvmeGetDeviceBaseEx(
                                    SystemArgument2[16].QuadPart,
                                    *(_DWORD *)(v6 + 8),
                                    *(_DWORD *)(v6 + 4),
                                    *(_QWORD *)(v18 + 16LL * i),
                                    NumberOfBytes,
                                    *(_BYTE *)(v18 + 16LL * i + 12) == 0).QuadPart;
        break;
      }
    }
  }
  SystemArgument2[115].QuadPart = (__int64)v13;
  if ( !v13 )
  {
    SystemArgument2[149].LowPart = 4;
    return 3221225858LL;
  }
  SystemArgument2[73] = *v13;
  QuadPart_high = HIDWORD(SystemArgument2[73].QuadPart);
  SystemArgument2[72].LowPart = *(_DWORD *)(SystemArgument2[115].QuadPart + 8);
  SystemArgument2[152].LowPart = 4 << (QuadPart_high & 0xF);
  SystemArgument2[152].HighPart = NvmeControllerGetReadyTimeout((__int64)SystemArgument2);
  if ( !a2 )
  {
    NvmeGetRegistrySettings((__int64)SystemArgument2);
  }
  v20 = 3;
  v21 = 1024;
  if ( *(_DWORD *)(v6 + 20) != 1 )
  {
    v20 = 1;
  }
  SystemArgument2[113].LowPart = v20;
  v22 = SystemArgument2[131];
  HIWORD(SystemArgument2->QuadPart) = 256;
  if ( *(_DWORD *)(v22.QuadPart + 4) )
  {
    v21 = *(_DWORD *)(v22.QuadPart + 4);
  }
  else if ( PhysicalMemorySize )
  {
    if ( (unsigned __int64)PhysicalMemorySize < 0x800000000LL )
    {
      if ( (unsigned __int64)PhysicalMemorySize <= 0x1000000000LL )
      {
        goto LABEL_29;
      }
    }
    else if ( (unsigned __int64)PhysicalMemorySize <= 0x1000000000LL )
    {
      v21 = 2048;
      goto LABEL_29;
    }
    v21 = 4096;
  }
LABEL_29:
  v23 = (unsigned __int16)SystemArgument2[73].LowPart + 1;
  if ( v21 < v23 )
  {
    v23 = v21;
  }
  SystemArgument2[1].LowPart = v23;
  v24 = *(_DWORD *)(v6 + 20) == 1;
  *(_DWORD *)(v6 + 48) = 3;
  *(_BYTE *)(v6 + 81) = 1;
  *(_BYTE *)(v6 + 145) = 0;
  *(_DWORD *)(v6 + 148) = 1;
  *(_DWORD *)(v6 + 160) = v24 + 1;
  *(_DWORD *)(v6 + 216) = 0;
  if ( *(_BYTE *)(v6 + 144) == 0x80 )
  {
    *(_BYTE *)(v6 + 144) = 2;
  }
  v25 = *(_DWORD *)(v6 + 220) | 0xA;
  *(_BYTE *)(v6 + 147) = 0;
  v26 = v25 | 0x21;
  *(_DWORD *)(v6 + 220) = v26;
  if ( (*(_DWORD *)(SystemArgument2[131].QuadPart + 24) & 2) == 0 )
  {
    *(_DWORD *)(v6 + 220) = v26 | 4;
  }
  *(_DWORD *)(v6 + 24) = 0x200000;
  result = NvmeControllerCreateAdminQueue(SystemArgument2);
  if ( (int)result >= 0 )
  {
    if ( a2
      || (result = NvmeControllerAllocateInternalBuffer(SystemArgument2, v6), (int)result >= 0)
      && ((*(_DWORD *)(SystemArgument2[16].QuadPart + 976) & 8) == 0
       || (*(_DWORD *)(SystemArgument2[131].QuadPart + 24) & 8) == 0
        ? (SystemArgument2[17].QuadPart &= ~0x100000000uLL)
        : (SystemArgument2[17].QuadPart |= 0x100000000uLL),
          result = NvmeControllerCreateExtendedCommandPool((_SLIST_HEADER *)SystemArgument2),
          (int)result >= 0) )
    {
      result = NvmeControllerReset((__int64)SystemArgument2, v27, 1);
      if ( (int)result >= 0 )
      {
        result = NvmeControllerInitPhase1(SystemArgument2, 1);
        if ( (int)result >= 0 )
        {
          MaxTransferSize = NvmeControllerGetMaxTransferSize((__int64)SystemArgument2);
          SystemArgument2[77].HighPart = MaxTransferSize;
          *(_DWORD *)(v6 + 24) = MaxTransferSize;
          v29 = 0xA00000u / SystemArgument2[77].HighPart;
          if ( v29 >= 0x20 )
          {
            v30 = 32;
          }
          else
          {
            v30 = 10;
            if ( v29 > 0xA )
            {
              v30 = 0xA00000u / SystemArgument2[77].HighPart;
            }
          }
          BYTE2(SystemArgument2[216].u.LowPart) = v30;
          *(_DWORD *)(v6 + 28) = 513;
          *(_BYTE *)(v6 + 72) = 1;
          *(_BYTE *)(v6 + 97) = 1;
          *(_BYTE *)(v6 + 146) = -1;
          *(_DWORD *)(v6 + 212) = 32;
          *(_DWORD *)(v6 + 204) = 32;
          *(_DWORD *)(v6 + 208) = 32;
          SystemArgument2[121].QuadPart &= ~2uLL;
          return 0LL;
        }
      }
      else
      {
        SystemArgument2[149].LowPart = 5;
      }
    }
  }
  return result;
}
