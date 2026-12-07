/*
 * XREFs of MiRevertValidPte
 * Callers:
 *     MiProtectPrivateMemory
 *     MiSetProtectionOnSection
 *     MiSetReadOnlyOnSectionView
 * Callees:
 *     KeYieldProcessorEx
 *     MI_SET_PTE_SHADOW_STACK
 *     MiCaptureWriteWatchDirtyBit
 *     MiGetLeafVa
 *     MiGetPagePrivilege
 *     MiInsertLargeTbFlushEntry
 *     MiInsertTbFlushEntry
 *     MiLockPageAndSetDirty
 *     MiMakeValidPte
 *     MiMarkPfnVerified
 *     MiRewritePteWithLockBit
 *     MiRotatedToFrameBuffer
 *     MiWriteValidPteNewProtection
 */

void __fastcall MiRevertValidPte(__int64 a1, unsigned __int64 a2, unsigned int a3, unsigned __int64 a4, __int64 a5)
{
  unsigned int v7; // edi
  unsigned int v10; // r10d
  __int64 v11; // r8
  __int64 v12; // rbx
  int v13; // ecx
  ULONG_PTR v14; // r15
  int v15; // esi
  unsigned __int64 ValidPte; // rax
  __int64 v17; // r15
  int v18; // edi
  volatile __int64 *v19; // rsi
  BOOL v20; // r13d
  ULONG_PTR v21; // rdx
  __int64 v22; // rax
  char v23; // bl
  __int64 v24; // r15
  __int64 v25; // r13
  unsigned __int64 v26; // r8
  volatile signed __int32 *v27; // rbx
  __int64 v28; // rsi
  unsigned __int64 LeafVa; // rax
  __int64 v30; // rax
  ULONG_PTR v31; // [rsp+20h] [rbp-78h] BYREF
  ULONG_PTR v32; // [rsp+28h] [rbp-70h] BYREF
  __int64 v33; // [rsp+30h] [rbp-68h]
  __int64 v34; // [rsp+38h] [rbp-60h]
  __int64 v35; // [rsp+40h] [rbp-58h]
  __int64 v36; // [rsp+48h] [rbp-50h]
  unsigned __int64 v37; // [rsp+50h] [rbp-48h]
  unsigned int v38; // [rsp+A0h] [rbp+8h]
  int v40; // [rsp+B8h] [rbp+20h]

  v32 = 0LL;
  v7 = a3;
  v40 = 0;
  if ( (*(_DWORD *)(a1 + 48) & 0xA00000) == 0xA00000 )
  {
    v26 = ((unsigned __int64)*(unsigned int *)(a1 + 48) >> 19) & 3;
    v10 = MiVadPageIndices[v26];
    v38 = v10;
    if ( v10 <= 1 )
    {
      v40 = 2 - v10;
    }
    v30 = 16LL;
    v36 = MiVadPageSizes[v26];
    v11 = v36;
    if ( v36 == 16 )
    {
      v11 = 1LL;
    }
    else
    {
      v30 = 1LL;
    }
    v34 = v30;
    v33 = v11;
  }
  else
  {
    v10 = 3;
    v38 = 3;
    v11 = 1LL;
    v33 = 1LL;
    v36 = 1LL;
    v34 = 1LL;
  }
  v12 = *(_QWORD *)a2;
  v35 = v12;
  v37 = (__int64)(a2 << 25) >> 16;
  v13 = v7 & 0x18;
  if ( (v12 & 0x18) == 8 )
  {
    v7 |= 0x18u;
    if ( v13 == 24 )
    {
      v7 = a3;
    }
  }
  else if ( (v12 & 0x10) != 0 )
  {
    if ( v13 != 8 )
    {
      v7 = v7 & 0xFFFFFFE7 | 8;
    }
  }
  else if ( (v7 & 0x18) != 0 )
  {
    v7 &= 0xFFFFFFE7;
  }
  if ( a4 > qword_140E2DD60 || ((*(_QWORD *)(48 * a4 - 0x21FFFFFFFFD8LL) >> 54) & 1) == 0 )
  {
    v14 = 0LL;
LABEL_38:
    v31 = v14;
    goto LABEL_10;
  }
  v14 = 48 * a4 - 0x220000000000LL;
  v31 = v14;
  if ( (MiFlags & 0x20000) != 0 && (v7 & 2) != 0 )
  {
    if ( v11 )
    {
      v27 = (volatile signed __int32 *)(v14 + 24);
      v28 = v11;
      do
      {
        LODWORD(v31) = 0;
        while ( _interlockedbittestandset64(v27, 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx(&v31);
          }
          while ( *(__int64 *)v27 < 0 );
        }
        if ( !(unsigned int)MiGetPagePrivilege(v14, 1, 0LL) )
        {
          MiMarkPfnVerified(v14, 7);
        }
        _InterlockedAnd64((volatile signed __int64 *)v27, 0x7FFFFFFFFFFFFFFFuLL);
        v14 += 48LL;
        v27 += 12;
        --v28;
      }
      while ( v28 );
      LOBYTE(v12) = v35;
      v11 = v33;
      v10 = v38;
    }
    v14 += -48 * v11;
    goto LABEL_38;
  }
LABEL_10:
  v15 = v7 | 0x4000000;
  if ( v10 > 1 )
  {
    v15 = v7;
  }
  ValidPte = MiMakeValidPte(a2, a4, v15);
  v32 = ValidPte;
  if ( v14 )
  {
    if ( (MiFlags & 0x1000000) != 0 && (v12 & 0x42) == 0x40 )
    {
      MI_SET_PTE_SHADOW_STACK((unsigned __int64)&v32);
    }
  }
  else if ( (v15 & 4) != 0 )
  {
    v32 = ValidPte | 0x42;
  }
  v17 = v34;
  v18 = 0;
  v19 = (volatile __int64 *)a2;
  v20 = (*(_DWORD *)(a1 + 48) & 0x600000) == 6291456;
  do
  {
    if ( v20 && (*v19 & 0x42) != 0 )
    {
      LeafVa = MiGetLeafVa((unsigned __int64)v19);
      MiCaptureWriteWatchDirtyBit((__int64)KeGetCurrentThread()->ApcState.Process, LeafVa, (struct _LIST_ENTRY *)a1);
      v20 = 0;
    }
    v21 = v32 & 0xFFF0000000000FFFuLL | ((a4 & 0xFFFFFFFFFFLL) << 12);
    v32 = v21;
    if ( !v18 )
    {
      if ( (MiFlags & 0x100) == 0 && (MiFlags & 0x200) == 0
        || (v22 = *v19, v21 = v32, (v32 & 0x40) == 0) && (v22 & 0x40) != 0
        || (v32 & 2) == 0 && (v22 & 2) != 0
        || (v32 & 0x8000000000000000uLL) != 0 && v22 >= 0 )
      {
        v18 = 1;
      }
    }
    ++a4;
    if ( v38 <= 1 )
    {
      MiRewritePteWithLockBit((__int64)&KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink, 0, v19, v32);
    }
    else
    {
      MiWriteValidPteNewProtection((ULONG_PTR)v19, v21);
    }
    ++v19;
    --v17;
  }
  while ( v17 );
  v23 = v35;
  v24 = v31;
  v25 = v36;
  if ( v18 )
  {
    if ( v40 )
    {
      MiInsertLargeTbFlushEntry(a5, v40, a2);
    }
    else
    {
      MiInsertTbFlushEntry(a5, v37, v36, 0);
    }
  }
  if ( v25 == 1
    && (v23 & 0x42) != 0
    && v24
    && ((*(_DWORD *)(a1 + 48) & 0x70) != 0x40 || (unsigned int)MiRotatedToFrameBuffer(a2)) )
  {
    MiLockPageAndSetDirty(v24, 1);
  }
}
