/*
 * XREFs of MiUpdateForkMaps
 * Callers:
 *     MiCloneVads
 * Callees:
 *     MI_IS_PHYSICAL_ADDRESS
 *     MiBuildForkPageTable
 *     MiCheckLinearProtectedPteAccessedBit
 *     MiDoneWithThisPageGetAnother
 *     MiFillPteHierarchy
 *     MiGetPteAddress
 *     MiGetUltraMapping
 *     MiMakeValidPte
 *     MiMapSinglePage
 */

unsigned __int64 __fastcall MiUpdateForkMaps(__int64 a1, unsigned __int64 a2, _QWORD *a3, __int64 a4)
{
  unsigned __int64 v4; // rsi
  unsigned __int64 v6; // rbx
  unsigned int v7; // eax
  __int64 v8; // r8
  unsigned __int64 v9; // r15
  int v11; // ebp
  _KPROCESS *v12; // rbx
  ULONG_PTR *v13; // r12
  __int64 v14; // rbx
  unsigned __int64 v15; // rcx
  _QWORD *v16; // rax
  __int64 v17; // rdx
  unsigned __int64 UltraMapping; // rax
  __int64 v19; // r13
  _QWORD *v20; // r15
  unsigned __int64 ValidPte; // rax
  __int64 v22; // rdx
  __int64 v23; // r8
  ULONG_PTR v24; // rbx
  ULONG_PTR *v25; // r15
  ULONG_PTR v26; // rbx
  __int64 v27; // rbx
  __int64 v28; // rdx
  __int64 v29; // r9
  unsigned __int64 v30; // rcx
  _QWORD *v31; // rax
  __int64 v32; // r9
  __int64 PteAddress; // rax
  __int64 v34; // r9
  _QWORD *v35; // rbp
  unsigned __int64 v36; // rax
  ULONG_PTR v37; // rdi
  __int64 v38; // [rsp+30h] [rbp-78h]
  unsigned __int64 v39[4]; // [rsp+48h] [rbp-60h] BYREF
  char v40; // [rsp+68h] [rbp-40h] BYREF

  v4 = a2;
  memset(v39, 0, sizeof(v39));
  v6 = (__int64)(a2 << 25) >> 16;
  v7 = MI_IS_PHYSICAL_ADDRESS(v6);
  v8 = v7;
  if ( v7 )
  {
    v28 = v7;
    v29 = v7;
    do
    {
      PteAddress = MiGetPteAddress(v4, v28, v8, v29);
      v4 = PteAddress;
      v29 = v34 - 1;
    }
    while ( v29 );
    v4 = PteAddress + 8;
    if ( (_DWORD)v8 )
    {
      do
      {
        v4 = (__int64)(v4 << 25) >> 16;
        --v28;
      }
      while ( v28 );
    }
  }
  else
  {
    if ( ((*(_QWORD *)(a1 + 48) ^ v4) & 0xFFFFFFFFFFFFF000uLL) != 0 )
    {
      v11 = 4;
      MiFillPteHierarchy(v6, v39);
      v12 = *(_KPROCESS **)a1;
      v13 = (ULONG_PTR *)&v40;
      *(_QWORD *)(a1 + 48) = v4;
      v14 = v12->DirectoryTableBase >> 12;
      v38 = v14;
      do
      {
        --v11;
        --v13;
        if ( *(_BYTE *)(a1 + 192) )
        {
          v15 = *(_QWORD *)(a1 + 32);
          if ( v15 )
          {
            v16 = (_QWORD *)MiGetPteAddress(v15, CLFS_LSN_NULL_EXT);
            *v16 = v17;
          }
          UltraMapping = MiGetUltraMapping(a1 + 168, 3, 1LL, 0);
          *(_QWORD *)(a1 + 32) = UltraMapping;
          v19 = UltraMapping;
          v20 = (_QWORD *)MiGetPteAddress(UltraMapping);
          ValidPte = MiMakeValidPte((unsigned __int64)v20, v14, -1610612732);
          v24 = ValidPte;
          if ( _bittest64(&MiFlags, 0x24u)
            && (ValidPte & 0x20) == 0
            && (unsigned __int64)v20 >= MiGetPteAddress(0xFFFF800000000000uLL) )
          {
            MiCheckLinearProtectedPteAccessedBit((ULONG_PTR)v20, v24, 128);
          }
          *v20 = v24;
        }
        else
        {
          v19 = MiMapSinglePage(*(_QWORD *)(a1 + 56), v14, 1073741856, 0);
        }
        v25 = (ULONG_PTR *)(v19 + 8LL * ((*(_DWORD *)v13 >> 3) & 0x1FF));
        v26 = *v25;
        if ( *v25 )
        {
          if ( (v26 & 1) == 0 && qword_140E2DE00 )
          {
            if ( (v26 & 0x10) != 0 )
            {
              v26 &= ~0x10uLL;
            }
            else
            {
              v26 &= ~qword_140E2DE00;
            }
          }
          v14 = (v26 >> 12) & 0xFFFFFFFFFFLL;
        }
        else
        {
          v27 = a1 + 8LL * (unsigned int)(3 - v11);
          MiDoneWithThisPageGetAnother((__int64 *)(v27 + 8), a4, *(_KPROCESS **)a1);
          v14 = *(_QWORD *)(v27 + 8);
          MiBuildForkPageTable(*(_QWORD *)a1, v14, *v13, v25, v38, v11);
          ++*a3;
        }
        v38 = v14;
      }
      while ( v11 != 1 );
      if ( *(_BYTE *)(a1 + 192) )
      {
        v30 = *(_QWORD *)(a1 + 32);
        if ( v30 )
        {
          v31 = (_QWORD *)MiGetPteAddress(v30, v22, v23, CLFS_LSN_NULL_EXT);
          *v31 = v32;
        }
        v9 = MiGetUltraMapping(a1 + 168, 3, 1LL, 0);
        v35 = (_QWORD *)MiGetPteAddress(v9);
        v36 = MiMakeValidPte((unsigned __int64)v35, v14, -1610612732);
        v37 = v36;
        if ( _bittest64(&MiFlags, 0x24u)
          && (v36 & 0x20) == 0
          && (unsigned __int64)v35 >= MiGetPteAddress(0xFFFF800000000000uLL) )
        {
          MiCheckLinearProtectedPteAccessedBit((ULONG_PTR)v35, v37, 128);
        }
        *v35 = v37;
      }
      else
      {
        v9 = MiMapSinglePage(*(_QWORD *)(a1 + 56), v14, 1073741856, 0);
      }
      *(_QWORD *)(a1 + 32) = v9;
      v4 = a2;
      *(_QWORD *)(a1 + 64) = 48 * v14 - 0x220000000000LL;
    }
    else
    {
      v9 = *(_QWORD *)(a1 + 32);
    }
    *(_QWORD *)(a1 + 40) = v9 + 8 * ((v4 >> 3) & 0x1FF);
  }
  return v4;
}
