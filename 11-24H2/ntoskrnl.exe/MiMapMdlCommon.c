/*
 * XREFs of MiMapMdlCommon
 * Callers:
 *     MmMapLockedPagesWithReservedMapping
 *     MmMapLockedRestartPages
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiAssignInitialPageAttribute
 *     MiCheckLinearProtectedPteAccessedBit
 *     MiIncreaseUsedPtes
 *     MiIoSpaceGetBounds
 *     MiLockNestedPageTable
 *     MiLockWorkingSetShared
 *     MiLockWorkingSetSharedAtDpc
 *     MiLookupIoPageNode
 *     MiMakeProtectionPfnCompatible
 *     MiMakeValidPte
 *     MiMapMdlWithLargePages
 *     MiReferenceIoPages
 *     MiShowBadMapper
 *     MiUnlockPageTable
 *     MiUnlockWorkingSetShared
 */

__int64 __fastcall MiMapMdlCommon(PMDL a1, unsigned __int64 a2, __int64 a3, char a4, int a5)
{
  char v5; // r14
  __int64 ByteOffset; // r11
  unsigned __int64 v7; // r12
  __int64 v8; // r9
  PMDL v9; // rdi
  __int64 v10; // r10
  unsigned __int64 v11; // r9
  _DWORD *v12; // r10
  BOOL v13; // ebx
  unsigned __int64 v14; // r15
  int v15; // esi
  __int64 CurrentIrql; // rcx
  unsigned __int64 v17; // rdx
  int v18; // r12d
  ULONG *p_ByteCount; // r13
  unsigned __int64 v20; // r14
  __int64 v21; // rdi
  int ProtectionPfnCompatible; // edx
  unsigned __int8 v23; // di
  unsigned __int64 v24; // rax
  unsigned __int64 v25; // r8
  unsigned __int64 *v26; // rdx
  unsigned __int64 v27; // rcx
  int v28; // eax
  bool v29; // zf
  unsigned __int64 v30; // rdi
  unsigned int v31; // r14d
  int v32; // r12d
  char *v33; // rsi
  char *v34; // r13
  unsigned __int64 v35; // rsi
  int v36; // r15d
  int v37; // eax
  unsigned __int8 v38; // bl
  int v39; // r10d
  int v40; // ecx
  unsigned __int64 ValidPte; // rax
  ULONG_PTR v42; // rbx
  __int64 result; // rax
  CSHORT v44; // cx
  unsigned __int8 v45; // [rsp+38h] [rbp-41h]
  int v46; // [rsp+40h] [rbp-39h]
  unsigned __int64 v47; // [rsp+48h] [rbp-31h]
  unsigned __int64 v48; // [rsp+50h] [rbp-29h]
  __int128 v49; // [rsp+58h] [rbp-21h] BYREF
  __int64 v50; // [rsp+68h] [rbp-11h]
  __int64 v51; // [rsp+70h] [rbp-9h]
  unsigned __int64 v52; // [rsp+78h] [rbp-1h] BYREF
  __int64 v53; // [rsp+80h] [rbp+7h]
  char *BugCheckParameter2; // [rsp+E0h] [rbp+67h]
  __int64 v56; // [rsp+E8h] [rbp+6Fh]

  v56 = a3;
  BugCheckParameter2 = (char *)a2;
  v5 = a4;
  ByteOffset = a1->ByteOffset;
  v7 = a2;
  v8 = a1->ByteCount + 4095LL;
  v9 = a1;
  v10 = ((int)ByteOffset + LODWORD(a1->StartVa)) & 0xFFFLL;
  v50 = 0LL;
  v11 = (unsigned __int64)(v10 + v8) >> 12;
  v48 = v11;
  v52 = 0LL;
  v49 = 0LL;
  v12 = 0LL;
  v53 = ByteOffset + ((__int64)(a2 << 25) >> 16);
  v13 = 0;
  v46 = 1;
  v14 = 0LL;
  v15 = 1;
  CurrentIrql = KeGetCurrentIrql();
  v51 = CurrentIrql;
  if ( (a2 & 0xFFF) == 0 && !a3 && (v11 & 0x1FF) == 0 )
  {
    v13 = ((__int64)v9[1].Next & 0x1FFLL) == 0;
  }
  v17 = 0LL;
  v47 = 0LL;
  if ( v11 )
  {
    v18 = 24;
    p_ByteCount = &v9->ByteCount;
    while ( 1 )
    {
      v20 = *((_QWORD *)p_ByteCount + 1);
      if ( v20 <= qword_140E2DD60 )
      {
        if ( ((*(_QWORD *)(48 * v20 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0 )
        {
          v21 = 48 * v20 - 0x220000000000LL;
          if ( !(unsigned __int16)*(_DWORD *)(v21 + 32) && dword_140E301CC == (_DWORD)v12 )
          {
            MiShowBadMapper(*((_QWORD *)p_ByteCount + 1), 2uLL, 3);
          }
          if ( (HIWORD(*(_DWORD *)(v21 + 32)) & 0xC0) == 0xC0 )
          {
            MiAssignInitialPageAttribute(48 * v20 - 0x220000000000LL, a5);
          }
          ProtectionPfnCompatible = MiMakeProtectionPfnCompatible(a4, 48 * v20 - 0x220000000000LL);
          v12 = 0LL;
          goto LABEL_47;
        }
        LOBYTE(CurrentIrql) = v51;
      }
      if ( v14 )
      {
        goto LABEL_41;
      }
      if ( HIDWORD(v50) == (_DWORD)v12 || v20 < (unsigned __int64)v49 || v20 > *((_QWORD *)&v49 + 1) )
      {
        if ( (_BYTE)CurrentIrql == 2 )
        {
          v23 = 17;
        }
        else
        {
          v23 = KeGetCurrentIrql();
          __writecr8(2uLL);
          if ( KiIrqlFlags != (_DWORD)v12 )
          {
            LOBYTE(v17) = 2;
            KiRaiseIrqlProcessIrqlFlags(v23, v17);
          }
        }
        MiIoSpaceGetBounds((__int64)&v49, v20);
        if ( v23 != 17 )
        {
          if ( KiIrqlFlags != (_DWORD)v12 )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v23);
            v12 = 0LL;
          }
          __writecr8(v23);
        }
        v11 = v48;
        v17 = v47;
      }
      if ( HIDWORD(v50) != 3 )
      {
        v15 = v50;
        goto LABEL_43;
      }
      v24 = v11 - v17;
      v14 = 1LL;
      if ( v11 - v17 > 1 )
      {
        v25 = v24 - 1;
        v26 = (unsigned __int64 *)(p_ByteCount + 4);
        if ( v24 != 1 )
        {
          do
          {
            v27 = *v26;
            if ( *v26 != *(v26 - 1) + 1
              || (v27 & 0x1FF) == 0
              || v27 <= qword_140E2DD60 && ((*(_QWORD *)(48 * v27 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0 )
            {
              break;
            }
            ++v14;
            ++v26;
            --v25;
          }
          while ( v25 );
          v12 = 0LL;
        }
      }
      v28 = MiReferenceIoPages(1, v20, v14, a5, v12, &v52);
      v12 = 0LL;
      if ( v28 >= 0 )
      {
LABEL_41:
        v15 = (*(_DWORD *)(v52
                         + 4
                         * ((unsigned __int64)(2
                                             * (((unsigned int)v20 & ((unsigned int)(1LL << ((unsigned __int8)dword_140E2DCB8
                                                                                           - 12))
                                                                    - 1))
                                              - *(_DWORD *)(v52 + 24))) >> 5)
                         + 44) >> ((2
                                  * ((v20 & ((1LL << ((unsigned __int8)dword_140E2DCB8 - 12)) - 1))
                                   - *(_BYTE *)(v52 + 24))) & 0x1F)) & 3;
      }
      else
      {
        v13 = 0;
        v15 = a5;
        v14 = 1LL;
      }
      --v14;
LABEL_43:
      ProtectionPfnCompatible = a4 & 7;
      if ( v15 )
      {
        if ( v15 == 2 )
        {
          ProtectionPfnCompatible |= 0x18u;
        }
      }
      else
      {
        ProtectionPfnCompatible |= 0x10u;
      }
LABEL_47:
      if ( v13 )
      {
        if ( (v47 & 0x1FF) == 0 )
        {
          v29 = (v20 & 0x1FF) == 0;
          v46 = v15;
          v18 = ProtectionPfnCompatible;
          goto LABEL_54;
        }
        if ( v20 == *(_QWORD *)p_ByteCount + 1LL && ProtectionPfnCompatible == v18 )
        {
          v29 = v15 == v46;
LABEL_54:
          if ( !v29 )
          {
            v13 = (int)v12;
          }
          goto LABEL_56;
        }
        v13 = (int)v12;
      }
LABEL_56:
      p_ByteCount += 2;
      v11 = v48;
      v17 = v47 + 1;
      CurrentIrql = v51;
      v47 = v17;
      if ( v17 >= v48 )
      {
        v9 = a1;
        v7 = (unsigned __int64)BugCheckParameter2;
        a3 = v56;
        v5 = a4;
        break;
      }
    }
  }
  HIDWORD(v50) = (_DWORD)v12;
  if ( v13 )
  {
    MiMapMdlWithLargePages(v9, v7, a3, v5, a5, (__int64)&v49);
    goto LABEL_111;
  }
  v30 = (unsigned __int64)v12;
  v31 = (unsigned int)v12;
  if ( a3 )
  {
    v32 = 1;
    if ( (_BYTE)CurrentIrql == 2 )
    {
      v45 = 17;
      MiLockWorkingSetSharedAtDpc(a3);
    }
    else
    {
      v45 = MiLockWorkingSetShared((_KPROCESS *)a3);
    }
    LODWORD(v12) = 0;
  }
  else
  {
    v32 = (int)v12;
    v45 = 17;
  }
  v33 = BugCheckParameter2;
  v34 = (char *)((char *)a1 - BugCheckParameter2);
  do
  {
    if ( v32 )
    {
      if ( !v30 )
      {
        goto LABEL_73;
      }
      if ( ((unsigned __int16)v33 & 0xFFF) == 0 )
      {
        if ( v31 )
        {
          MiIncreaseUsedPtes(CurrentIrql, v30, v31, 2);
          v31 = 0;
        }
        MiUnlockPageTable(v56, v30);
LABEL_73:
        v30 = (((unsigned __int64)v33 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        MiLockNestedPageTable(v56, v30);
        LODWORD(v12) = 0;
      }
    }
    v35 = *(_QWORD *)&v34[(_QWORD)v33 + 48];
    v36 = (int)v12;
    if ( v35 <= qword_140E2DD60 && ((*(_QWORD *)(48 * v35 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0 )
    {
      v37 = MiMakeProtectionPfnCompatible(a4, 48 * v35 - 0x220000000000LL);
      goto LABEL_97;
    }
    if ( HIDWORD(v50) == (_DWORD)v12 || v35 < (unsigned __int64)v49 || v35 > *((_QWORD *)&v49 + 1) )
    {
      if ( (_BYTE)v51 == 2 )
      {
        v38 = 17;
      }
      else
      {
        v38 = KeGetCurrentIrql();
        __writecr8(2uLL);
        if ( KiIrqlFlags != (_DWORD)v12 )
        {
          LOBYTE(v17) = 2;
          KiRaiseIrqlProcessIrqlFlags(v38, v17);
        }
      }
      MiIoSpaceGetBounds((__int64)&v49, v35);
      if ( v38 != 17 )
      {
        if ( KiIrqlFlags != v39 )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v38);
        }
        __writecr8(v38);
      }
    }
    if ( HIDWORD(v50) == 3 )
    {
      v40 = MiLookupIoPageNode(v35, 0);
      if ( v40 != 3 )
      {
        goto LABEL_93;
      }
      v40 = a5;
    }
    else
    {
      v40 = v50;
    }
    v36 = 1;
LABEL_93:
    v37 = a4 & 7;
    if ( v40 )
    {
      if ( v40 == 2 )
      {
        v37 |= 0x18u;
      }
    }
    else
    {
      v37 |= 0x10u;
    }
LABEL_97:
    ValidPte = MiMakeValidPte((unsigned __int64)BugCheckParameter2, v35, v37 | 0xA0000000);
    LODWORD(v12) = 0;
    v42 = ValidPte;
    if ( v36 )
    {
      v42 = ValidPte | 0x200;
    }
    if ( _bittest64(&MiFlags, 0x24u) )
    {
      if ( (v42 & 0x20) == 0 )
      {
        CurrentIrql = 0x4000000000LL;
        if ( (unsigned __int64)BugCheckParameter2 >= 0xFFFFF6C000000000uLL )
        {
          MiCheckLinearProtectedPteAccessedBit((ULONG_PTR)BugCheckParameter2, v42, 128);
          LODWORD(v12) = 0;
        }
      }
    }
    *(_QWORD *)BugCheckParameter2 = v42;
    v33 = BugCheckParameter2 + 8;
    ++v31;
    v29 = v48-- == 1;
    BugCheckParameter2 += 8;
  }
  while ( !v29 );
  if ( v32 )
  {
    if ( v30 )
    {
      if ( v31 )
      {
        MiIncreaseUsedPtes(CurrentIrql, v30, v31, 2);
      }
      MiUnlockPageTable(v56, v30);
    }
    MiUnlockWorkingSetShared(v56, v45);
  }
  v9 = a1;
LABEL_111:
  result = v53;
  v44 = v9->MdlFlags | 1;
  v9->MappedSystemVa = (PVOID)v53;
  v9->MdlFlags = v44;
  if ( (v44 & 0x10) != 0 )
  {
    v9->MdlFlags = v44 | 0x20;
  }
  return result;
}
