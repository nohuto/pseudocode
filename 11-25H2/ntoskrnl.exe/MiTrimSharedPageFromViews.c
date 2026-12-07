/*
 * XREFs of MiTrimSharedPageFromViews
 * Callers:
 *     MiTrimSection
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusive
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeForceDetachProcess
 *     KeYieldProcessorEx
 *     KiCheckForKernelApcDelivery
 *     KiStackAttachProcess
 *     memset_0
 *     MI_WSLE_LOG_ACCESS
 *     MiAttachThreadDone
 *     MiDeleteTrimViewInfoList
 *     MiFlushTbList
 *     MiFreeWsleList
 *     MiGetMultiplexedVm
 *     MiGetProcessorFlushList
 *     MiGetProtoPteAddress
 *     MiGetSystemCacheReverseMap
 *     MiGetSystemRegionType
 *     MiGetWsleContents
 *     MiInitializeTbFlushList
 *     MiInsertTbFlushEntry
 *     MiLocateAddress
 *     MiLockLowestValidPageTableEx
 *     MiLockVadTree
 *     MiLockWorkingSetShared
 *     MiPrepareAttachThread
 *     MiReleaseProcessorFlushList
 *     MiReleaseSpinLockExclusive
 *     MiReplaceLockedPage
 *     MiSetPfnModified
 *     MiStartingOffset
 *     MiSynchronizeSystemVa
 *     MiSystemVaTypeHasWsles
 *     MiSystemVaTypeToVm
 *     MiUnlockPageTable
 *     MiUnlockSystemVa
 *     MiUnlockVadTree
 *     MiUnlockWorkingSetShared
 *     MiVmAccessLoggingEnabled
 *     MiWriteValidPteNewProtection
 *     ObDereferenceObjectDeferDeleteWithTag
 */

