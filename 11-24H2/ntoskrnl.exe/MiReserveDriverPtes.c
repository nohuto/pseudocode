/*
 * XREFs of MiReserveDriverPtes
 * Callers:
 *     MiSelectSystemImageAddress
 *     MmMapLockedRestartPages
 * Callees:
 *     ExFreePoolWithTag
 *     ExGenRandom
 *     MiAllocatePool
 *     MiGetPteAddress
 *     MiLockDriverMappings
 *     MiMakeZeroedPageTables
 *     MiObtainSystemVa
 *     MiReserveExistingDriverPtes
 *     MiReturnSystemVa
 *     MiUnlockDriverMappings
 *     RtlSetAllBits
 *     RtlSetBits
 */

unsigned __int64 __fastcall MiReserveDriverPtes(int a1, __int64 a2)
{
  struct _KTHREAD *CurrentThread; // rbp
  ULONG v5; // edi
  __int64 v6; // r14
  unsigned __int64 v7; // rbx
  unsigned int v8; // r13d
  char *Pool; // rsi
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // r12
  unsigned __int64 PteAddress; // rbx
  RTL_BITMAP *v13; // rcx
  int v14; // eax
  int v15; // eax
  unsigned __int64 v16; // r14
  unsigned __int64 v17; // rdi
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rdx
  ULONG v23; // r8d
  unsigned __int64 v24; // [rsp+70h] [rbp+18h]
  unsigned __int64 v25; // [rsp+78h] [rbp+20h]

  if ( (a2 & 0xFFFFFFFFFFDFFFFFuLL) != 0 )
  {
    return 0LL;
  }
  CurrentThread = KeGetCurrentThread();
  v5 = (unsigned int)(a1 + 15) >> 4;
  v6 = 0LL;
  MiLockDriverMappings((__int64)CurrentThread);
  if ( !a2 )
  {
    v7 = MiReserveExistingDriverPtes(v5);
    if ( v7 )
    {
      goto LABEL_16;
    }
    v6 = (unsigned __int8)ExGenRandom(1);
  }
  v25 = (16 * (v5 + (_DWORD)v6) + 511) & 0xFFFFFE00;
  v8 = ((16 * (v5 + (_DWORD)v6) + 511) & 0xFFFFFE00) >> 9;
  v24 = ((v25 >> 7) + 63) & 0xFFFFFFFFFFFFFFF8uLL;
  Pool = (char *)MiAllocatePool(
                   (MiFlags & 0x30) != 0 ? 256LL : 64LL,
                   v24 + ((v8 + 7LL) & 0xFFFFFFFFFFFFFFF8uLL),
                   1883532621);
  if ( Pool )
  {
    v10 = MiObtainSystemVa(v8, 11);
    v11 = v10;
    if ( v10 )
    {
      PteAddress = MiGetPteAddress(v10);
      v13 = (RTL_BITMAP *)(Pool + 16);
      *((_QWORD *)Pool + 3) = Pool + 56;
      *((_DWORD *)Pool + 4) = ((16 * (v5 + (_DWORD)v6) + 511) & 0xFFFFFE00) >> 4;
      *((_DWORD *)Pool + 10) = (v8 + 7) & 0xFFFFFFF8;
      *((_QWORD *)Pool + 6) = &Pool[v24];
      if ( a2 )
      {
        v6 = 0LL;
        RtlSetAllBits(v13);
        v14 = 1;
      }
      else
      {
        RtlSetBits(v13, v6, v5);
        v14 = 0;
      }
      *((_DWORD *)Pool + 9) = v14;
      v15 = v5 + v6;
      *((_QWORD *)Pool + 1) = PteAddress;
      v16 = PteAddress + (v6 << 7);
      *((_DWORD *)Pool + 8) = v15;
      v17 = v16 + 128LL * v5;
      if ( (unsigned int)MiMakeZeroedPageTables(v16, v17 - 8, 1, 11) )
      {
        v18 = MiGetPteAddress(v16);
        v19 = MiGetPteAddress(v17 - 8, v18);
        v21 = MiGetPteAddress(PteAddress, v20, (unsigned int)((v19 - v20) >> 3) + 1);
        RtlSetBits((PRTL_BITMAP)(Pool + 40), (v22 - v21) >> 3, v23);
        v7 = v16;
        *(_QWORD *)Pool = qword_140E2D9E0;
        qword_140E2D9E0 = Pool;
        goto LABEL_16;
      }
      MiReturnSystemVa(v11, (__int64)((PteAddress << 25) + (v25 << 28)) >> 16, 11LL);
    }
    MiUnlockDriverMappings((__int64)CurrentThread);
    ExFreePoolWithTag(Pool, 0);
    return 0LL;
  }
  v7 = 0LL;
LABEL_16:
  MiUnlockDriverMappings((__int64)CurrentThread);
  return v7;
}
