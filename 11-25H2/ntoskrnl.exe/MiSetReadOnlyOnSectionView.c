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
  unsigned __int64 v16; // rdx
  __int64 v17; // r8
  unsigned __int64 v18; // rdi
  unsigned __int64 v19; // rdi
  __int64 v20; // r13
  __int64 v21; // rbx
  unsigned __int64 v22; // r12
  unsigned __int8 WsleContents; // al
  int WsleProtection; // eax
  int v26; // eax
  unsigned __int8 v27; // [rsp+30h] [rbp-78h]
  unsigned int v28; // [rsp+34h] [rbp-74h]
  int v29; // [rsp+38h] [rbp-70h]
  __int64 v30; // [rsp+40h] [rbp-68h]
  __int64 v31; // [rsp+48h] [rbp-60h] BYREF
  unsigned __int64 v32; // [rsp+50h] [rbp-58h]
  unsigned __int64 v35; // [rsp+C8h] [rbp+20h]

  v31 = 0LL;
  v5 = a2;
  if ( MiVadPureReserve(a2, a2, a3, a1) )
  {
    return 3221225541LL;
  }
  v28 = 4;
  updated = 1;
  v9 = 0;
  v29 = 0;
  ProcessorFlushList = 0LL;
  v11 = 0LL;
  v32 = ((v6 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v12 = v32;
  v13 = v7 + 1024;
  v14 = ((a4 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v35 = v14;
  v30 = v7 + 1024;
  v15 = MiLockWorkingSetShared(v7 + 1024);
  v27 = v15;
  if ( v32 > v14 )
  {
    goto LABEL_23;
  }
  do
  {
    if ( (v12 & 0xFFF) != 0 && v11 )
    {
      v16 = 0xFFFFF68000000000uLL;
    }
    else
    {
      if ( v11 )
      {
        if ( ProcessorFlushList )
        {
          MiFlushTbList(ProcessorFlushList, v16, v17);
          ProcessorFlushList = 0LL;
          MiReleaseProcessorFlushList();
        }
        MiUnlockPageTable(v13, v11);
        v15 = v27;
      }
      MiMakeSystemAddressValid(v12, (*(_DWORD *)(v5 + 48) >> 12) & 0x7F, v15, 0);
      v16 = 0xFFFFF68000000000uLL;
      v11 = ((v12 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    }
    v18 = *(_QWORD *)v12;
    if ( !*(_QWORD *)v12 )
    {
      goto LABEL_33;
    }
    if ( (v18 & 1) != 0 )
    {
      v19 = (v18 >> 12) & 0xFFFFFFFFFFLL;
      v20 = 48 * v19 - 0x220000000000LL;
      if ( (unsigned __int16)*(_DWORD *)(v20 + 32) <= 1u || (updated & 7) == 4 )
      {
        if ( *(__int64 *)(v20 + 40) >= 0 )
        {
          if ( ((*(_DWORD *)(v20 + 16) >> 5) & 0x1F) == (unsigned __int64)v28 )
          {
            v5 = a2;
            updated = MiUpdatePfnProtection(a2, 48 * v19 - 0x220000000000LL, updated);
LABEL_13:
            if ( !ProcessorFlushList )
            {
              ProcessorFlushList = MiGetProcessorFlushList();
              MiInitializeTbFlushList((__int64)ProcessorFlushList, v13, *((_DWORD *)ProcessorFlushList + 3), 0, 32);
            }
            MiRevertValidPte(v5, v12, updated, v19, (__int64)ProcessorFlushList);
LABEL_16:
            v12 += 8LL;
            goto LABEL_17;
          }
        }
        else
        {
          v21 = *(_QWORD *)(v20 + 8);
          v22 = (__int64)(v12 << 25) >> 16;
          if ( (v21 | 0x8000000000000000uLL) == MiGetProtoPteAddress(a2, v22 >> 12, 8, &v31) )
          {
            WsleContents = MiGetWsleContents(0x8000000000000000uLL, v22);
            WsleProtection = MiGetWsleProtection(v22, WsleContents);
            if ( WsleProtection == v28 || !WsleProtection && ((*(_DWORD *)(v20 + 16) >> 5) & 0x1F) == v28 )
            {
              MiSetWsleProtection(v28, v22, updated);
              v14 = v35;
              v13 = v30;
              v5 = a2;
              goto LABEL_13;
            }
          }
          v13 = v30;
        }
      }
      v5 = a2;
      goto LABEL_33;
    }
    if ( (v18 & 0x400) != 0 )
    {
      if ( (updated & 7) == 4 )
      {
        if ( MiIsPrototypePteVadLookup(*(_QWORD *)v12) )
        {
          goto LABEL_52;
        }
        *(_QWORD *)v12 = MiMakePrototypePteVadLookup(updated);
      }
LABEL_33:
      if ( v11 != ((a3 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL )
      {
        if ( ProcessorFlushList )
        {
          MiFlushTbList(ProcessorFlushList, v16, v17);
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
      v28 = 1;
      v12 = v32;
      updated = 4;
      v35 = v14;
      v29 = -1073741755;
      goto LABEL_17;
    }
    if ( (v18 & 0x800) == 0 )
    {
      if ( ((v18 >> 5) & 0x1F) == v28 )
      {
LABEL_52:
        *(_QWORD *)v12 = (32LL * updated) ^ (v18 ^ (32LL * updated)) & 0xFFFFFFFFFFFFFC1FuLL;
        goto LABEL_16;
      }
      goto LABEL_33;
    }
    v26 = MiSetProtectionOnTransitionPte(v5, (ULONG_PTR *)v12, updated, (updated & 7) == 4);
    if ( !v26 )
    {
      goto LABEL_16;
    }
    if ( v26 != 2 )
    {
      goto LABEL_33;
    }
LABEL_17:
    v15 = v27;
  }
  while ( v12 <= v14 );
  if ( ProcessorFlushList )
  {
    MiFlushTbList(ProcessorFlushList, v16, v17);
    MiReleaseProcessorFlushList();
  }
  if ( v11 )
  {
    MiUnlockPageTable(v13, v11);
  }
  v15 = v27;
  v9 = v29;
LABEL_23:
  LOBYTE(v16) = v15;
  MiUnlockWorkingSetShared(v13, v16);
  return v9;
}
