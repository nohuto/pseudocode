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
  __int64 v11; // r8
  unsigned int v12; // eax
  ULONG_PTR v13; // rax
  ULONG_PTR v14; // rdi
  unsigned __int64 v15; // rax
  __int64 v16; // r15
  int v17; // eax
  unsigned __int64 ValidPte; // rax
  int v19; // r15d
  unsigned __int64 result; // rax
  __int64 v21; // rcx
  unsigned int v22; // r9d
  __int64 *ProcessorFlushList; // rdi
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // r8
  unsigned __int64 v27; // r8
  unsigned int v28; // r10d
  __int64 v29; // r9
  unsigned int v30; // r11d
  __int64 *v31; // rdx
  __int64 i; // rax
  __int64 v33; // rdx
  bool v34; // zf
  __int64 v35; // rdx
  __int64 *v36; // rax
  __int64 *v37; // r12
  int v38; // eax
  int v39; // edi
  __int64 v40; // rdx
  __int64 v41; // r8
  __int64 v42; // r9
  unsigned int v43; // ecx
  volatile signed __int32 *v44; // r9
  __int64 v45; // r10
  int v46; // r12d
  int v47; // [rsp+30h] [rbp-A8h]
  __int64 v48; // [rsp+38h] [rbp-A0h]
  unsigned int v49; // [rsp+48h] [rbp-90h]
  int v50; // [rsp+4Ch] [rbp-8Ch]
  __int64 v51; // [rsp+50h] [rbp-88h]
  unsigned int v52; // [rsp+6Ch] [rbp-6Ch]
  ULONG_PTR v53; // [rsp+78h] [rbp-60h]
  struct _KTHREAD *CurrentThread; // [rsp+90h] [rbp-48h]
  unsigned __int8 v56; // [rsp+E0h] [rbp+8h]

  CurrentThread = KeGetCurrentThread();
  v5 = a1 + 1024;
  v48 = a1 + 1024;
  v6 = 0LL;
  v7 = 0;
  v51 = 0LL;
  v8 = 0LL;
  v9 = 2;
  v50 = 2;
  v56 = MiLockWorkingSetShared(a1 + 1024);
  v12 = 0;
  while ( 1 )
  {
    v49 = v12;
    v52 = v12;
    if ( v12 >= v9 )
    {
      break;
    }
    if ( v12 == 2 )
    {
      KeTrackEnclaveTbFlush((__int64)(*(_QWORD *)(a2 + 80) << 25) >> 16);
      ProcessorFlushList = MiGetProcessorFlushList();
      MiInitializeTbFlushList((__int64)ProcessorFlushList, v5, *((_DWORD *)ProcessorFlushList + 3), 8, 128);
      MiInsertTbFlushEntry(v24, (__int64)(a3 << 25) >> 16, 1LL, 0);
      MiFlushTbList(ProcessorFlushList, v25, v26);
      MiReleaseProcessorFlushList();
      v8 = 0LL;
    }
    v13 = a3;
    v14 = a3;
    v53 = a3;
    while ( v14 <= a4 )
    {
      if ( (v14 & 0x78) == 0 && v14 != v13 )
      {
        v19 = 0;
        if ( (unsigned int)MiWorkingSetIsContended(v48, 0)
          || KeShouldYieldProcessor()
          || v6 && (unsigned int)MiPageTableLockIsContended(v48, v6) )
        {
          v19 = 1;
        }
        if ( v19 )
        {
          if ( v6 )
          {
            if ( v8 )
            {
              MiFlushTbList(v8, v10, v11);
              MiReleaseProcessorFlushList();
              v8 = 0LL;
            }
            v5 = v48;
            MiUnlockPageTable(v48, v6);
            v6 = 0LL;
          }
          else
          {
            v5 = v48;
          }
          LOBYTE(v10) = v56;
          MiUnlockWorkingSetShared(v5, v10);
          MiLockWorkingSetShared(v5);
        }
        else
        {
          v5 = v48;
        }
      }
      if ( v6 )
      {
        if ( (v14 & 0xFFF) != 0 )
        {
          goto LABEL_10;
        }
        if ( v8 )
        {
          MiFlushTbList(v8, v10, v11);
          MiReleaseProcessorFlushList();
          v8 = 0LL;
        }
        MiUnlockPageTable(v5, v6);
      }
      v6 = ((v14 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      MiMakeSystemAddressValid(v14, (*(_DWORD *)(a2 + 48) >> 12) & 0x7F, v56, 0);
LABEL_10:
      v15 = MI_READ_PTE_LOCK_FREE(v14);
      if ( !v15 )
      {
        goto LABEL_17;
      }
      v16 = (__int64)(v14 << 25) >> 16;
      if ( v49 )
      {
        if ( v49 == 1 )
        {
          v17 = KeRemoveEnclavePage((__int64)(v14 << 25) >> 16);
          v47 = v17;
          if ( v17 < 0 )
          {
            if ( v17 != -1073741757 || a5 )
            {
              v38 = 0;
            }
            else
            {
              if ( !v51 )
              {
                while ( 1 )
                {
                  v27 = *(unsigned int *)qword_140E37748;
                  v28 = (*(_DWORD *)(qword_140E37748 + 8) & 4) != 0LL ? 0x20 : 0;
                  v29 = *(_QWORD *)(qword_140E37748 + 8) - ((*(_QWORD *)(qword_140E37748 + 8) & 4LL) != 0 ? 4 : 0);
                  v30 = v28 + v27 - 1;
                  if ( (_DWORD)v27 )
                  {
                    v27 = v29 + 8 * ((unsigned __int64)v30 >> 6);
                    v31 = (__int64 *)(v29 + 8 * ((unsigned __int64)v28 >> 6));
                    for ( i = *v31 | ((1LL << v28) - 1); i == -1; i = *v31 )
                    {
                      if ( (unsigned __int64)++v31 > v27 )
                      {
                        goto LABEL_56;
                      }
                    }
                    _BitScanForward64((unsigned __int64 *)&i, ~i);
                    v33 = (unsigned int)i + ((unsigned int)(((__int64)v31 - v29) >> 3) << 6);
                    if ( (unsigned int)v33 > v30 )
                    {
                      v33 = 0xFFFFFFFFLL;
                    }
                  }
                  else
                  {
LABEL_56:
                    v33 = 0xFFFFFFFFLL;
                  }
                  v7 = v33 - v28;
                  if ( (_DWORD)v33 == -1 )
                  {
                    v7 = -1;
                  }
                  v34 = v7 == -1;
                  if ( v7 == -1 )
                  {
                    break;
                  }
                  if ( (unsigned int)RtlInterlockedSetClearRun(qword_140E37748, v7, 1u) )
                  {
                    v34 = v7 == -1;
                    break;
                  }
                }
                v14 = v53;
                if ( v34 )
                {
                  if ( v8 )
                  {
                    MiFlushTbList(v8, v33, v27);
                    MiReleaseProcessorFlushList();
                    v8 = 0LL;
                  }
                  MiUnlockPageTable(v48, v6);
                  LOBYTE(v35) = v56;
                  MiUnlockWorkingSetShared(v48, v35);
                  --CurrentThread->SpecialApcDisable;
                  v36 = KeAbPreAcquire((__int64)&qword_140E37750, 0LL, 0LL);
                  v37 = v36;
                  if ( _interlockedbittestandset64((volatile signed __int32 *)&qword_140E37750, 0LL) )
                  {
                    ExfAcquirePushLockExclusiveEx(&qword_140E37750, (char *)v36, (__int64)&qword_140E37750);
                  }
                  if ( v37 )
                  {
                    *((_BYTE *)v37 + 10) = 1;
                  }
                  v7 = 0;
                  MiLockWorkingSetShared(v48);
                  MiMakeSystemAddressValid(v53, (*(_DWORD *)(a2 + 48) >> 12) & 0x7F, v56, 0);
                }
                v51 = qword_140E37740 + 8 * v7;
                ++v50;
              }
              KeBlockEnclavePage(v16);
              v38 = v47;
            }
            if ( v38 < 0 )
            {
              goto LABEL_15;
            }
          }
        }
        else
        {
          do
          {
            ExAcquireSpinLockSharedAtDpcLevel(&dword_140E37758);
            v39 = KeOutPageEnclavePage(v16, *(_QWORD *)(a2 + 88), v51);
            ExReleaseSpinLockSharedFromDpcLevel(&dword_140E37758);
          }
          while ( v39 == -1073741802 );
          if ( v39 < 0 )
          {
            KeBugCheckEx(0x1Au, 0x51602uLL, v16, v39, 0LL);
          }
          v14 = v53;
        }
        MiDeleteEnclavePage(v14, 1);
      }
      else
      {
        ValidPte = MiMakeValidPte(v14, (v15 >> 12) & 0xFFFFFFFFFFLL, -1073741820);
        MiWriteValidPteNewProtection(v14, ValidPte);
      }
LABEL_15:
      if ( !v8 )
      {
        v8 = MiGetProcessorFlushList();
        MiInitializeTbFlushList((__int64)v8, v48, *((_DWORD *)v8 + 3), 0, v52 != 0 ? 1 : 32);
        MiInsertTbFlushEntry(v21, v16, 1LL, v22);
      }
LABEL_17:
      v14 += 8LL;
      v53 = v14;
      v5 = v48;
      v13 = a3;
    }
    if ( v8 )
    {
      MiFlushTbList(v8, v10, v11);
      MiReleaseProcessorFlushList();
      v8 = 0LL;
    }
    if ( v6 )
    {
      MiUnlockPageTable(v5, v6);
      v6 = 0LL;
    }
    v12 = v49 + 1;
    v9 = v50;
  }
  LOBYTE(v10) = v56;
  result = MiUnlockWorkingSetShared(v5, v10);
  if ( v51 )
  {
    if ( v7 )
    {
      v43 = 1;
      v44 = (volatile signed __int32 *)(*(_QWORD *)(qword_140E37748 + 8) + 4 * ((unsigned __int64)v7 >> 5));
      v45 = v7 & 0x1F;
      result = v45 + 1;
      if ( (unsigned __int64)(v45 + 1) > 0x20 )
      {
        v46 = v7 & 0x1F;
        if ( v46 )
        {
          result = (unsigned int)~(((1 << (32 - v46)) - 1) << v45);
          _InterlockedAnd(v44, result);
          v43 = 1 - (32 - v46);
          ++v44;
        }
        if ( v43 >= 0x20 )
        {
          result = (unsigned __int64)v43 >> 5;
          do
          {
            *v44++ = 0;
            v43 -= 32;
            --result;
          }
          while ( result );
        }
        if ( v43 )
        {
          _InterlockedAnd(v44, -1 << v43);
        }
      }
      else
      {
        _InterlockedAnd(v44, ~(1 << v45));
      }
    }
    else
    {
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E37750, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E37750);
      }
      result = KeAbPostRelease((ULONG_PTR)&qword_140E37750);
      v34 = CurrentThread->SpecialApcDisable++ == -1;
      if ( v34 )
      {
        result = (unsigned __int64)&CurrentThread->152;
        if ( *(_QWORD *)result != result )
        {
          return KiCheckForKernelApcDelivery(CurrentThread, v40, v41, v42);
        }
      }
    }
  }
  return result;
}
