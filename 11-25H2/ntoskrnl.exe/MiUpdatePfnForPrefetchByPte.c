/*
 * XREFs of MiUpdatePfnForPrefetchByPte
 * Callers:
 *     MiPfPrepareReadList
 *     MiPfPrepareSequentialReadList
 *     MiSystemFault
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     MI_READ_PTE_LOCK_FREE
 *     MiAddPageToHeatList
 *     MiGetPfnPriority
 *     MiGetSystemRegionType
 *     MiInvalidPteConforms
 *     MiRelinkStandbyPage
 *     MiSafeLockPage
 *     MiSetActivePfnHeat
 *     MiUnlockPage
 */

char __fastcall MiUpdatePfnForPrefetchByPte(unsigned __int64 a1, unsigned int a2, unsigned int *a3)
{
  int v5; // r13d
  __int64 v6; // rax
  __int64 v7; // rbx
  int v8; // r14d
  unsigned __int64 v9; // rcx
  ULONG_PTR v10; // rcx
  __int64 v11; // r15
  __int64 v12; // rdi
  __int64 v13; // rax
  unsigned __int64 v14; // rsi
  unsigned __int8 v15; // al
  unsigned int PfnPriority; // eax
  char v17; // cl
  __int64 v18; // rax
  unsigned __int64 v19; // rcx
  __int64 v20; // rax
  int v23; // [rsp+78h] [rbp+20h]

  v5 = 0;
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        v6 = MI_READ_PTE_LOCK_FREE(a1);
        v7 = v6;
        if ( (v6 & 1) != 0 )
        {
          v8 = 6;
          v9 = v6;
        }
        else
        {
          v13 = v6 & 0xC00;
          if ( v13 != 2048 )
          {
            return v13;
          }
          LODWORD(v13) = MiInvalidPteConforms(v7);
          if ( !(_DWORD)v13 )
          {
            return v13;
          }
          if ( qword_140E2DE00 )
          {
            if ( (v7 & 0x10) != 0 )
            {
              v9 &= ~0x10uLL;
            }
            else
            {
              v9 = v7 & ~qword_140E2DE00;
            }
          }
          v8 = 2;
        }
        v10 = (v9 >> 12) & 0xFFFFFFFFFFLL;
        v11 = 48 * v10;
        v12 = 48 * v10 - 0x220000000000LL;
        LOBYTE(v13) = MiSafeLockPage(v10);
        v14 = (unsigned __int8)v13;
        if ( (_BYTE)v13 == 17 )
        {
          return v13;
        }
        if ( (*(_QWORD *)(v12 + 8) | 0x8000000000000000uLL) != a1
          && (*(__int64 *)(v12 + 40) >= 0 || a1 < 0xFFFFF68000000000uLL || a1 > 0xFFFFF6FFFFFFFFFFuLL) )
        {
          LOBYTE(v13) = MiUnlockPage(v12, v13);
          return v13;
        }
        v15 = *(_BYTE *)(v12 + 34) & 7;
        if ( v8 != 6 )
        {
          break;
        }
        if ( v15 == 6 )
        {
          goto LABEL_8;
        }
        MiUnlockPage(v12, v14);
        if ( a1 >= 0xFFFFF68000000000uLL && a1 <= 0xFFFFF6FFFFFFFFFFuLL )
        {
          v19 = (__int64)(a1 << 25) >> 16;
          if ( v19 < 0xFFFFF68000000000uLL || v19 > 0xFFFFF6FFFFFFFFFFuLL )
          {
            LODWORD(v13) = MiGetSystemRegionType(v19);
            if ( (_DWORD)v13 == 8 )
            {
              return v13;
            }
          }
        }
      }
      if ( v15 >= 2u && v15 <= 4u && (*(_QWORD *)(v12 + 24) & 0x4000000000000000LL) == 0 )
      {
        break;
      }
      MiUnlockPage(v12, v14);
    }
LABEL_8:
    LOBYTE(v13) = 0;
    if ( a1 < 0xFFFFF68000000000uLL )
    {
      break;
    }
    LOBYTE(v13) = -1;
    if ( a1 > 0xFFFFF6FFFFFFFFFFuLL )
    {
      break;
    }
    v13 = MI_READ_PTE_LOCK_FREE(a1);
    if ( v7 == v13 )
    {
      break;
    }
    _InterlockedAnd64((volatile signed __int64 *)(v12 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (unsigned __int8)v14 < 2u )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v14);
      }
      __writecr8(v14);
    }
  }
  if ( v12 )
  {
    PfnPriority = MiGetPfnPriority(v12);
    if ( a2 != PfnPriority && a2 >= PfnPriority )
    {
      v17 = *(_BYTE *)(v12 + 34) & 7;
      if ( v17 == 2 )
      {
        if ( PfnPriority
          || (*(_DWORD *)(v12 + 16) & 0x400LL) != 0
          || (*(_DWORD *)(*((_QWORD *)qword_140E30208 + ((*(_QWORD *)(v12 + 40) >> 43) & 0x3FFLL)) + 4LL) & 0x80u) != 0
          || (v18 = *(_QWORD *)(v12 + 16), (v18 & 4) == 0)
          || (unsigned __int16)v18 >> 12 != *(_DWORD *)(*((_QWORD *)qword_140E30208
                                                        + ((*(_QWORD *)(v12 + 40) >> 43) & 0x3FFLL))
                                                      + 1204LL) )
        {
          MiRelinkStandbyPage(v12, a2);
        }
      }
      else
      {
        v23 = *(_DWORD *)(v12 + 32);
        HIBYTE(v23) ^= (a2 ^ HIBYTE(v23)) & 7;
        *(_DWORD *)(v12 + 32) = v23;
      }
    }
    if ( a3 && (*(_BYTE *)(v12 + 34) & 7) == 2 )
    {
      v20 = *(_QWORD *)(v12 + 16) >> 3;
      if ( (*(_QWORD *)(v12 + 16) & 0x400LL) != 0 )
      {
        LOBYTE(v20) = *(_QWORD *)(v12 + 16) >> 11;
      }
      if ( (v20 & 1) != 0 )
      {
        MiSetActivePfnHeat(v12, 0);
        v5 = 1;
      }
    }
    LOBYTE(v13) = -1;
    _InterlockedAnd64((volatile signed __int64 *)(v12 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (unsigned __int8)v14 < 2u )
    {
      if ( KiIrqlFlags )
      {
        LOBYTE(v13) = KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v14);
      }
      __writecr8(v14);
    }
    if ( v5 )
    {
      LOBYTE(v13) = MiAddPageToHeatList(a3, 0xAAAAAAAAAAAAAAABuLL * (v11 >> 4), 3);
    }
  }
  return v13;
}
