/*
 * XREFs of MiDecommitHardwareEnclavePages
 * Callers:
 *     MiDecommitEnclavePages
 *     MiTerminateHardwareEnclave
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeBlockEnclavePage
 *     KeBugCheckEx
 *     KeCreateEnclaveMetadataPage
 *     KeOutPageEnclavePage
 *     KeRemoveEnclavePage
 *     KeShouldYieldProcessor
 *     KeTrackEnclaveTbFlush
 *     KiCheckForKernelApcDelivery
 *     MI_READ_PTE_LOCK_FREE
 *     MiDeleteEnclavePage
 *     MiFlushTbList
 *     MiGetExceptionInfo
 *     MiGetProcessorFlushList
 *     MiInitializeTbFlushList
 *     MiInsertTbFlushEntry
 *     MiLockWorkingSetShared
 *     MiMakeSystemAddressValid
 *     MiMakeValidPte
 *     MiPageTableLockIsContended
 *     MiReleaseProcessorFlushList
 *     MiUnlockPageTable
 *     MiUnlockWorkingSetShared
 *     MiWorkingSetIsContended
 *     MiWriteValidPteNewProtection
 *     RtlInterlockedSetClearRun
 */

unsigned __int64 __fastcall MiDecommitHardwareEnclavePages(__int64 a1, __int64 a2, ULONG_PTR a3, ULONG_PTR a4, int a5)
{
  __int64 v5; // r15
  unsigned __int64 v6; // r13
  unsigned int v7; // r12d
  __int64 *v8; // rsi
  unsigned int v9; // edi
  __int64 v10; // rdx
  unsigned int v11; // eax
  ULONG_PTR v12; // rax
  ULONG_PTR v13; // rdi
  unsigned __int64 v14; // rax
  __int64 v15; // r15
  int v16; // eax
  unsigned __int64 ValidPte; // rax
  int v18; // r15d
  __int64 v19; // rdx
  unsigned __int64 result; // rax
  __int64 v21; // rcx
  unsigned int v22; // r9d
  __int64 *ProcessorFlushList; // rdi
  __int64 v24; // rcx
  unsigned int v25; // r10d
  __int64 v26; // r9
  unsigned int v27; // r11d
  __int64 *v28; // rdx
  __int64 i; // rax
  unsigned int v30; // edx
  bool v31; // zf
  __int64 v32; // rdx
  __int64 *v33; // rax
  __int64 *v34; // r12
  int v35; // eax
  int v36; // edi
  __int64 v37; // rdx
  __int64 v38; // r8
  __int64 v39; // r9
  unsigned int v40; // ecx
  volatile signed __int32 *v41; // r9
  __int64 v42; // r10
  int v43; // r12d
  int v44; // [rsp+30h] [rbp-A8h]
  __int64 v45; // [rsp+38h] [rbp-A0h]
  unsigned int v46; // [rsp+48h] [rbp-90h]
  int v47; // [rsp+4Ch] [rbp-8Ch]
  __int64 v48; // [rsp+50h] [rbp-88h]
  unsigned int v49; // [rsp+6Ch] [rbp-6Ch]
  ULONG_PTR v50; // [rsp+78h] [rbp-60h]
  struct _KTHREAD *CurrentThread; // [rsp+90h] [rbp-48h]
  unsigned __int8 v53; // [rsp+E0h] [rbp+8h]

  CurrentThread = KeGetCurrentThread();
  v5 = a1 + 1024;
  v45 = a1 + 1024;
  v6 = 0LL;
  v7 = 0;
  v48 = 0LL;
  v8 = 0LL;
  v9 = 2;
  v47 = 2;
  v53 = MiLockWorkingSetShared(a1 + 1024);
  v11 = 0;
  while ( 1 )
  {
    v46 = v11;
    v49 = v11;
    if ( v11 >= v9 )
    {
      break;
    }
    if ( v11 == 2 )
    {
      KeTrackEnclaveTbFlush((__int64)(*(_QWORD *)(a2 + 80) << 25) >> 16);
      ProcessorFlushList = MiGetProcessorFlushList();
      MiInitializeTbFlushList((__int64)ProcessorFlushList, v5, *((_DWORD *)ProcessorFlushList + 3), 8, 128);
      MiInsertTbFlushEntry(v24, (__int64)(a3 << 25) >> 16, 1LL, 0);
      MiFlushTbList((__int64)ProcessorFlushList);
      MiReleaseProcessorFlushList();
      v8 = 0LL;
    }
    v12 = a3;
    v13 = a3;
    v50 = a3;
    while ( v13 <= a4 )
    {
      if ( (v13 & 0x78) == 0 && v13 != v12 )
      {
        v18 = 0;
        if ( (unsigned int)MiWorkingSetIsContended(v45, 0)
          || KeShouldYieldProcessor()
          || v6 && (unsigned int)MiPageTableLockIsContended(v45, v6) )
        {
          v18 = 1;
        }
        if ( v18 )
        {
          if ( v6 )
          {
            if ( v8 )
            {
              MiFlushTbList((__int64)v8);
              MiReleaseProcessorFlushList();
              v8 = 0LL;
            }
            v5 = v45;
            MiUnlockPageTable(v45, v6);
            v6 = 0LL;
          }
          else
          {
            v5 = v45;
          }
          LOBYTE(v19) = v53;
          MiUnlockWorkingSetShared(v5, v19);
          MiLockWorkingSetShared(v5);
        }
        else
        {
          v5 = v45;
        }
      }
      if ( v6 )
      {
        if ( (v13 & 0xFFF) != 0 )
        {
          goto LABEL_10;
        }
        if ( v8 )
        {
          MiFlushTbList((__int64)v8);
          MiReleaseProcessorFlushList();
          v8 = 0LL;
        }
        MiUnlockPageTable(v5, v6);
      }
      v6 = ((v13 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      MiMakeSystemAddressValid(v13, (*(_DWORD *)(a2 + 48) >> 12) & 0x7F, v53, 0);
LABEL_10:
      v14 = MI_READ_PTE_LOCK_FREE(v13);
      if ( !v14 )
      {
        goto LABEL_17;
      }
      v15 = (__int64)(v13 << 25) >> 16;
      if ( v46 )
      {
        if ( v46 == 1 )
        {
          v16 = KeRemoveEnclavePage((__int64)(v13 << 25) >> 16);
          v44 = v16;
          if ( v16 < 0 )
          {
            if ( v16 != -1073741757 || a5 )
            {
              v35 = 0;
            }
            else
            {
              if ( !v48 )
              {
                while ( 1 )
                {
                  v25 = (*(_DWORD *)(qword_140E37648 + 8) & 4) != 0LL ? 0x20 : 0;
                  v26 = *(_QWORD *)(qword_140E37648 + 8) - ((*(_QWORD *)(qword_140E37648 + 8) & 4LL) != 0 ? 4 : 0);
                  v27 = v25 + *(_DWORD *)qword_140E37648 - 1;
                  if ( *(_DWORD *)qword_140E37648 )
                  {
                    v28 = (__int64 *)(v26 + 8 * ((unsigned __int64)v25 >> 6));
                    for ( i = *v28 | ((1LL << v25) - 1); i == -1; i = *v28 )
                    {
                      if ( (unsigned __int64)++v28 > v26 + 8 * ((unsigned __int64)v27 >> 6) )
                      {
                        goto LABEL_56;
                      }
                    }
                    _BitScanForward64((unsigned __int64 *)&i, ~i);
                    v30 = i + ((unsigned int)(((__int64)v28 - v26) >> 3) << 6);
                    if ( v30 > v27 )
                    {
                      v30 = -1;
                    }
                  }
                  else
                  {
LABEL_56:
                    v30 = -1;
                  }
                  v7 = v30 - v25;
                  if ( v30 == -1 )
                  {
                    v7 = -1;
                  }
                  v31 = v7 == -1;
                  if ( v7 == -1 )
                  {
                    break;
                  }
                  if ( (unsigned int)RtlInterlockedSetClearRun(qword_140E37648, v7, 1u) )
                  {
                    v31 = v7 == -1;
                    break;
                  }
                }
                v13 = v50;
                if ( v31 )
                {
                  if ( v8 )
                  {
                    MiFlushTbList((__int64)v8);
                    MiReleaseProcessorFlushList();
                    v8 = 0LL;
                  }
                  MiUnlockPageTable(v45, v6);
                  LOBYTE(v32) = v53;
                  MiUnlockWorkingSetShared(v45, v32);
                  --CurrentThread->SpecialApcDisable;
                  v33 = KeAbPreAcquire((__int64)&qword_140E37650, 0LL, 0LL);
                  v34 = v33;
                  if ( _interlockedbittestandset64((volatile signed __int32 *)&qword_140E37650, 0LL) )
                  {
                    ExfAcquirePushLockExclusiveEx(&qword_140E37650, (char *)v33, (__int64)&qword_140E37650);
                  }
                  if ( v34 )
                  {
                    *((_BYTE *)v34 + 10) = 1;
                  }
                  v7 = 0;
                  MiLockWorkingSetShared(v45);
                  MiMakeSystemAddressValid(v50, (*(_DWORD *)(a2 + 48) >> 12) & 0x7F, v53, 0);
                }
                v48 = qword_140E37640 + 8 * v7;
                ++v47;
              }
              KeBlockEnclavePage(v15);
              v35 = v44;
            }
            if ( v35 < 0 )
            {
              goto LABEL_15;
            }
          }
        }
        else
        {
          do
          {
            ExAcquireSpinLockSharedAtDpcLevel(&dword_140E37658);
            v36 = KeOutPageEnclavePage(v15, *(_QWORD *)(a2 + 88), v48);
            ExReleaseSpinLockSharedFromDpcLevel(&dword_140E37658);
          }
          while ( v36 == -1073741802 );
          if ( v36 < 0 )
          {
            KeBugCheckEx(0x1Au, 0x51602uLL, v15, v36, 0LL);
          }
          v13 = v50;
        }
        MiDeleteEnclavePage(v13, 1);
      }
      else
      {
        ValidPte = MiMakeValidPte(v13, (v14 >> 12) & 0xFFFFFFFFFFLL, -1073741820);
        MiWriteValidPteNewProtection(v13, ValidPte);
      }
LABEL_15:
      if ( !v8 )
      {
        v8 = MiGetProcessorFlushList();
        MiInitializeTbFlushList((__int64)v8, v45, *((_DWORD *)v8 + 3), 0, v49 != 0 ? 1 : 32);
        MiInsertTbFlushEntry(v21, v15, 1LL, v22);
      }
LABEL_17:
      v13 += 8LL;
      v50 = v13;
      v5 = v45;
      v12 = a3;
    }
    if ( v8 )
    {
      MiFlushTbList((__int64)v8);
      MiReleaseProcessorFlushList();
      v8 = 0LL;
    }
    if ( v6 )
    {
      MiUnlockPageTable(v5, v6);
      v6 = 0LL;
    }
    v11 = v46 + 1;
    v9 = v47;
  }
  LOBYTE(v10) = v53;
  result = MiUnlockWorkingSetShared(v5, v10);
  if ( v48 )
  {
    if ( v7 )
    {
      v40 = 1;
      v41 = (volatile signed __int32 *)(*(_QWORD *)(qword_140E37648 + 8) + 4 * ((unsigned __int64)v7 >> 5));
      v42 = v7 & 0x1F;
      result = v42 + 1;
      if ( (unsigned __int64)(v42 + 1) > 0x20 )
      {
        v43 = v7 & 0x1F;
        if ( v43 )
        {
          result = (unsigned int)~(((1 << (32 - v43)) - 1) << v42);
          _InterlockedAnd(v41, result);
          v40 = 1 - (32 - v43);
          ++v41;
        }
        if ( v40 >= 0x20 )
        {
          result = (unsigned __int64)v40 >> 5;
          do
          {
            *v41++ = 0;
            v40 -= 32;
            --result;
          }
          while ( result );
        }
        if ( v40 )
        {
          _InterlockedAnd(v41, -1 << v40);
        }
      }
      else
      {
        _InterlockedAnd(v41, ~(1 << v42));
      }
    }
    else
    {
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E37650, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E37650);
      }
      result = KeAbPostRelease((ULONG_PTR)&qword_140E37650);
      v31 = CurrentThread->SpecialApcDisable++ == -1;
      if ( v31 )
      {
        result = (unsigned __int64)&CurrentThread->152;
        if ( *(_QWORD *)result != result )
        {
          return KiCheckForKernelApcDelivery(CurrentThread, v37, v38, v39);
        }
      }
    }
  }
  return result;
}
