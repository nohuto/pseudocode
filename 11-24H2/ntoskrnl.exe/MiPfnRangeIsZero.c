/*
 * XREFs of MiPfnRangeIsZero
 * Callers:
 *     MiFreedUnusedPfnPagesDpc
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MI_IS_PHYSICAL_ADDRESS
 *     MiClearSystemAccessBits
 *     MiDemoteValidLargePageOneLevel
 *     MiFreeLargeZeroPages
 *     MiGetLeafVa
 *     MiMakeValidPte
 *     MiPreparePfnDatabasePageForFree
 *     MiReleaseNonPagedResources
 *     MiTransformValidPteInPlace
 */

void __fastcall MiPfnRangeIsZero(unsigned __int64 a1, unsigned __int64 a2)
{
  _QWORD *v4; // rax
  __int64 v5; // rcx
  unsigned __int64 v6; // r15
  int v7; // eax
  __int64 v8; // rsi
  ULONG_PTR v9; // rdi
  __int64 v10; // r13
  __int64 v11; // rbp
  __int64 v12; // rcx
  __int64 v13; // rdx
  unsigned __int64 v14; // rcx
  __int64 v15; // r8
  int v16; // ecx
  __int64 *v17; // r12
  unsigned __int64 v18; // rbx
  _QWORD *v19; // rdx
  _QWORD *v20; // rax
  _QWORD *v21; // rcx
  ULONG_PTR ValidPte; // rax
  _QWORD *v23; // rcx
  unsigned int i; // edx
  unsigned __int64 LeafVa; // rax
  int v26; // [rsp+30h] [rbp-B8h]
  _QWORD v27[12]; // [rsp+40h] [rbp-A8h] BYREF

  memset_0(v27, 0, sizeof(v27));
  if ( a2 > MmPfnDatabase + (MxPfnAllocation << 12) )
  {
    a2 = MmPfnDatabase + (MxPfnAllocation << 12);
  }
  if ( a1 < a2 )
  {
    v4 = v27;
    v5 = 4LL;
    do
    {
      v4[2] = 0LL;
      v4[1] = v4;
      *v4 = v4;
      v4 += 3;
      --v5;
    }
    while ( v5 );
    v6 = 0LL;
    while ( 1 )
    {
      v7 = MI_IS_PHYSICAL_ADDRESS(a1);
      v8 = v7;
      v9 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v10 = 1LL;
      LODWORD(v11) = 3;
      if ( v7 > 0 )
      {
        v12 = (unsigned int)v7;
        do
        {
          LODWORD(v11) = v11 - 1;
          v9 = ((v9 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
          --v12;
        }
        while ( v12 );
        if ( (_DWORD)v11 != 3 )
        {
          v11 = (unsigned int)(v11 - 1);
          v10 = MiPageSizes[v11];
        }
      }
      if ( (((v10 << 12) - 1) & a1) == 0 && a2 - a1 >= v10 << 12 )
      {
        break;
      }
      if ( !(unsigned int)MiDemoteValidLargePageOneLevel(a1) )
      {
        LeafVa = MiGetLeafVa(v9 + 8);
LABEL_39:
        a1 = LeafVa;
      }
      if ( a1 >= a2 )
      {
        MiFreeLargeZeroPages((__int64)&MiSystemPartition, (__int64)v27, 0);
        MiReleaseNonPagedResources((__int64)&MiSystemPartition, v6);
        _InterlockedAdd64(&qword_140E37778, -(__int64)v6);
        return;
      }
    }
    if ( (*(_QWORD *)v9 & 0x20) != 0 && ((unsigned __int8)(1 << v7) & (unsigned __int8)byte_140E2DC49) != 0 )
    {
      v13 = 512 - ((v9 >> 3) & 0x1FF);
      v14 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      if ( v7 > 0 )
      {
        v15 = (unsigned int)v7;
        do
        {
          v14 = ((v14 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
          --v15;
        }
        while ( v15 );
      }
      if ( ((v14 ^ v9) & 0xFFFFFFFFF000LL) == 0 )
      {
        v13 = (__int64)(v14 - v9) >> 3;
      }
      MiClearSystemAccessBits(v9, v13, v7);
    }
    v16 = v8;
    v26 = v8;
    v17 = (__int64 *)&qword_140E374C0[v8];
LABEL_23:
    if ( (int)v8 < 3 )
    {
      v18 = *(_QWORD *)v9;
      if ( (_DWORD)v8 != v16 && (v18 & 0x20) != 0 && ((unsigned __int8)(1 << v8) & (unsigned __int8)byte_140E2DC49) != 0 )
      {
        MiClearSystemAccessBits(v9, 1LL, 0);
      }
      MiPreparePfnDatabasePageForFree((_QWORD *)v9, v8, v11);
      v6 += v10;
      v19 = (_QWORD *)(48 * ((v18 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL);
      v20 = &v27[3 * (unsigned int)v11];
      v21 = (_QWORD *)v20[1];
      if ( (_QWORD *)*v21 != v20 )
      {
        __fastfail(3u);
      }
      *v19 = v20;
      v19[1] = v21;
      *v21 = v19;
      v20[1] = v19;
      ValidPte = MiMakeValidPte(v9, *v17, (_DWORD)v8 != 0 ? -1476395004 : 536870913);
      MiTransformValidPteInPlace((volatile __int64 *)v9, v9, ValidPte, (_DWORD)v8 != 0 ? 116 : 68, v8);
      v23 = (_QWORD *)(v9 & 0xFFFFFFFFFFFFF000uLL);
      for ( i = 0; ; ++i )
      {
        if ( i >= 0x200 )
        {
          v10 = 1LL;
          LODWORD(v11) = 3;
          v16 = v26;
          v9 = ((v9 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
          LODWORD(v8) = v8 + 1;
          ++v17;
          goto LABEL_23;
        }
        if ( *v23 && ((*v23 >> 12) & 0xFFFFFFFFFFLL) != *v17 )
        {
          break;
        }
        ++v23;
      }
      v9 += 8LL;
    }
    LeafVa = MiGetLeafVa(v9);
    goto LABEL_39;
  }
}
