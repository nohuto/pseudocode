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
  __int64 v6; // r13
  unsigned __int64 v9; // rdx
  __int64 v10; // r14
  unsigned __int64 v11; // rsi
  ULONG_PTR v12; // r15
  unsigned __int8 CurrentIrql; // di
  KIRQL v14; // r12
  int v15; // ebx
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
  __int64 v28; // rdx
  unsigned __int64 LeafVa; // rax
  int v30; // r9d
  char v32; // [rsp+30h] [rbp-D0h]
  int v33; // [rsp+34h] [rbp-CCh]
  unsigned __int64 v35; // [rsp+40h] [rbp-C0h]
  unsigned __int64 *v36; // [rsp+48h] [rbp-B8h]
  ULONG_PTR v37; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v38; // [rsp+58h] [rbp-A8h]
  unsigned __int8 v39; // [rsp+60h] [rbp-A0h]
  __int128 v40; // [rsp+68h] [rbp-98h] BYREF
  __int64 v41; // [rsp+78h] [rbp-88h]
  __int128 v42; // [rsp+80h] [rbp-80h]
  char *AnyMultiplexedVm; // [rsp+98h] [rbp-68h]
  __int64 v44; // [rsp+A0h] [rbp-60h]
  __int64 v45; // [rsp+A8h] [rbp-58h]
  _BYTE v46[208]; // [rsp+B0h] [rbp-50h] BYREF

  v6 = a3;
  v45 = a3;
  v44 = a6;
  memset_0(v46, 0, 0xC8uLL);
  v9 = 0xFFFFF68000000000uLL;
  v36 = (unsigned __int64 *)(a1 + 12);
  v10 = 0LL;
  v42 = 0LL;
  v41 = 0LL;
  v40 = 0LL;
  v11 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v12 = 0LL;
  v37 = 0LL;
  v38 = v11 + 8 * (((unsigned int)a1[10] + 4095LL + (unsigned __int64)((a1[8] + a1[11]) & 0xFFF)) >> 21);
  CurrentIrql = KeGetCurrentIrql();
  v39 = CurrentIrql;
  v14 = 17;
  if ( v6 )
  {
    v15 = 1;
    v33 = 1;
    if ( CurrentIrql == 2 )
    {
      v32 = 17;
      MiLockWorkingSetSharedAtDpc(v6);
    }
    else
    {
      v32 = MiLockWorkingSetShared(v6);
    }
    v9 = 0xFFFFF68000000000uLL;
  }
  else
  {
    v15 = 0;
    v32 = 17;
    v33 = 0;
  }
  if ( v11 < v38 )
  {
    AnyMultiplexedVm = MiGetAnyMultiplexedVm(4);
    *(_QWORD *)&v42 = v9 << 25;
    while ( 1 )
    {
      if ( v15 )
      {
        v12 = v9 + (v16 & (v11 >> 9));
        v37 = v12;
        MiLockNestedPageTable(v6, v12);
      }
      v17 = 512 - ((v11 >> 3) & 0x1FF);
      if ( v17 > (__int64)(v38 - v11) >> 3 )
      {
        v17 = (__int64)(v38 - v11) >> 3;
      }
      v18 = 8 * v17;
      v35 = 8 * v17 + v11;
      if ( v11 < v35 )
      {
        v19 = 8 * v17 + v11;
        do
        {
          v20 = *(_QWORD *)v11;
          MiRewritePteWithLockBit(v6, 0, (volatile __int64 *)v11, CLFS_LSN_NULL_EXT);
          MiInsertPageChainHead((__int64 *)&v40, (__int64 *)(48 * ((v20 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL));
          v11 += 8LL;
        }
        while ( v11 < v19 );
        v12 = v37;
        v18 = 8 * v17;
      }
      MiInitializeTbFlushList((__int64)v46, (__int64)AnyMultiplexedVm, 20, 0, 1);
      v11 -= v18;
      MiInsertTbFlushEntry((__int64)v46, (__int64)((v11 << 25) - v42) >> 16, v17, v21);
      MiFlushTbList((__int64)v46);
      v23 = v35;
      if ( v11 < v35 )
      {
        v24 = v44;
        v25 = v36;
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
              if ( v39 == 2 )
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
              if ( !v33 )
              {
                if ( KiIrqlFlags )
                {
                  LOBYTE(v28) = v27;
                  KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v28);
                }
                __writecr8(v27);
              }
              v23 = v35;
            }
            if ( *(_DWORD *)(v24 + 20) == 3 )
            {
              MiLookupIoPageNode(v26, 0);
            }
          }
          LeafVa = MiGetLeafVa(v11);
          MiWriteLargePte(LeafVa, v26, 1u, v30);
          v11 += 8LL;
          v25 = v36 + 512;
          v36 += 512;
        }
        while ( v11 < v23 );
        v12 = v37;
        v6 = v45;
      }
      if ( v12 )
      {
        MiUnlockPageTable(v6, v12);
      }
      v16 = 0x7FFFFFFFF8LL;
      v9 = 0xFFFFF68000000000uLL;
      if ( v11 >= v38 )
      {
        break;
      }
      v15 = v33;
    }
    v10 = v41;
    CurrentIrql = v39;
    v42 = v40;
  }
  if ( v33 )
  {
    LOBYTE(v9) = v32;
    MiUnlockWorkingSetShared(v6, v9);
  }
  if ( CurrentIrql == 2 )
  {
    ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E36028);
  }
  else
  {
    v14 = ExAcquireSpinLockExclusive(&dword_140E36028);
  }
  if ( (_QWORD)xmmword_140E36038 )
  {
    **((_QWORD **)&xmmword_140E36038 + 1) = v40;
    qword_140E36048 += v10;
    *((_QWORD *)&xmmword_140E36038 + 1) = *((_QWORD *)&v40 + 1);
  }
  else
  {
    xmmword_140E36038 = v42;
    qword_140E36048 = v41;
  }
  return MiReleaseSpinLockExclusive(&dword_140E36028, v14);
}
