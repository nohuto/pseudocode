/*
 * XREFs of MiMapMdlWithLargePages
 * Callers:
 *     MiMapMdlCommon
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 *     MiFlushTbList
 *     MiGetAnyMultiplexedVm
 *     MiGetLeafVa
 *     MiInitializeTbFlushList
 *     MiInsertPageChainHead
 *     MiInsertTbFlushEntry
 *     MiIoSpaceGetBounds
 *     MiLockNestedPageTable
 *     MiLockWorkingSetShared
 *     MiLockWorkingSetSharedAtDpc
 *     MiLookupIoPageNode
 *     MiMakeProtectionPfnCompatible
 *     MiReleaseSpinLockExclusive
 *     MiRewritePteWithLockBit
 *     MiUnlockPageTable
 *     MiUnlockWorkingSetShared
 *     MiWriteLargePte
 */

__int64 __fastcall MiMapMdlWithLargePages(_DWORD *a1, unsigned __int64 a2, __int64 a3, char a4, int a5, __int64 a6)
{
  _KPROCESS *v6; // r13
  __int64 v9; // r14
  unsigned __int64 v10; // rsi
  ULONG_PTR v11; // r15
  unsigned __int8 CurrentIrql; // di
  KIRQL v13; // r12
  int v14; // ebx
  unsigned __int64 v15; // rdx
  __int64 v16; // r8
  unsigned __int64 v17; // rdi
  __int64 v18; // r14
  unsigned __int64 v19; // r15
  volatile unsigned __int64 v20; // rbx
  unsigned int v21; // r9d
  int v22; // edx
  unsigned __int64 v23; // rdi
  __int64 v24; // r13
  unsigned __int64 *v25; // rax
  unsigned __int64 v26; // rbx
  unsigned __int8 v27; // di
  unsigned __int64 LeafVa; // rax
  int v29; // r9d
  unsigned __int8 v31; // [rsp+30h] [rbp-D0h]
  int v32; // [rsp+34h] [rbp-CCh]
  unsigned __int64 v34; // [rsp+40h] [rbp-C0h]
  unsigned __int64 *v35; // [rsp+48h] [rbp-B8h]
  ULONG_PTR v36; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v37; // [rsp+58h] [rbp-A8h]
  unsigned __int8 v38; // [rsp+60h] [rbp-A0h]
  __int128 v39; // [rsp+68h] [rbp-98h] BYREF
  __int64 v40; // [rsp+78h] [rbp-88h]
  __int128 v41; // [rsp+80h] [rbp-80h]
  char *AnyMultiplexedVm; // [rsp+98h] [rbp-68h]
  __int64 v43; // [rsp+A0h] [rbp-60h]
  __int64 v44; // [rsp+A8h] [rbp-58h]
  _BYTE v45[208]; // [rsp+B0h] [rbp-50h] BYREF

  v6 = (_KPROCESS *)a3;
  v44 = a3;
  v43 = a6;
  memset_0(v45, 0, 0xC8uLL);
  v35 = (unsigned __int64 *)(a1 + 12);
  v9 = 0LL;
  v41 = 0LL;
  v40 = 0LL;
  v39 = 0LL;
  v10 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v11 = 0LL;
  v36 = 0LL;
  v37 = v10 + 8 * (((unsigned int)a1[10] + 4095LL + (unsigned __int64)((a1[8] + a1[11]) & 0xFFF)) >> 21);
  CurrentIrql = KeGetCurrentIrql();
  v38 = CurrentIrql;
  v13 = 17;
  if ( v6 )
  {
    v14 = 1;
    v32 = 1;
    if ( CurrentIrql == 2 )
    {
      v31 = 17;
      MiLockWorkingSetSharedAtDpc((__int64)v6);
    }
    else
    {
      v31 = MiLockWorkingSetShared(v6);
    }
  }
  else
  {
    v14 = 0;
    v31 = 17;
    v32 = 0;
  }
  if ( v10 < v37 )
  {
    AnyMultiplexedVm = MiGetAnyMultiplexedVm(4);
    *(_QWORD *)&v41 = v15 << 25;
    while ( 1 )
    {
      if ( v14 )
      {
        v11 = v15 + (v16 & (v10 >> 9));
        v36 = v11;
        MiLockNestedPageTable((__int64)v6, v11);
      }
      v17 = 512 - ((v10 >> 3) & 0x1FF);
      if ( v17 > (__int64)(v37 - v10) >> 3 )
      {
        v17 = (__int64)(v37 - v10) >> 3;
      }
      v18 = 8 * v17;
      v34 = 8 * v17 + v10;
      if ( v10 < v34 )
      {
        v19 = 8 * v17 + v10;
        do
        {
          v20 = *(_QWORD *)v10;
          MiRewritePteWithLockBit((__int64)v6, 0, (volatile __int64 *)v10, CLFS_LSN_NULL_EXT);
          MiInsertPageChainHead((__int64 *)&v39, (__int64 *)(48 * ((v20 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL));
          v10 += 8LL;
        }
        while ( v10 < v19 );
        v11 = v36;
        v18 = 8 * v17;
      }
      MiInitializeTbFlushList((__int64)v45, (__int64)AnyMultiplexedVm, 20, 0, 1);
      v10 -= v18;
      MiInsertTbFlushEntry((__int64)v45, (__int64)((v10 << 25) - v41) >> 16, v17, v21);
      MiFlushTbList((__int64)v45);
      v23 = v34;
      if ( v10 < v34 )
      {
        v24 = v43;
        v25 = v35;
        do
        {
          v26 = *v25;
          if ( *v25 <= qword_140E2DD60 && ((*(_QWORD *)(48 * v26 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0 )
          {
            MiMakeProtectionPfnCompatible(a4, 48 * v26 - 0x220000000000LL);
          }
          else
          {
            if ( !*(_DWORD *)(v24 + 20) || v26 < *(_QWORD *)v24 || v26 > *(_QWORD *)(v24 + 8) )
            {
              if ( v38 == 2 )
              {
                v27 = 17;
              }
              else
              {
                v27 = KeGetCurrentIrql();
                __writecr8(2uLL);
                if ( KiIrqlFlags )
                {
                  LOBYTE(v22) = 2;
                  KiRaiseIrqlProcessIrqlFlags(v27, v22);
                }
              }
              MiIoSpaceGetBounds(v24, v26);
              if ( !v32 )
              {
                if ( KiIrqlFlags )
                {
                  KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v27);
                }
                __writecr8(v27);
              }
              v23 = v34;
            }
            if ( *(_DWORD *)(v24 + 20) == 3 )
            {
              MiLookupIoPageNode(v26, 0);
            }
          }
          LeafVa = MiGetLeafVa(v10);
          MiWriteLargePte(LeafVa, v26, 1u, v29);
          v10 += 8LL;
          v25 = v35 + 512;
          v35 += 512;
        }
        while ( v10 < v23 );
        v11 = v36;
        v6 = (_KPROCESS *)v44;
      }
      if ( v11 )
      {
        MiUnlockPageTable((__int64)v6, v11);
      }
      v16 = 0x7FFFFFFFF8LL;
      v15 = 0xFFFFF68000000000uLL;
      if ( v10 >= v37 )
      {
        break;
      }
      v14 = v32;
    }
    v9 = v40;
    CurrentIrql = v38;
    v41 = v39;
  }
  if ( v32 )
  {
    MiUnlockWorkingSetShared((__int64)v6, v31);
  }
  if ( CurrentIrql == 2 )
  {
    ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E36028);
  }
  else
  {
    v13 = ExAcquireSpinLockExclusive(&dword_140E36028);
  }
  if ( (_QWORD)xmmword_140E36038 )
  {
    **((_QWORD **)&xmmword_140E36038 + 1) = v39;
    qword_140E36048 += v9;
    *((_QWORD *)&xmmword_140E36038 + 1) = *((_QWORD *)&v39 + 1);
  }
  else
  {
    xmmword_140E36038 = v41;
    qword_140E36048 = v40;
  }
  return MiReleaseSpinLockExclusive(&dword_140E36028, v13);
}
