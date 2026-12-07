/*
 * XREFs of MiLockStealSystemVm
 * Callers:
 *     MiStealPage
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     MiGetPfnSlabType
 *     MiSmallVaStillMapsFrame
 *     MiSynchronizeSystemVa
 *     MiSystemVaTypeToVm
 *     MiUnlockPage
 *     MiUnlockStealVm
 */

__int64 __fastcall MiLockStealSystemVm(__int64 a1, unsigned __int8 a2, _QWORD *a3, _DWORD *a4)
{
  unsigned __int64 v6; // rbp
  unsigned int v7; // r14d
  unsigned __int64 v8; // rsi
  int v9; // ebx
  BOOL v10; // r12d
  char *v11; // r13
  __int64 v12; // rcx
  unsigned int v13; // r8d
  unsigned int i; // edx
  __int64 v15; // r9
  unsigned __int64 v16; // rax
  char v18; // al
  unsigned __int64 v19; // rbx
  __int64 v20; // [rsp+70h] [rbp+8h]

  v6 = a2;
  v20 = *((_QWORD *)qword_140E30208 + ((*(_QWORD *)(a1 + 40) >> 43) & 0x3FFLL));
  v7 = 0;
  v8 = (__int64)((_QWORD)a3 << 25) >> 16;
  if ( v8 < 0xFFFF800000000000uLL )
  {
    v9 = 0;
  }
  else
  {
    v9 = byte_140E38C28[((v8 >> 39) & 0x1FF) - 256];
  }
  v10 = v8 >= 0xFFFFF68000000000uLL && v8 <= 0xFFFFF6FFFFFFFFFFuLL;
  v11 = MiSystemVaTypeToVm(v9);
  switch ( v9 )
  {
    case 4:
      v18 = *(_BYTE *)(a1 + 35);
      _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (v18 & 0x10) != 0 )
      {
        if ( (unsigned __int8)v6 < 2u )
        {
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v6);
          }
          __writecr8(v6);
        }
        return 0LL;
      }
      if ( (unsigned __int8)v6 < 2u )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v6);
        }
        __writecr8(v6);
      }
      a4[2] |= 0x20u;
      break;
    case 5:
      _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (unsigned __int8)v6 < 2u )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v6);
        }
        __writecr8(v6);
      }
      a4[2] |= 0x10u;
      break;
    case 11:
      MiUnlockPage(a1, v6);
      a4[12] = 1;
      break;
    case 17:
      MiUnlockPage(a1, v6);
      a4[12] = 0;
      break;
    default:
      v12 = *((_QWORD *)qword_140E30208 + ((*(_QWORD *)(a1 + 40) >> 43) & 0x3FFLL));
      v20 = v12;
      if ( v9 == 8 )
      {
        v13 = *(_DWORD *)(v12 + 18520);
        for ( i = 0; i < v13; ++i )
        {
          v15 = *(_QWORD *)(v12 + 8LL * i + 18528);
          v16 = *(_QWORD *)(v15 + 184);
          if ( v16 && v8 >= v16 )
          {
            if ( v8 < *(_QWORD *)(v15 + 184)
                    + (unsigned int)dword_140E3750C * (unsigned __int64)*(unsigned int *)(v15 + 4) )
            {
              a4[12] = 2;
              _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
              if ( (unsigned __int8)v6 < 2u )
              {
                if ( KiIrqlFlags )
                {
                  KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v6);
                }
                __writecr8(v6);
              }
              goto LABEL_36;
            }
            v12 = *((_QWORD *)qword_140E30208 + ((*(_QWORD *)(a1 + 40) >> 43) & 0x3FFLL));
          }
        }
      }
      ++dword_140EF537C;
      MiUnlockPage(a1, v6);
      return 0LL;
  }
LABEL_36:
  if ( (unsigned int)MiSynchronizeSystemVa((__int64)v11, v8, v9, v10, (__int64)a4) )
  {
    v19 = 0xAAAAAAAAAAAAAAABuLL * ((a1 + 0x220000000000LL) >> 4);
    if ( v10 )
    {
      if ( (unsigned int)MiSmallVaStillMapsFrame(v8, 0xAAAAAAAAAAAAAAABuLL * ((a1 + 0x220000000000LL) >> 4)) )
      {
        goto LABEL_40;
      }
    }
    else if ( (*a3 & 1) != 0 && ((*a3 >> 12) & 0xFFFFFFFFFFLL) == v19 )
    {
LABEL_40:
      if ( (unsigned int)(a4[12] - 2) <= 1
        || (a4[2] & 0x20) != 0
        || (*(_QWORD *)a1 & 1) != 0 && (*(_DWORD *)(a1 + 32) & 0x8000000) == 0 )
      {
        if ( v19 <= qword_140E2DE60
          && ((*(_QWORD *)(16 * ((a1 + 0x220000000000LL) >> 4) - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0
          && *((_QWORD *)qword_140E30208 + ((*(_QWORD *)(a1 + 40) >> 43) & 0x3FFLL)) == v20
          && *(__int64 *)(a1 + 40) >= 0
          && !_bittest64((const signed __int64 *)(a1 + 40), 0x35u)
          && ((*a4 & 0x410000) == 0x410000 || (unsigned int)MiGetPfnSlabType(a1) == 9) )
        {
          return 1LL;
        }
      }
      else
      {
        ++dword_140EF5388;
      }
      goto LABEL_51;
    }
    v7 = 2;
  }
LABEL_51:
  MiUnlockStealVm((__int64)a4);
  if ( (*((_DWORD *)v11 + 46) & 0xF) == 2 )
  {
    ++dword_140EF540C;
    return 0LL;
  }
  ++dword_140EF537C;
  return v7;
}