__int64 __fastcall MiTrimSharedPageFromViews(_QWORD *a1, int a2, char a3, __int64 a4, _QWORD *a5)
{
  struct _KTHREAD *CurrentThread; // rsi
  __int64 *v8; // r12
  __int64 *v9; // r9
  char *v10; // r13
  unsigned __int64 v11; // rbx
  _QWORD *v12; // r10
  _KPROCESS *v13; // r14
  unsigned __int64 v14; // r15
  __int64 v15; // rdx
  unsigned __int64 v16; // r8
  unsigned __int8 v17; // r9
  char *v18; // r14
  int v20; // eax
  unsigned __int64 v21; // r15
  __int64 v22; // rcx
  char v23; // al
  __int64 v24; // r10
  ULONG_PTR v25; // rsi
  unsigned __int64 v26; // rsi
  __int64 v27; // r14
  __int64 v28; // rdx
  int v29; // r9d
  int v30; // r12d
  __int64 v31; // r11
  unsigned __int64 v32; // rbx
  struct _LIST_ENTRY *Address; // rax
  __int64 v34; // r11
  int Flink; // eax
  int v36; // r8d
  __int64 *v37; // rbx
  _QWORD *v38; // rdx
  unsigned __int64 v39; // r8
  __int64 v40; // rcx
  __int64 v41; // r9
  bool v42; // zf
  int SystemRegionType; // eax
  __int64 v44; // rdx
  int v45; // ecx
  __int64 v46; // r8
  int v47; // r9d
  int v48; // r10d
  int v49; // eax
  unsigned __int64 v50; // r8
  __int64 v51; // r9
  unsigned __int64 v52; // rbx
  __int64 *ProcessorFlushList; // rax
  int v54; // r8d
  int locked; // eax
  unsigned __int64 ProtoPteAddress; // rax
  __int64 v57; // rcx
  __int64 v58; // r9
  unsigned __int64 v59; // rax
  __int64 v60; // rdx
  __int64 v61; // r8
  __int64 v62; // r9
  __int64 v63; // rcx
  __int64 v64; // rax
  int v65; // ecx
  __int64 *v66; // r8
  __int64 v67; // rax
  int v68; // r10d
  __int64 v69; // rax
  int v70; // ecx
  __int64 *v71; // rax
  char v72; // [rsp+30h] [rbp-D0h]
  __int64 *v73; // [rsp+38h] [rbp-C8h]
  __int64 *v74; // [rsp+40h] [rbp-C0h]
  unsigned __int64 valid; // [rsp+48h] [rbp-B8h]
  unsigned int v76; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v77; // [rsp+58h] [rbp-A8h]
  unsigned __int64 v78; // [rsp+58h] [rbp-A8h]
  __int64 v79; // [rsp+60h] [rbp-A0h]
  __int64 v80; // [rsp+60h] [rbp-A0h]
  __int64 v81; // [rsp+68h] [rbp-98h]
  char *Object; // [rsp+78h] [rbp-88h]
  int v84; // [rsp+80h] [rbp-80h]
  int v85; // [rsp+84h] [rbp-7Ch]
  _QWORD *v87; // [rsp+90h] [rbp-70h] BYREF
  PVOID P; // [rsp+98h] [rbp-68h]
  int v89; // [rsp+A8h] [rbp-58h] BYREF
  PVOID v90; // [rsp+B0h] [rbp-50h]
  struct _KTHREAD *v91; // [rsp+B8h] [rbp-48h]
  _QWORD *v92; // [rsp+C0h] [rbp-40h]
  ULONG_PTR v93; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE v94[24]; // [rsp+D0h] [rbp-30h] BYREF
  char *v95; // [rsp+E8h] [rbp-18h]
  _OWORD v96[6]; // [rsp+150h] [rbp+50h] BYREF

  v92 = a5;
  memset(v96, 0, 48);
  memset_0(v94, 0, 0x80uLL);
  CurrentThread = KeGetCurrentThread();
  v8 = 0LL;
  v73 = 0LL;
  v81 = 0LL;
  v9 = 0LL;
  v74 = 0LL;
  v10 = 0LL;
  v76 = 0;
  v11 = 0LL;
  valid = 0LL;
  v72 = 17;
  v91 = CurrentThread;
  while ( a1 )
  {
    v12 = a1;
    P = a1;
    v90 = (PVOID)*a1;
    v13 = (_KPROCESS *)a1[1];
    v14 = v12[2];
    v15 = v12[4];
    v16 = (v12[3] >> 12) - (v14 >> 12);
    Object = (char *)v13;
    v77 = v16;
    v79 = v15;
    v85 = 0;
    v84 = 0;
    if ( !v13 || v13 == KeGetCurrentThread()->ApcState.Process )
    {
      v20 = *((_DWORD *)v12 + 10);
      if ( (v20 & 0xFFFFFFFC) == 0 && v20 != 2 )
      {
        goto LABEL_19;
      }
      if ( (a3 & 6) == 0 )
      {
        --CurrentThread->SpecialApcDisable;
        v37 = KeAbPreAcquire((__int64)&qword_140E361C0, 0LL, 0LL);
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140E361C0, 17LL, 0LL) )
        {
          ExfAcquirePushLockSharedEx((signed __int64 *)&qword_140E361C0, 0, v37, (__int64)&qword_140E361C0);
        }
        if ( v37 )
        {
          *((_BYTE *)v37 + 10) = 1;
        }
        v38 = ::P;
        while ( v38 )
        {
          v39 = v38[11] & 0xFFFFFFFFFFFFF000uLL;
          if ( v14 >= v39 + v38[4] )
          {
            v38 = (_QWORD *)v38[1];
          }
          else
          {
            if ( v14 >= v39 )
            {
              break;
            }
            v38 = (_QWORD *)*v38;
          }
        }
        if ( v38 )
        {
          v87 = (_QWORD *)v38[6];
          if ( *v87 == a4 && v14 + (v38[3] << 12) - v79 == (v38[11] & 0xFFFFFFFFFFFFF000uLL) )
          {
            v84 = 1;
            goto LABEL_90;
          }
        }
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140E361C0, 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared(&qword_140E361C0);
        }
        KeAbPostRelease((ULONG_PTR)&qword_140E361C0);
        v42 = CurrentThread->SpecialApcDisable++ == -1;
        if ( v42
          && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
        {
          KiCheckForKernelApcDelivery(v40, v15, v16, v41);
        }
LABEL_69:
        v11 = valid;
      }
      goto LABEL_6;
    }
    ExAcquireSpinLockExclusive(&SpinLock);
    v85 = MiPrepareAttachThread((__int64)v13, (__int64)&v13[2].ReadyListHead.Blink);
    MiReleaseSpinLockExclusive(&SpinLock, v17);
    if ( v85 )
    {
      memset(&v96[3], 0, 48);
      KiStackAttachProcess(v13, 1, (__int64)v96);
LABEL_90:
      v9 = v74;
      v16 = v77;
      v15 = v79;
LABEL_19:
      v15 -= 4096LL;
      v21 = v14 - 4096;
      while ( 1 )
      {
        v26 = v16;
        v27 = v15;
        if ( !v16 )
        {
          goto LABEL_69;
        }
        v28 = v15 + 4096;
        v21 += 4096LL;
        v78 = v16 - 1;
        v80 = v28;
        if ( !v10 )
        {
          break;
        }
        v11 = valid;
        if ( ((v21 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL == valid )
        {
          goto LABEL_39;
        }
        v66 = 0LL;
        if ( v9 )
        {
          if ( *((_DWORD *)v9 + 7) )
          {
            v67 = MiFreeWsleList(v10, v9, 0LL);
            v68 = v76;
            v66 = 0LL;
            if ( v67 )
            {
              v68 = 277;
            }
            v76 = v68;
          }
          v74 = 0LL;
        }
        if ( v81 )
        {
          MiFlushTbList(v81, v28, 0LL);
          v66 = 0LL;
          v81 = 0LL;
        }
        if ( v8 )
        {
          MiReleaseProcessorFlushList();
          v73 = v66;
        }
        if ( Object == (char *)v66 )
        {
          MiUnlockSystemVa((__int64)v94);
        }
        else
        {
          if ( valid )
          {
            MiUnlockPageTable((__int64)v10, valid);
          }
          LOBYTE(v28) = v72;
          MiUnlockWorkingSetShared(v10, v28);
        }
        v29 = 0;
        v11 = 0LL;
        v10 = 0LL;
        valid = 0LL;
LABEL_40:
        if ( Object )
        {
          v30 = 0;
          if ( !v10 )
          {
            v10 = Object + 1024;
            v72 = MiLockWorkingSetShared((__int64)(Object + 1024));
            if ( (a3 & 1) != 0 && !v81 )
            {
              ProcessorFlushList = v73;
              if ( !v73 )
              {
                ProcessorFlushList = MiGetProcessorFlushList();
                v73 = ProcessorFlushList;
              }
              v81 = (__int64)ProcessorFlushList;
              MiInitializeTbFlushList(
                (__int64)ProcessorFlushList,
                (__int64)v10,
                *((_DWORD *)ProcessorFlushList + 3),
                0,
                10);
            }
          }
          MiLockVadTree(1);
          Address = MiLocateAddress(v21);
          v34 = (__int64)Address;
          if ( !Address
            || (Flink = (int)Address[3].Flink, (Flink & 0x200000) != 0)
            || (v36 = *(_DWORD *)(a4 + 56), (Flink & 0x70) != 0 && (v36 & 0x20) == 0)
            || (v87 = *(_QWORD **)(v34 + 72), *v87 != a4) )
          {
LABEL_52:
            MiUnlockVadTree(1, 0x11u);
            goto LABEL_6;
          }
          if ( (v36 & 0x20) != 0 )
          {
            v50 = *(_QWORD *)(v34 + 80);
            if ( (unsigned __int64)v92 < v50 )
            {
              goto LABEL_52;
            }
            v51 = *(unsigned int *)(v34 + 24);
            if ( (unsigned __int64)v92 >= v50
                                        + -8LL * (v51 | ((unsigned __int64)*(unsigned __int8 *)(v34 + 32) << 32))
                                        + 8
                                        + 8
                                        * (*(unsigned int *)(v34 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v34 + 33) << 32)) )
            {
              goto LABEL_52;
            }
            v21 = ((__int64)((__int64)v92 - v50) >> 3 << 12)
                + ((v51 | ((unsigned __int64)*(unsigned __int8 *)(v34 + 32) << 32)) << 12);
          }
          else
          {
            ProtoPteAddress = MiGetProtoPteAddress(v34, v21 >> 12, 8, (__int64 *)&v87);
            if ( !ProtoPteAddress || !v87 || v80 != MiStartingOffset((__int64)v87, ProtoPteAddress, 0xFFFFFFFF) )
            {
              goto LABEL_52;
            }
          }
          MiUnlockVadTree(1, 0x11u);
          v52 = (((((v21 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
          if ( valid != v52 )
          {
            if ( valid )
            {
              v21 -= 4096LL;
              v15 = v27;
              v16 = v26;
              goto LABEL_32;
            }
            valid = MiLockLowestValidPageTableEx((__int64)v10, ((v21 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, &v93, 0);
            if ( valid != v52 )
            {
              goto LABEL_69;
            }
          }
          v31 = a4;
          v15 = v80;
        }
        else
        {
          v30 = 1;
          if ( !v10 )
          {
            SystemRegionType = MiGetSystemRegionType(v21);
            if ( !MiSystemVaTypeHasWsles(SystemRegionType) )
            {
              goto LABEL_7;
            }
            v10 = MiSystemVaTypeToVm(v45, v44, v46, 0LL);
            if ( !v10 )
            {
              goto LABEL_7;
            }
            v49 = MiSynchronizeSystemVa((__int64)v10, v21, v48, v47, (__int64)v94);
            v29 = 0;
            if ( !v49 )
            {
              goto LABEL_20;
            }
            v10 = v95;
            if ( (a3 & 1) != 0 && !v81 )
            {
              v71 = v73;
              if ( !v73 )
              {
                v71 = MiGetProcessorFlushList();
                v73 = v71;
              }
              v81 = (__int64)v71;
              MiInitializeTbFlushList((__int64)v71, (__int64)v10, *((_DWORD *)v71 + 3), 0, 10);
            }
            v11 = ((v21 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL;
            valid = v11;
          }
          if ( *((_DWORD *)P + 10) == v29 )
          {
            if ( (unsigned int)MiGetSystemRegionType(v21) != 7
              || !MiGetSystemCacheReverseMap(v21)
              || v10 != (char *)MiGetMultiplexedVm(v57, v21)
              || *(_QWORD *)(v58 + 32) >> 62 != 3 )
            {
              goto LABEL_6;
            }
            v59 = *(_QWORD *)(v58 + 24);
            v87 = (_QWORD *)v59;
            if ( (v59 & 1) != 0 )
            {
              v59 &= ~1uLL;
              v87 = (_QWORD *)v59;
            }
            v31 = a4;
            if ( *(_QWORD *)v59 != a4 )
            {
              goto LABEL_6;
            }
            v15 = v80;
            if ( (v21 & 0x3FFFF) + 4 * (*(_QWORD *)(v58 + 32) & 0xFFFFFFFFFFFF0000uLL) != v80 )
            {
              goto LABEL_6;
            }
          }
          else
          {
            v15 = v80;
            v31 = a4;
          }
        }
        v16 = v78;
        v32 = *(_QWORD *)(((v21 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
        if ( (v32 & 1) == 0
          || (v25 = 48 * ((v32 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL, (a3 & 8) != 0)
          && ((v32 & 0x42) != 0 || (*(_BYTE *)(v25 + 34) & 0x10) != 0)
          || (v16 = v78, *(__int64 *)(v25 + 40) >= 0) )
        {
LABEL_35:
          v8 = v73;
          v9 = v74;
          continue;
        }
        v22 = *(_QWORD *)(v25 + 16) & 0x400LL;
        if ( (a3 & 1) != 0 )
        {
          v8 = v73;
          v9 = v74;
          if ( v22 && (v32 & 0x42) != 0 )
          {
            v89 = 0;
            while ( _interlockedbittestandset64((volatile signed __int32 *)(v25 + 24), 0x3FuLL) )
            {
              do
              {
                KeYieldProcessorEx(&v89);
              }
              while ( *(__int64 *)(v25 + 24) < 0 );
            }
            if ( (*(_BYTE *)(v25 + 34) & 0x10) == 0 )
            {
              MiSetPfnModified(48 * ((v32 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL, 1);
            }
            _InterlockedAnd64((volatile signed __int64 *)(v25 + 24), 0x7FFFFFFFFFFFFFFFuLL);
            MiWriteValidPteNewProtection(((v21 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, v32 & 0xFFFFFFFFFFFFFFBDuLL);
            MiInsertTbFlushEntry(v81, v21, 1LL, 0);
LABEL_104:
            v15 = v80;
            v16 = v78;
LABEL_32:
            v8 = v73;
            v9 = v74;
            continue;
          }
        }
        else
        {
          if ( !v22 && (*(_DWORD *)(v31 + 56) & 0x80u) != 0 )
          {
            goto LABEL_35;
          }
          v23 = MiGetWsleContents(v22, v21) & 0xF;
          if ( *(_DWORD *)(v24 + 40) == 3 )
          {
            v15 = v80;
            v16 = v78;
            if ( v23 == 9 )
            {
              goto LABEL_32;
            }
          }
          if ( v23 == 8 || (a3 & 0x10) != 0 )
          {
            v54 = ((a3 & 0x40) << 9) | 0x801;
            if ( a3 >= 0 )
            {
              v54 = ((a3 & 0x40) << 9) | 1;
            }
            if ( (a3 & 8) != 0
              || !a2
              || (*((_DWORD *)v10 + 46) & 0xF) == 1
              || (locked = MiReplaceLockedPage(v25, v21, v54, v30), v15 = v80, v16 = v78, v8 = v73, v9 = v74, !locked) )
            {
              v76 = 277;
              goto LABEL_104;
            }
          }
          else
          {
            if ( (unsigned int)MiVmAccessLoggingEnabled((__int64)v10, v15, v16) )
            {
              MI_WSLE_LOG_ACCESS(v10, ((v21 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
            }
            v63 = (__int64)v74;
            v8 = v73;
            if ( !v74 )
            {
              if ( !v73 )
              {
                v8 = MiGetProcessorFlushList();
                v73 = v8;
              }
              v74 = v8 + 517;
              MiInitializeTbFlushList((__int64)(v8 + 517), (__int64)v10, *((_DWORD *)v8 + 1037), 2, 1);
            }
            MiInsertTbFlushEntry(v63, v21, 1LL, 0);
            v9 = v74;
            v15 = v80;
            v16 = v78;
            if ( *((_DWORD *)v74 + 7) == *((_DWORD *)v74 + 3) )
            {
              v64 = MiFreeWsleList(v10, v74, 0LL);
              v65 = v76;
              v15 = v80;
              v16 = v78;
              if ( v64 )
              {
                v65 = 277;
              }
              v76 = v65;
              v9 = 0LL;
              v74 = 0LL;
            }
          }
        }
      }
      v11 = valid;
LABEL_39:
      v29 = 0;
      goto LABEL_40;
    }
LABEL_6:
    if ( v10 )
    {
LABEL_20:
      if ( v74 )
      {
        if ( *((_DWORD *)v74 + 7) )
        {
          v69 = MiFreeWsleList(v10, v74, 0LL);
          v70 = v76;
          if ( v69 )
          {
            v70 = 277;
          }
          v76 = v70;
        }
        v74 = 0LL;
      }
      if ( v81 )
      {
        MiFlushTbList(v81, v15, v16);
        v81 = 0LL;
      }
      if ( v73 )
      {
        MiReleaseProcessorFlushList();
        v73 = 0LL;
      }
      v18 = Object;
      if ( Object )
      {
        if ( v11 )
        {
          MiUnlockPageTable((__int64)v10, v11);
        }
        LOBYTE(v15) = v72;
        MiUnlockWorkingSetShared(v10, v15);
      }
      else
      {
        MiUnlockSystemVa((__int64)v94);
      }
      v11 = 0LL;
      v10 = 0LL;
      valid = 0LL;
    }
    else
    {
LABEL_7:
      v18 = Object;
    }
    if ( v84 )
    {
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140E361C0, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared(&qword_140E361C0);
      }
      KeAbPostRelease((ULONG_PTR)&qword_140E361C0);
      CurrentThread = v91;
      v42 = v91->SpecialApcDisable++ == -1;
      if ( v42
        && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
      {
        KiCheckForKernelApcDelivery(1LL, v60, v61, v62);
      }
    }
    else
    {
      CurrentThread = v91;
    }
    if ( v85 )
    {
      KeForceDetachProcess((volatile _KAFFINITY_EX *)v96, 0);
      MiAttachThreadDone((__int64)(v18 + 1024));
    }
    if ( v18 )
    {
      ObDereferenceObjectDeferDeleteWithTag(v18, 'wVmM');
    }
    ExFreePoolWithTag(P, 0);
    v8 = v73;
    v9 = v74;
    a1 = v90;
    if ( a2 && (*v92 & 1) == 0 )
    {
      MiDeleteTrimViewInfoList(v90);
      return 0LL;
    }
  }
  return v76;
}
