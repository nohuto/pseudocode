/*
 * XREFs of NvmeAdapterFinalizeStorMQMiniportControllerStart
 * Callers:
 *     NvmeAdapterStorMQControllerInitializeWorker
 * Callees:
 *     NvmeControllerAdvancedInitialize
 *     NvmeControllerCreateAdminQueue
 *     NvmeControllerCreateExtendedCommandPool
 *     NvmeControllerGetReadyTimeout
 *     NvmeControllerInitPhase1
 *     NvmeControllerQueryStorMQProperty
 *     NvmeControllerReset
 *     NvmeControllerSetStorMQProperty
 *     NvmeGetRegistrySettings
 */

__int64 __fastcall NvmeAdapterFinalizeStorMQMiniportControllerStart(_SLIST_HEADER *SystemArgument2)
{
  unsigned __int64 Alignment; // rdi
  char v3; // rax^4
  int v4; // ecx
  int ReadyTimeout; // eax
  unsigned int v6; // eax
  unsigned int v7; // r10d
  unsigned int v8; // r8d
  int v9; // ecx
  unsigned __int16 v10; // dx
  unsigned int v11; // ecx
  char v12; // dl
  __int64 v13; // rdx
  unsigned int v14; // edi
  char v16; // [rsp+60h] [rbp+30h] BYREF
  unsigned int v17; // [rsp+68h] [rbp+38h] BYREF
  unsigned int v18; // [rsp+70h] [rbp+40h] BYREF
  unsigned __int64 v19; // [rsp+78h] [rbp+48h] BYREF

  Alignment = SystemArgument2[8].Alignment;
  v16 = 0;
  *((_DWORD *)&SystemArgument2[38].HeaderX64 + 3) = *(_DWORD *)(Alignment + 200);
  SystemArgument2[60].Region &= ~2uLL;
  NvmeGetRegistrySettings((__int64)SystemArgument2);
  NvmeControllerQueryStorMQProperty((__int64)SystemArgument2, 8u, 4LL, 0, (__int64)&SystemArgument2[36]);
  v19 = 0LL;
  NvmeControllerQueryStorMQProperty((__int64)SystemArgument2, 0, 8LL, 0, (__int64)&v19);
  v3 = BYTE4(v19);
  v4 = (unsigned __int16)v19 + 1;
  SystemArgument2[36].Region = v19;
  *((_DWORD *)&SystemArgument2->HeaderX64 + 2) = v4;
  LODWORD(SystemArgument2[76].Alignment) = 4 << (v3 & 0xF);
  ReadyTimeout = NvmeControllerGetReadyTimeout((__int64)SystemArgument2);
  v17 = 0;
  *((_DWORD *)&SystemArgument2[76].HeaderX64 + 1) = ReadyTimeout;
  NvmeControllerQueryStorMQProperty((__int64)SystemArgument2, 0x24u, 4LL, 0, (__int64)&v17);
  v6 = v17;
  v7 = v17 & 0xFFF;
  v8 = HIWORD(v17) & 0xFFF;
  v9 = (unsigned __int16)v7;
  v10 = 4096;
  if ( v7 >= v8 )
  {
    v9 = HIWORD(v17) & 0xFFF;
  }
  v11 = v9 + 1;
  if ( v11 < 0x1000 )
  {
    v10 = v11;
  }
  *((_WORD *)&SystemArgument2->HeaderX64 + 3) = v10;
  if ( v7 != v8 || v7 != v10 - 1 )
  {
    v17 = (v6 & 0xF000FFFF | (((v10 - 1) & 0xFFF) << 16)) ^ ((v6 & 0xF000FFFF | (((v10 - 1) & 0xFFF) << 16)) ^ ((v6 & 0xF000FFFF | (((v10 - 1) & 0xFFF) << 16)) >> 16)) & 0xFFF;
    NvmeControllerSetStorMQProperty((__int64)SystemArgument2, 0x24u, 4LL, 0, (__int64)&v17);
  }
  v18 = 0x80000000;
  if ( !(unsigned int)NvmeControllerQueryStorMQProperty((__int64)SystemArgument2, 0x80000004, 4LL, 1, (__int64)&v18)
    && v18 != 0x80000000 )
  {
    *(_DWORD *)(SystemArgument2[103].Alignment + 8) = v18;
  }
  BYTE1(SystemArgument2[108].Alignment) = 1;
  if ( (*(_BYTE *)(Alignment + 416) & 8) != 0 )
  {
    v16 = 1;
    if ( !(unsigned int)NvmeControllerQueryStorMQProperty((__int64)SystemArgument2, 0x80000005, 1LL, 1, (__int64)&v16) )
    {
      BYTE1(SystemArgument2[108].Alignment) = v16;
    }
  }
  NvmeControllerCreateAdminQueue(SystemArgument2);
  NvmeControllerCreateExtendedCommandPool(SystemArgument2);
  NvmeControllerReset((__int64)SystemArgument2, v12, 1);
  NvmeControllerInitPhase1(SystemArgument2, 1);
  v14 = NvmeControllerAdvancedInitialize(SystemArgument2, v13);
  if ( FeatureFixTRIMAddSCSIPassthrough )
  {
    **(_QWORD **)(SystemArgument2[80].Region + 40) = KeQueryUnbiasedInterruptTime();
  }
  if ( !_InterlockedCompareExchange(
          (volatile signed __int32 *)(*(_QWORD *)(SystemArgument2[80].Region + 40) + 192LL),
          1,
          0) )
  {
    KeSetCoalescableTimer(
      (PKTIMER)(*(_QWORD *)(SystemArgument2[80].Region + 40) + 128LL),
      (LARGE_INTEGER)-50000000LL,
      0x7D0u,
      0x12Cu,
      (PKDPC)(*(_QWORD *)(SystemArgument2[80].Region + 40) + 64LL));
  }
  return v14;
}
