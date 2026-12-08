/*
 * XREFs of MiCopyMemoryPagefileData
 * Callers:
 *     MiTransferMemoryPagefileData
 * Callees:
 *     KeCopyPage
 *     memmove
 *     MiCheckLinearProtectedPteAccessedBit
 *     MiGetPteMappingSet
 *     MiMakeProtectionPfnCompatible
 *     MiMakeValidPte
 *     MiReleasePtes
 *     MiReservePtes
 *     MiReturnPteMappingSet
 */

char __fastcall MiCopyMemoryPagefileData(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  __int64 v7; // r14
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rdi
  ULONG_PTR ValidPte; // rbx
  _QWORD *v12; // rsi
  __int64 v13; // rdx
  _QWORD *v14; // rax
  int v15; // ebx
  __int64 v16; // rbp
  _QWORD *v17; // rdi
  int ProtectionPfnCompatible; // eax
  __int64 v19; // r9
  ULONG_PTR v20; // rax
  ULONG_PTR v21; // rbx
  unsigned __int64 v22; // rdi
  int v23; // eax
  ULONG_PTR v24; // rax
  ULONG_PTR v25; // rbx
  __int64 v26; // rcx
  __int64 v27; // rdi
  __int64 v28; // rdx
  char v30; // [rsp+20h] [rbp-68h]
  unsigned __int64 v31; // [rsp+30h] [rbp-58h]
  __int128 v32; // [rsp+48h] [rbp-40h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+58h] [rbp-30h]

  v7 = a2;
  v32 = 0LL;
  BugCheckParameter2 = 0LL;
  if ( a2 && (v9 = MiReservePtes(&qword_140E376E8, (unsigned int)a4), (v10 = v9) != 0) )
  {
    ValidPte = MiMakeValidPte(v9, -1LL, (a5 != 0 ? 1 : 4) | 0xA0000000);
    v12 = (_QWORD *)v10;
    if ( v10 < v10 + 8 * a4 )
    {
      do
      {
        ValidPte = (a3 << 12) ^ ((a3 << 12) ^ ValidPte) & 0xFFF0000000000FFFuLL;
        if ( (MiFlags & 0x1000000000LL) != 0 && (ValidPte & 0x20) == 0 && (unsigned __int64)v12 >= 0xFFFFF6C000000000uLL )
        {
          MiCheckLinearProtectedPteAccessedBit((ULONG_PTR)v12, ValidPte, 128);
        }
        *v12 = ValidPte;
        ++a3;
        ++v12;
      }
      while ( (unsigned __int64)v12 < v10 + 8 * a4 );
      v7 = a2;
    }
    if ( a5 )
    {
      v13 = (__int64)(v10 << 25) >> 16;
    }
    else
    {
      v13 = v7;
      v7 = (__int64)(v10 << 25) >> 16;
    }
    memmove((void *)v7, (const void *)v13, a4 << 12);
    LOBYTE(v14) = MiReleasePtes((__int64)&qword_140E376E8, v10, a4);
  }
  else
  {
    v14 = &a1[a4];
    v31 = (unsigned __int64)v14;
    if ( a1 < v14 )
    {
      v15 = a5 != 0 ? 4 : 1;
      v30 = v15;
      v16 = 48 * a3 - 0x220000000000LL;
      do
      {
        MiGetPteMappingSet(0, 2LL, (__int64)&v32);
        v17 = (_QWORD *)BugCheckParameter2;
        ProtectionPfnCompatible = MiMakeProtectionPfnCompatible(v15, 48LL * *a1 - 0x220000000000LL);
        v20 = MiMakeValidPte((unsigned __int64)v17, v19, ProtectionPfnCompatible | 0xA0000000);
        v21 = v20;
        if ( _bittest64(&MiFlags, 0x24u) && (v20 & 0x20) == 0 && (unsigned __int64)v17 >= 0xFFFFF6C000000000uLL )
        {
          MiCheckLinearProtectedPteAccessedBit((ULONG_PTR)v17, v20, 128);
        }
        *v17 = v21;
        v22 = (unsigned __int64)(v17 + 1);
        v23 = MiMakeProtectionPfnCompatible(a5 != 0 ? 1 : 4, v16);
        v24 = MiMakeValidPte(v22, a3, v23 | 0xA0000000);
        v25 = v24;
        if ( _bittest64(&MiFlags, 0x24u) && (v24 & 0x20) == 0 && v22 >= 0xFFFFF6C000000000uLL )
        {
          MiCheckLinearProtectedPteAccessedBit(v22, v24, 128);
        }
        *(_QWORD *)v22 = v25;
        v26 = (__int64)((v22 - 8) << 25) >> 16;
        v27 = (__int64)(v22 << 25) >> 16;
        v28 = v27;
        if ( !a5 )
        {
          v28 = v26;
          v26 = v27;
        }
        KeCopyPage(v26, v28);
        *(_QWORD *)BugCheckParameter2 = CLFS_LSN_NULL_EXT;
        *(_QWORD *)(BugCheckParameter2 + 8) = CLFS_LSN_NULL_EXT;
        LOBYTE(v14) = MiReturnPteMappingSet((__int64)&v32);
        LOBYTE(v15) = v30;
        ++a1;
        ++a3;
        v16 += 48LL;
      }
      while ( (unsigned __int64)a1 < v31 );
    }
  }
  return (char)v14;
}
