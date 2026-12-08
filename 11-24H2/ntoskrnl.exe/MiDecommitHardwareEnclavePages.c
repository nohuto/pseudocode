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
  _KPROCESS *v5; // r15
  unsigned __int64 v6; // r13
  unsigned int v7; // r12d
  __int64 *v8; // rsi
  unsigned int v9; // edi
  unsigned int v10; // eax
  ULONG_PTR v11; // rax
  ULONG_PTR v12; // rdi
  unsigned __int64 v13; // rax
  __int64 v14; // r15
  int v15; // eax
  unsigned __int64 ValidPte; // rax
  int v17; // r15d
  unsigned __int64 result; // rax
  __int64 v19; // rcx
  unsigned int v20; // r9d
  __int64 *ProcessorFlushList; // rdi
  __int64 v22; // rcx
  unsigned int v23; // r10d
  __int64 v24; // r9
  unsigned int v25; // r11d
  __int64 *v26; // rdx
  __int64 i; // rax
  unsigned int v28; // edx
  bool v29; // zf
  __int64 *v30; // rax
  __int64 *v31; // r12
  int v32; // eax
  int v33; // edi
  unsigned int v34; // ecx
  volatile signed __int32 *v35; // r9
  __int64 v36; // r10
  int v37; // r12d
  int v38; // [rsp+30h] [rbp-A8h]
  _KPROCESS *v39; // [rsp+38h] [rbp-A0h]
  unsigned int v40; // [rsp+48h] [rbp-90h]
  int v41; // [rsp+4Ch] [rbp-8Ch]
  __int64 v42; // [rsp+50h] [rbp-88h]
  unsigned int v43; // [rsp+6Ch] [rbp-6Ch]
  ULONG_PTR v44; // [rsp+78h] [rbp-60h]
  struct _KTHREAD *CurrentThread; // [rsp+90h] [rbp-48h]
  unsigned __int8 v47; // [rsp+E0h] [rbp+8h]

  CurrentThread = KeGetCurrentThread();
  v5 = (_KPROCESS *)(a1 + 1024);
  v39 = (_KPROCESS *)(a1 + 1024);
  v6 = 0LL;
  v7 = 0;
  v42 = 0LL;
  v8 = 0LL;
  v9 = 2;
  v41 = 2;
  v47 = MiLockWorkingSetShared((_KPROCESS *)(a1 + 1024));
  v10 = 0;
  while ( 1 )
  {
    v40 = v10;
    v43 = v10;
    if ( v10 >= v9 )
    {
      break;
    }
    if ( v10 == 2 )
    {
      KeTrackEnclaveTbFlush((__int64)(*(_QWORD *)(a2 + 80) << 25) >> 16);
      ProcessorFlushList = MiGetProcessorFlushList();
      MiInitializeTbFlushList((__int64)ProcessorFlushList, (__int64)v5, *((_DWORD *)ProcessorFlushList + 3), 8, 128);
      MiInsertTbFlushEntry(v22, (__int64)(a3 << 25) >> 16, 1LL, 0);
      MiFlushTbList((__int64)ProcessorFlushList);
      MiReleaseProcessorFlushList();
      v8 = 0LL;
    }
    v11 = a3;
    v12 = a3;
    v44 = a3;
    while ( v12 <= a4 )
    {
      if ( (v12 & 0x78) == 0 && v12 != v11 )
      {
        v17 = 0;
        if ( (unsigned int)MiWorkingSetIsContended((__int64)v39, 0)
          || KeShouldYieldProcessor()
          || v6 && (unsigned int)MiPageTableLockIsContended((__int64)v39, v6) )
        {
          v17 = 1;
        }
        if ( v17 )
        {
          if ( v6 )
          {
            if ( v8 )
            {
              MiFlushTbList((__int64)v8);
              MiReleaseProcessorFlushList();
              v8 = 0LL;
            }
            v5 = v39;
            MiUnlockPageTable((__int64)v39, v6);
            v6 = 0LL;
          }
          else
          {
            v5 = v39;
          }
          MiUnlockWorkingSetShared((__int64)v5, v47);
          MiLockWorkingSetShared(v5);
        }
        else
        {
          v5 = v39;
        }
      }
      if ( v6 )
      {
        if ( (v12 & 0xFFF) != 0 )
        {
          goto LABEL_10;
        }
        if ( v8 )
        {
          MiFlushTbList((__int64)v8);
          MiReleaseProcessorFlushList();
          v8 = 0LL;
        }
        MiUnlockPageTable((__int64)v5, v6);
      }
      v6 = ((v12 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      MiMakeSystemAddressValid(v12, (*(_DWORD *)(a2 + 48) >> 12) & 0x7F, v47, 0);
LABEL_10:
      v13 = MI_READ_PTE_LOCK_FREE(v12);
      if ( !v13 )
      {
        goto LABEL_17;
      }
      v14 = (__int64)(v12 << 25) >> 16;
      if ( v40 )
      {
        if ( v40 == 1 )
        {
          v15 = KeRemoveEnclavePage((__int64)(v12 << 25) >> 16);
          v38 = v15;
          if ( v15 < 0 )
          {
            if ( v15 != -1073741757 || a5 )
            {
              v32 = 0;
            }
            else
            {
              if ( !v42 )
              {
                while ( 1 )
                {
                  v23 = (*(_DWORD *)(qword_140E37648 + 8) & 4) != 0LL ? 0x20 : 0;
                  v24 = *(_QWORD *)(qword_140E37648 + 8) - ((*(_QWORD *)(qword_140E37648 + 8) & 4LL) != 0 ? 4 : 0);
                  v25 = v23 + *(_DWORD *)qword_140E37648 - 1;
                  if ( *(_DWORD *)qword_140E37648 )
                  {
                    v26 = (__int64 *)(v24 + 8 * ((unsigned __int64)v23 >> 6));
                    for ( i = *v26 | ((1LL << v23) - 1); i == -1; i = *v26 )
                    {
                      if ( (unsigned __int64)++v26 > v24 + 8 * ((unsigned __int64)v25 >> 6) )
                      {
                        goto LABEL_56;
                      }
                    }
                    _BitScanForward64((unsigned __int64 *)&i, ~i);
                    v28 = i + ((unsigned int)(((__int64)v26 - v24) >> 3) << 6);
                    if ( v28 > v25 )
                    {
                      v28 = -1;
                    }
                  }
                  else
                  {
LABEL_56:
                    v28 = -1;
                  }
                  v7 = v28 - v23;
                  if ( v28 == -1 )
                  {
                    v7 = -1;
                  }
                  v29 = v7 == -1;
                  if ( v7 == -1 )
                  {
                    break;
                  }
                  if ( (unsigned int)RtlInterlockedSetClearRun((RTL_BITMAP *)qword_140E37648, v7, 1u) )
                  {
                    v29 = v7 == -1;
                    break;
                  }
                }
                v12 = v44;
                if ( v29 )
                {
                  if ( v8 )
                  {
                    MiFlushTbList((__int64)v8);
                    MiReleaseProcessorFlushList();
                    v8 = 0LL;
                  }
                  MiUnlockPageTable((__int64)v39, v6);
                  MiUnlockWorkingSetShared((__int64)v39, v47);
                  --CurrentThread->SpecialApcDisable;
                  v30 = KeAbPreAcquire((__int64)&qword_140E37650, 0LL);
                  v31 = v30;
                  if ( _interlockedbittestandset64((volatile signed __int32 *)&qword_140E37650, 0LL) )
                  {
                    ExfAcquirePushLockExclusiveEx(&qword_140E37650, (char *)v30, (__int64)&qword_140E37650);
                  }
                  if ( v31 )
                  {
                    *((_BYTE *)v31 + 10) = 1;
                  }
                  v7 = 0;
                  MiLockWorkingSetShared(v39);
                  MiMakeSystemAddressValid(v44, (*(_DWORD *)(a2 + 48) >> 12) & 0x7F, v47, 0);
                }
                v42 = qword_140E37640 + 8 * v7;
                ++v41;
              }
              KeBlockEnclavePage(v14);
              v32 = v38;
            }
            if ( v32 < 0 )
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
            v33 = KeOutPageEnclavePage(v14, *(_QWORD *)(a2 + 88), v42);
            ExReleaseSpinLockSharedFromDpcLevel(&dword_140E37658);
          }
          while ( v33 == -1073741802 );
          if ( v33 < 0 )
          {
            KeBugCheckEx(0x1Au, 0x51602uLL, v14, v33, 0LL);
          }
          v12 = v44;
        }
        MiDeleteEnclavePage(v12, 1);
      }
      else
      {
        ValidPte = MiMakeValidPte(v12, (v13 >> 12) & 0xFFFFFFFFFFLL, -1073741820);
        MiWriteValidPteNewProtection(v12, ValidPte);
      }
LABEL_15:
      if ( !v8 )
      {
        v8 = MiGetProcessorFlushList();
        MiInitializeTbFlushList((__int64)v8, (__int64)v39, *((_DWORD *)v8 + 3), 0, v43 != 0 ? 1 : 32);
        MiInsertTbFlushEntry(v19, v14, 1LL, v20);
      }
LABEL_17:
      v12 += 8LL;
      v44 = v12;
      v5 = v39;
      v11 = a3;
    }
    if ( v8 )
    {
      MiFlushTbList((__int64)v8);
      MiReleaseProcessorFlushList();
      v8 = 0LL;
    }
    if ( v6 )
    {
      MiUnlockPageTable((__int64)v5, v6);
      v6 = 0LL;
    }
    v10 = v40 + 1;
    v9 = v41;
  }
  LOBYTE(result) = MiUnlockWorkingSetShared((__int64)v5, v47);
  if ( v42 )
  {
    if ( v7 )
    {
      v34 = 1;
      v35 = (volatile signed __int32 *)(*(_QWORD *)(qword_140E37648 + 8) + 4 * ((unsigned __int64)v7 >> 5));
      v36 = v7 & 0x1F;
      result = v36 + 1;
      if ( (unsigned __int64)(v36 + 1) > 0x20 )
      {
        v37 = v7 & 0x1F;
        if ( v37 )
        {
          result = (unsigned int)~(((1 << (32 - v37)) - 1) << v36);
          _InterlockedAnd(v35, result);
          v34 = 1 - (32 - v37);
          ++v35;
        }
        if ( v34 >= 0x20 )
        {
          result = (unsigned __int64)v34 >> 5;
          do
          {
            *v35++ = 0;
            v34 -= 32;
            --result;
          }
          while ( result );
        }
        if ( v34 )
        {
          _InterlockedAnd(v35, -1 << v34);
        }
      }
      else
      {
        _InterlockedAnd(v35, ~(1 << v36));
      }
    }
    else
    {
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E37650, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E37650);
      }
      result = KeAbPostRelease((ULONG_PTR)&qword_140E37650);
      v29 = CurrentThread->SpecialApcDisable++ == -1;
      if ( v29 )
      {
        result = (unsigned __int64)&CurrentThread->152;
        if ( *(_QWORD *)result != result )
        {
          return KiCheckForKernelApcDelivery();
        }
      }
    }
  }
  return result;
}
