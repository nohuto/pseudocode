/*
 * XREFs of MiLockDriverPageRange
 * Callers:
 *     MiLockAndMapEntireDriver
 *     MiLockHotPatchPages
 *     MiLockPatchIatForDV
 *     MiPrepareDriverForHotPatch
 *     MmReapplyBootPatchImports
 *     MmWriteSystemImageTracepoint
 * Callees:
 *     KeSetPagePrivilege
 *     KeYieldProcessorEx
 *     memset_0
 *     MiCaptureDirtyBitToPfn
 *     MiCopyOnWrite
 *     MiCopyOnWriteCheckConditions
 *     MiLockNestedPageTable
 *     MiLockWorkingSetShared
 *     MiMakeDemandZeroPte
 *     MiMakeDriverPagesPrivate
 *     MiReferenceDriverPage
 *     MiReleasePageFileInfo
 *     MiUnlockPageTable
 *     MiUnlockWorkingSetShared
 *     MmAccessFault
 */

__int64 __fastcall MiLockDriverPageRange(__int64 a1, unsigned int a2, unsigned int a3, char a4, __int64 a5)
{
  unsigned int v5; // edi
  __int64 v7; // r10
  unsigned int v8; // ebx
  unsigned __int64 v9; // r13
  unsigned __int64 v10; // r14
  _QWORD *v11; // rsi
  int i; // eax
  __int64 v13; // rbp
  unsigned __int64 v14; // r15
  volatile unsigned __int64 v15; // rsi
  __int64 v16; // rsi
  __int64 v17; // rdi
  char v18; // r8
  unsigned __int64 v19; // rdx
  __int64 v20; // rax
  int v21; // edi
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // rdx
  _QWORD *v27; // [rsp+30h] [rbp-F8h]
  unsigned __int64 BugCheckParameter1; // [rsp+38h] [rbp-F0h]
  int v29; // [rsp+40h] [rbp-E8h] BYREF
  __int64 v30; // [rsp+48h] [rbp-E0h]
  __int64 v31; // [rsp+50h] [rbp-D8h]
  __int16 v32; // [rsp+60h] [rbp-C8h] BYREF
  __int64 v33; // [rsp+68h] [rbp-C0h]
  __int64 v34; // [rsp+70h] [rbp-B8h]
  __int64 v35; // [rsp+78h] [rbp-B0h]
  __int64 v36; // [rsp+80h] [rbp-A8h]
  char v37; // [rsp+130h] [rbp+8h]
  unsigned int v38; // [rsp+138h] [rbp+10h]

  v38 = a2;
  v5 = a2;
  memset_0(&v32, 0, 0x78uLL);
  v7 = *(_QWORD *)a1;
  v8 = 0;
  v30 = 0LL;
  BugCheckParameter1 = *(_QWORD *)(v7 + 48) + ((unsigned __int64)v5 << 12);
  v9 = ((BugCheckParameter1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v10 = v9;
  if ( (*(_DWORD *)(a1 + 96) & 2) != 0 )
  {
    v10 = ((v9 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  }
  v11 = 0LL;
  v27 = 0LL;
  v31 = (a5 + 48) & -(__int64)(a5 != 0);
  for ( i = 0; !i; i = 1 )
  {
    if ( qword_140E2DAC0 == v7 )
    {
      v11 = &unk_140E2DAC8;
      v27 = &unk_140E2DAC8;
      break;
    }
  }
  v13 = *(_QWORD *)(a1 + 16);
LABEL_9:
  v14 = 0LL;
  v37 = MiLockWorkingSetShared(v13);
  while ( v5 <= a3 )
  {
    if ( v14 )
    {
      if ( (v9 & 0xFFF) != 0 )
      {
        goto LABEL_16;
      }
      MiUnlockPageTable(v13, v14);
    }
    v14 = ((v10 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    MiLockNestedPageTable(v13, v14);
LABEL_16:
    if ( v11
      && (unsigned __int64)v5 < *v11
      && _bittest64((const signed __int64 *)(v11[1] + 8 * ((unsigned __int64)v5 >> 6)), v5 & 0x3F) )
    {
LABEL_52:
      if ( (a4 & 2) == 0
        && (!*(_QWORD *)(a1 + 88)
         || (unsigned __int64)v5 >= *(_QWORD *)(a1 + 80)
         || !_bittest64((const signed __int64 *)(*(_QWORD *)(a1 + 88) + 8 * ((unsigned __int64)v5 >> 6)), v5 & 0x3F)) )
      {
        v8 = -1073741701;
        goto LABEL_63;
      }
LABEL_58:
      BugCheckParameter1 += 4096LL;
      ++v5;
      v11 = v27;
      v9 += 8LL;
      v38 = v5;
      if ( (v9 & 0xFFF) == 0 || (*(_BYTE *)(a1 + 96) & 2) == 0 )
      {
        v10 += 8LL;
      }
    }
    else
    {
      if ( *(_QWORD *)(a1 + 56)
        && (unsigned __int64)v5 < *(_QWORD *)(a1 + 48)
        && _bittest64((const signed __int64 *)(*(_QWORD *)(a1 + 56) + 8 * ((unsigned __int64)v5 >> 6)), v5 & 0x3F) )
      {
        goto LABEL_58;
      }
      v15 = *(_QWORD *)v10;
      if ( (*(_QWORD *)v10 & 1) == 0 )
      {
        if ( v15 != MiMakeDemandZeroPte(16) )
        {
          MiUnlockPageTable(v13, v14);
          LOBYTE(v24) = v37;
          MiUnlockWorkingSetShared(v13, v24);
          v32 = 6;
          v33 = 0LL;
          v34 = 0LL;
          v35 = 0LL;
          v36 = 0LL;
          if ( (int)MmAccessFault(0LL, BugCheckParameter1) >= 0 )
          {
            v11 = v27;
            goto LABEL_9;
          }
          MiLockWorkingSetShared(v13);
          MiLockNestedPageTable(v13, v14);
        }
        goto LABEL_52;
      }
      v16 = (v15 >> 12) & 0xFFFFFFFFFFLL;
      if ( (*(_DWORD *)(a1 + 96) & 2) != 0 )
      {
        v16 += (v9 >> 3) & 0x1FF;
      }
      v17 = 48 * v16 - 0x220000000000LL;
      if ( *(__int64 *)(v17 + 40) >= 0 )
      {
        if ( _bittest64(*(const signed __int64 **)(a1 + 40), v38) )
        {
          v5 = v38;
          goto LABEL_58;
        }
        v29 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v17 + 24), 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx(&v29);
          }
          while ( *(__int64 *)(v17 + 24) < 0 );
        }
        MiReferenceDriverPage(48 * v16 - 0x220000000000LL);
        v18 = a4;
        if ( (a4 & 1) != 0 && ((*(_QWORD *)(v17 + 40) >> 60) & 7) != 3 )
        {
          KeSetPagePrivilege(v16, BugCheckParameter1, 0LL, 0x80u);
          *(_DWORD *)(a1 + 96) |= 1u;
          v18 = a4;
        }
        if ( v31 )
        {
          *(_QWORD *)(v31 + 8LL * v38) = v16;
        }
        if ( (v18 & 4) != 0 )
        {
          v19 = 0LL;
        }
        else
        {
          v19 = MiCaptureDirtyBitToPfn(48 * v16 - 0x220000000000LL);
          if ( v19 )
          {
            v20 = *((_QWORD *)qword_140E30208 + ((*(_QWORD *)(v17 + 40) >> 43) & 0x3FFLL));
            v30 = v20;
LABEL_41:
            _InterlockedAnd64((volatile signed __int64 *)(v17 + 24), 0x7FFFFFFFFFFFFFFFuLL);
            if ( v19 )
            {
              MiReleasePageFileInfo(v20, v19, 1);
            }
            v5 = v38;
            _bittestandset64(*(signed __int64 **)(a1 + 40), v38);
            goto LABEL_58;
          }
        }
        v20 = v30;
        goto LABEL_41;
      }
      if ( (*(_QWORD *)(v17 + 40) & 0x10000000000LL) != 0 || *(__int64 *)(v17 + 8) <= 0 )
      {
        MiUnlockPageTable(v13, v14);
        LOBYTE(v23) = v37;
        MiUnlockWorkingSetShared(v13, v23);
        v5 = v38;
        MiMakeDriverPagesPrivate(*(_QWORD *)a1, (volatile signed __int64 *)v10, v10 + 8LL * (a3 - v38), 8);
        MiLockWorkingSetShared(v13);
        MiLockNestedPageTable(v13, v14);
        v11 = v27;
      }
      else
      {
        v11 = v27;
        v21 = MiCopyOnWrite(BugCheckParameter1, (volatile signed __int64 *)v10, 0xFFFFFFFFFFFFFFFFuLL, 0, 0LL);
        if ( v21 < 0 )
        {
          MiUnlockPageTable(v13, v14);
          LOBYTE(v22) = v37;
          MiUnlockWorkingSetShared(v13, v22);
          MiCopyOnWriteCheckConditions(v13, v21, 0LL);
          MiLockWorkingSetShared(v13);
          MiLockNestedPageTable(v13, v14);
        }
        v5 = v38;
      }
    }
  }
  if ( a5 )
  {
    *(_WORD *)(a5 + 10) |= 2u;
  }
LABEL_63:
  MiUnlockPageTable(v13, v14);
  LOBYTE(v25) = v37;
  MiUnlockWorkingSetShared(v13, v25);
  return v8;
}
