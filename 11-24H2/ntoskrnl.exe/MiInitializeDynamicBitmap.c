/*
 * XREFs of MiInitializeDynamicBitmap
 * Callers:
 *     MiBuildDynamicRegion
 *     MiCreatePfnBitMaps
 *     MiCreateRetpolineBitmap
 *     MiInitializeMirroring
 *     MiInitializePteInfo
 * Callees:
 *     MiCheckLinearProtectedPteAccessedBit
 *     MiGetAnyMultiplexedVm
 *     MiIncreaseUsedPtes
 *     MiInsertPageChainHead
 *     MiLockWorkingSetOptimal
 *     MiMakeValidPte
 *     MiMakeZeroedPageTables
 *     MiReturnPfnList
 *     MiReturnSystemCharges
 *     MiTransformValidPteInPlace
 *     MiUnlockWorkingSetOptimal
 */

__int64 __fastcall MiInitializeDynamicBitmap(__int64 a1, unsigned __int64 a2, __int64 a3, char a4)
{
  unsigned __int64 v5; // r14
  unsigned __int64 v6; // r15
  __int64 result; // rax
  PVOID v8; // rdx
  ULONG_PTR v9; // rsi
  unsigned int v10; // r12d
  ULONG_PTR ValidPte; // rdi
  unsigned __int64 v12; // r13
  char *v13; // rcx
  char v14; // dl
  unsigned __int64 v15; // rbp
  char *v16; // r9
  unsigned __int64 v17; // r14
  unsigned __int64 v18; // rax
  volatile unsigned __int64 v19; // rbx
  unsigned __int64 v20; // rbp
  __int64 v21; // rdx
  unsigned __int64 v22; // rbx
  ULONG_PTR *v23; // r13
  bool v24; // zf
  unsigned __int64 v25; // rax
  char v26; // [rsp+30h] [rbp-98h] BYREF
  char v27; // [rsp+31h] [rbp-97h]
  char *AnyMultiplexedVm; // [rsp+38h] [rbp-90h]
  unsigned __int64 v29; // [rsp+40h] [rbp-88h]
  char *v30; // [rsp+48h] [rbp-80h]
  __int64 v31; // [rsp+50h] [rbp-78h]
  unsigned __int64 v32; // [rsp+58h] [rbp-70h]
  __int128 v33; // [rsp+60h] [rbp-68h] BYREF
  __int64 v34; // [rsp+70h] [rbp-58h]

  *(_OWORD *)a1 = 0LL;
  v5 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v6 = ((unsigned __int64)(a3 + 7) >> 15) + (((a2 & 0xFFF) + 4095 + (((unsigned __int64)(a3 + 7) >> 3) & 0xFFF)) >> 12);
  v32 = v6;
  if ( (a4 & 1) == 0 )
  {
    result = MiMakeZeroedPageTables(v5, ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000008LL + 8 * v6, 1, 8);
    if ( !(_DWORD)result )
    {
      return result;
    }
  }
  v31 = 0LL;
  v34 = 0LL;
  v33 = 0LL;
  if ( (a4 & 2) != 0 )
  {
    v8 = qword_140E374C0[0];
    v9 = qword_140E374F0;
  }
  else
  {
    v8 = (PVOID)qword_140E374F8;
    v9 = qword_140E37528;
  }
  v10 = 0;
  ValidPte = MiMakeValidPte(v5, (__int64)v8, 536870913);
  v12 = 0LL;
  AnyMultiplexedVm = MiGetAnyMultiplexedVm(4);
  v14 = 17;
  v29 = 0LL;
  v15 = 0LL;
  v27 = 17;
  v26 = 17;
  v16 = AnyMultiplexedVm;
  if ( !v6 )
  {
    goto LABEL_34;
  }
  while ( 1 )
  {
    if ( v15 )
    {
      if ( (v5 & 0xFFF) != 0 )
      {
        goto LABEL_18;
      }
      if ( v10 )
      {
        MiIncreaseUsedPtes((__int64)v13, v15, v10, 6);
        v14 = v27;
        v10 = 0;
        v16 = AnyMultiplexedVm;
      }
      MiUnlockWorkingSetOptimal((__int64)v16, v15, v14);
      v16 = AnyMultiplexedVm;
    }
    if ( (v5 & 0xFFF) == 0 && (a4 & 4) != 0 && v6 - v12 >= 0x200 )
    {
      v17 = ((v5 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v18 = MiLockWorkingSetOptimal((__int64)v16, v17, (unsigned __int8 *)&v26);
      v19 = *(_QWORD *)v17;
      v20 = v18;
      MiTransformValidPteInPlace((volatile __int64 *)v17, v17, v9, 96, 1);
      MiUnlockWorkingSetOptimal((__int64)AnyMultiplexedVm, v20, v26);
      v15 = 0LL;
      MiInsertPageChainHead((__int64 *)&v33, (__int64 *)(48 * ((v19 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL));
      v13 = (char *)qword_140E30108;
      v31 = *((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v21 + 40) >> 43) & 0x3FFLL));
      v14 = v26;
      v27 = v26;
      v5 = (__int64)((v17 << 25) + 0x10000000) >> 16;
      v12 += 512LL;
      goto LABEL_29;
    }
    v15 = MiLockWorkingSetOptimal((__int64)v16, v5, (unsigned __int8 *)&v26);
    v27 = v26;
LABEL_18:
    v13 = (char *)(v6 - v12);
    v22 = 512 - ((v5 >> 3) & 0x1FF);
    if ( v6 - v12 <= v22 )
    {
      v22 = v6 - v12;
    }
    if ( v22 )
    {
      v23 = (ULONG_PTR *)v5;
      v30 = (char *)v22;
      v13 = (char *)v22;
      do
      {
        if ( _bittest64(&MiFlags, 0x24u) && (ValidPte & 0x20) == 0 && (unsigned __int64)v23 >= 0xFFFFF6C000000000uLL )
        {
          MiCheckLinearProtectedPteAccessedBit((ULONG_PTR)v23, ValidPte, 128);
          v13 = v30;
        }
        *v23++ = ValidPte;
        v30 = --v13;
      }
      while ( v13 );
      v6 = v32;
      v12 = v29;
    }
    v14 = v27;
    v5 += 8 * v22;
    v10 += v22;
    v12 += v22;
LABEL_29:
    v29 = v12;
    if ( v12 >= v6 )
    {
      break;
    }
    v16 = AnyMultiplexedVm;
  }
  if ( v15 )
  {
    if ( v10 )
    {
      MiIncreaseUsedPtes((__int64)v13, v15, v10, 6);
    }
    MiUnlockWorkingSetOptimal((__int64)AnyMultiplexedVm, v15, v27);
  }
LABEL_34:
  v24 = v34 == 0;
  *(_QWORD *)a1 = a3;
  *(_QWORD *)(a1 + 8) = a2;
  if ( !v24 )
  {
    v25 = MiReturnPfnList((__int64)&v33);
    MiReturnSystemCharges(v31, v25, v25, 8);
  }
  return 1LL;
}
