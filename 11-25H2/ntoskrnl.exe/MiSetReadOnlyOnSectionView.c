/*
 * XREFs of MiSetReadOnlyOnSectionView
 * Callers:
 *     MmSecureVirtualMemoryAgainstWrites
 * Callees:
 *     MiFlushTbList
 *     MiGetProcessorFlushList
 *     MiGetProtoPteAddress
 *     MiGetWsleContents
 *     MiGetWsleProtection
 *     MiInitializeTbFlushList
 *     MiIsPrototypePteVadLookup
 *     MiLockWorkingSetShared
 *     MiMakePrototypePteVadLookup
 *     MiMakeSystemAddressValid
 *     MiReleaseProcessorFlushList
 *     MiRevertValidPte
 *     MiSetProtectionOnTransitionPte
 *     MiSetWsleProtection
 *     MiUnlockPageTable
 *     MiUnlockWorkingSetShared
 *     MiUpdatePfnProtection
 *     MiVadPureReserve
 */

__int64 __fastcall MiSetReadOnlyOnSectionView(__int64 a1, __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  __int64 v5; // r13
  unsigned __int64 v6; // r8
  __int64 v7; // r9
  unsigned int updated; // r15d
  unsigned int v9; // edi
  __int64 *ProcessorFlushList; // rbp
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // r14
  __int64 v13; // r12
  unsigned __int64 v14; // rbx
  unsigned __int8 v15; // al
  unsigned __int64 v16; // rdi
  unsigned __int64 v17; // rdi
  __int64 v18; // r13
  __int64 v19; // rbx
  unsigned __int64 v20; // r12
  unsigned __int8 WsleContents; // al
  int WsleProtection; // eax
  int v24; // eax
  unsigned __int8 v25; // [rsp+30h] [rbp-78h]
  unsigned int v26; // [rsp+34h] [rbp-74h]
  int v27; // [rsp+38h] [rbp-70h]
  __int64 v28; // [rsp+40h] [rbp-68h]
  __int64 v29; // [rsp+48h] [rbp-60h] BYREF
  unsigned __int64 v30; // [rsp+50h] [rbp-58h]
  unsigned __int64 v33; // [rsp+C8h] [rbp+20h]

  v29 = 0LL;
  v5 = a2;
  if ( MiVadPureReserve(a2) )
  {
    return 3221225541LL;
  }
  v26 = 4;
  updated = 1;
  v9 = 0;
  v27 = 0;
  ProcessorFlushList = 0LL;
  v11 = 0LL;
  v30 = ((v6 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v12 = v30;
  v13 = v7 + 1024;
  v14 = ((a4 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v33 = v14;
  v28 = v7 + 1024;
  v15 = MiLockWorkingSetShared((_KPROCESS *)(v7 + 1024));
  v25 = v15;
  if ( v30 > v14 )
  {
    goto LABEL_22;
  }
  do
  {
    if ( (v12 & 0xFFF) == 0 || !v11 )
    {
      if ( v11 )
      {
        if ( ProcessorFlushList )
        {
          MiFlushTbList((__int64)ProcessorFlushList);
          ProcessorFlushList = 0LL;
          MiReleaseProcessorFlushList();
        }
        MiUnlockPageTable(v13, v11);
        v15 = v25;
      }
      MiMakeSystemAddressValid(v12, (*(_DWORD *)(v5 + 48) >> 12) & 0x7F, v15, 0);
      v11 = ((v12 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    }
    v16 = *(_QWORD *)v12;
    if ( !*(_QWORD *)v12 )
    {
      goto LABEL_32;
    }
    if ( (v16 & 1) != 0 )
    {
      v17 = (v16 >> 12) & 0xFFFFFFFFFFLL;
      v18 = 48 * v17 - 0x220000000000LL;
      if ( (unsigned __int16)*(_DWORD *)(v18 + 32) <= 1u || (updated & 7) == 4 )
      {
        if ( *(__int64 *)(v18 + 40) >= 0 )
        {
          if ( ((*(_DWORD *)(v18 + 16) >> 5) & 0x1F) == (unsigned __int64)v26 )
          {
            v5 = a2;
            updated = MiUpdatePfnProtection(a2, 48 * v17 - 0x220000000000LL, updated);
LABEL_12:
            if ( !ProcessorFlushList )
            {
              ProcessorFlushList = MiGetProcessorFlushList();
              MiInitializeTbFlushList((__int64)ProcessorFlushList, v13, *((_DWORD *)ProcessorFlushList + 3), 0, 32);
            }
            MiRevertValidPte(v5, v12, updated, v17, (__int64)ProcessorFlushList);
LABEL_15:
            v12 += 8LL;
            goto LABEL_16;
          }
        }
        else
        {
          v19 = *(_QWORD *)(v18 + 8);
          v20 = (__int64)(v12 << 25) >> 16;
          if ( (v19 | 0x8000000000000000uLL) == MiGetProtoPteAddress(a2, v20 >> 12, 8, &v29) )
          {
            WsleContents = MiGetWsleContents(0x8000000000000000uLL, v20);
            WsleProtection = MiGetWsleProtection(v20, WsleContents);
            if ( WsleProtection == v26 || !WsleProtection && ((*(_DWORD *)(v18 + 16) >> 5) & 0x1F) == v26 )
            {
              MiSetWsleProtection(v26, v20, updated);
              v14 = v33;
              v13 = v28;
              v5 = a2;
              goto LABEL_12;
            }
          }
          v13 = v28;
        }
      }
      v5 = a2;
      goto LABEL_32;
    }
    if ( (v16 & 0x400) != 0 )
    {
      if ( (updated & 7) == 4 )
      {
        if ( MiIsPrototypePteVadLookup(*(_QWORD *)v12) )
        {
          goto LABEL_51;
        }
        *(_QWORD *)v12 = MiMakePrototypePteVadLookup(updated);
      }
LABEL_32:
      if ( v11 != ((a3 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL )
      {
        if ( ProcessorFlushList )
        {
          MiFlushTbList((__int64)ProcessorFlushList);
          ProcessorFlushList = 0LL;
          MiReleaseProcessorFlushList();
        }
        if ( v11 )
        {
          MiUnlockPageTable(v13, v11);
          v11 = 0LL;
        }
      }
      v14 = v12 - 8;
      v26 = 1;
      v12 = v30;
      updated = 4;
      v33 = v14;
      v27 = -1073741755;
      goto LABEL_16;
    }
    if ( (v16 & 0x800) == 0 )
    {
      if ( ((v16 >> 5) & 0x1F) == v26 )
      {
LABEL_51:
        *(_QWORD *)v12 = (32LL * updated) ^ (v16 ^ (32LL * updated)) & 0xFFFFFFFFFFFFFC1FuLL;
        goto LABEL_15;
      }
      goto LABEL_32;
    }
    v24 = MiSetProtectionOnTransitionPte(v5, (ULONG_PTR *)v12, updated, (updated & 7) == 4);
    if ( !v24 )
    {
      goto LABEL_15;
    }
    if ( v24 != 2 )
    {
      goto LABEL_32;
    }
LABEL_16:
    v15 = v25;
  }
  while ( v12 <= v14 );
  if ( ProcessorFlushList )
  {
    MiFlushTbList((__int64)ProcessorFlushList);
    MiReleaseProcessorFlushList();
  }
  if ( v11 )
  {
    MiUnlockPageTable(v13, v11);
  }
  v15 = v25;
  v9 = v27;
LABEL_22:
  MiUnlockWorkingSetShared(v13, v15);
  return v9;
}
