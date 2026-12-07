/*
 * XREFs of MiRelocateImagePfn
 * Callers:
 *     MiPrivateFixup
 *     MiValidateInPage
 *     MiWalkEntireImage
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiCheckLinearProtectedPteAccessedBit
 *     MiFlushSingleTbEntry
 *     MiGetPteAddress
 *     MiMakeProtectionPfnCompatible
 *     MiMakeValidPte
 *     MiPerformFixups
 *     MiReleasePtes
 *     MiReservePtes
 *     PdcCreateWatchdogAroundClientCall
 *     RtlDoesRequireFunctionOverrideFixups
 */

__int64 __fastcall MiRelocateImagePfn(
        __int64 *a1,
        ULONG_PTR a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7)
{
  unsigned int v8; // r15d
  __int64 *v11; // r14
  __int64 v12; // rdi
  unsigned int v14; // ebx
  struct _KTHREAD *v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rcx
  unsigned __int64 v18; // rdi
  ULONG_PTR v19; // r13
  struct _KTHREAD *CurrentThread; // rsi
  volatile signed __int64 *v21; // rbx
  __int64 v22; // r9
  __int64 *v23; // r15
  int ProtectionPfnCompatible; // eax
  unsigned __int64 ValidPte; // rax
  ULONG_PTR v26; // rbx
  bool DoesRequireFunctionOverrideFixups; // al
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // r9
  bool v31; // zf

  v8 = a7;
  v11 = *(__int64 **)((a1[12] & 0xFFFFFFFFFFFFFFF8uLL) + 32);
  v12 = *v11;
  if ( (a7 & 1) != 0 && a3 < *((_DWORD *)v11 + 14) )
  {
    v14 = a3;
    v15 = 0LL;
    while ( v14 == a3 )
    {
      if ( *(struct _KTHREAD **)(v12 + 8LL * v14) != v15
        || (v16 = v11[11]) != 0 && *(struct _KTHREAD **)(v16 + 8LL * v14 + 64) != v15
        || (v17 = v11[12]) != 0
        && (DoesRequireFunctionOverrideFixups = RtlDoesRequireFunctionOverrideFixups(v17, v14),
            v15 = 0LL,
            DoesRequireFunctionOverrideFixups)
        || (a7 & 2) != 0 && (unsigned int)PdcCreateWatchdogAroundClientCall() )
      {
        if ( a2 && (a2 < 0xFFFFF68000000000uLL || a2 > 0xFFFFF6FFFFFFFFFFuLL) )
        {
          v18 = (unsigned __int64)v15;
          v19 = (ULONG_PTR)v15;
        }
        else
        {
          v19 = a2;
          v18 = MiReservePtes(&qword_140E377E8, 1LL);
          if ( !v18 )
          {
            if ( !a2 )
            {
              return 3221225626LL;
            }
            v18 = a2;
          }
          a2 = (__int64)(v18 << 25) >> 16;
          ProtectionPfnCompatible = MiMakeProtectionPfnCompatible(4, 48 * a4 - 0x220000000000LL);
          ValidPte = MiMakeValidPte(v18, a4, ProtectionPfnCompatible | 0xA0000000);
          v26 = ValidPte;
          if ( _bittest64(&MiFlags, 0x24u) && (ValidPte & 0x20) == 0 && v18 >= MiGetPteAddress(0xFFFF800000000000uLL) )
          {
            MiCheckLinearProtectedPteAccessedBit(v18, v26, 128);
          }
          *(_QWORD *)v18 = v26;
          v15 = 0LL;
        }
        CurrentThread = KeGetCurrentThread();
        v21 = v11 + 3;
        if ( (struct _KTHREAD *)v11[1] == CurrentThread )
        {
          CurrentThread = v15;
        }
        else
        {
          --CurrentThread->SpecialApcDisable;
          v23 = KeAbPreAcquire((__int64)(v11 + 3), 0LL, 0LL);
          if ( _InterlockedCompareExchange64(v21, 17LL, 0LL) )
          {
            ExfAcquirePushLockSharedEx(v11 + 3, 0, v23, (__int64)(v11 + 3));
          }
          if ( v23 )
          {
            *((_BYTE *)v23 + 10) = 1;
          }
          v8 = a7;
        }
        v22 = v11[5];
        if ( (v8 & 4) != 0 )
        {
          v22 = a5;
        }
        MiPerformFixups(a2, a1, a3, v22, v11[5] & -(__int64)((v8 & 4) != 0), v8);
        if ( CurrentThread )
        {
          if ( _InterlockedCompareExchange64(v21, 0LL, 17LL) != 17 )
          {
            ExfReleasePushLockShared(v21);
          }
          KeAbPostRelease((ULONG_PTR)v21);
          v31 = CurrentThread->SpecialApcDisable++ == -1;
          if ( v31
            && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
          {
            KiCheckForKernelApcDelivery(1LL, v28, v29, v30);
          }
        }
        if ( v18 )
        {
          if ( v18 == v19 )
          {
            *(_QWORD *)v18 = CLFS_LSN_NULL_EXT;
            MiFlushSingleTbEntry(a2, 2, 1);
          }
          else
          {
            MiReleasePtes((__int64)&qword_140E377E8, v18, 1u);
          }
        }
        return 0LL;
      }
      ++v14;
    }
  }
  return 1LL;
}
