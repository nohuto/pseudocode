/*
 * XREFs of MiMapViewOfSection
 * Callers:
 *     AlpcpCreateView
 *     MiMapViewOfSectionExCommon
 *     MmMapViewOfSection
 *     NtGetNlsSectionPtr
 *     NtMapViewOfSection
 * Callees:
 *     __security_check_cookie
 *     KeStackAttachProcess
 *     KiUnstackDetachProcess
 *     MiArbitraryCodeBlocked
 *     MiFinalizeLagePageImageMapping
 *     MiMakeProtectionMask
 *     MiMapViewOfDataSection
 *     MiMapViewOfImageSection
 *     MiMapViewOfPhysicalSection
 *     MiSectionControlArea
 *     MiUnmapViewOfSection
 *     MiValidateVadMetadataFlags
 *     SeSinglePrivilegeCheck
 */

__int64 __fastcall MiMapViewOfSection(
        __int64 a1,
        __int64 a2,
        unsigned __int64 *a3,
        unsigned __int64 a4,
        unsigned __int64 *a5,
        int a6,
        unsigned int a7)
{
  _KPROCESS *v7; // r11
  int v8; // r13d
  unsigned __int64 v13; // rax
  _WORD *v14; // r8
  __int64 v15; // r11
  __int64 v16; // r14
  unsigned __int64 v17; // r10
  __int64 v18; // rdi
  __int64 v19; // r8
  int v20; // ecx
  int v21; // r9d
  int v22; // ecx
  int v23; // r8d
  int v24; // ecx
  __int64 v25; // r8
  unsigned __int64 v26; // rax
  unsigned __int64 v27; // rcx
  unsigned __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // rdx
  __int64 v31; // rcx
  unsigned __int64 v32; // rcx
  unsigned __int64 v33; // r9
  unsigned __int64 *v34; // rax
  unsigned __int64 v35; // rdx
  int v36; // ecx
  unsigned int v37; // ecx
  __int64 v38; // rdx
  unsigned int ProtectionMask; // esi
  __int64 v40; // r9
  _KPROCESS *v41; // r11
  __int64 v42; // r8
  __int64 v43; // rcx
  int v44; // edi
  int v45; // eax
  int v46; // eax
  int v48; // eax
  int v49; // eax
  unsigned __int64 v50; // rax
  BOOLEAN v51; // al
  void *v52; // [rsp+40h] [rbp-A8h] BYREF
  PRKPROCESS PROCESS; // [rsp+48h] [rbp-A0h]
  __int64 v54; // [rsp+50h] [rbp-98h]
  unsigned __int64 v55; // [rsp+58h] [rbp-90h]
  _KAPC_STATE ApcState; // [rsp+60h] [rbp-88h] BYREF

  v7 = *(_KPROCESS **)(a2 + 88);
  memset(&ApcState, 0, sizeof(ApcState));
  v52 = 0LL;
  v8 = 0;
  PROCESS = v7;
  v55 = a4;
  v13 = MiSectionControlArea(a1);
  v16 = v13;
  v17 = 0x10000LL;
  v18 = *(_QWORD *)v13;
  v54 = *(_QWORD *)(a2 + 24);
  if ( !a7 )
  {
    if ( (unsigned int)(a6 - 1) > 1 )
    {
      return 3221225485LL;
    }
    if ( (*(_DWORD *)(v13 + 56) & 0x400) == 0 && *(_QWORD *)(a2 + 16) >= 0x10000uLL && (*v14 || *(_WORD *)a5) )
    {
      return 3221226016LL;
    }
    if ( (*(_DWORD *)(a2 + 40) & 0x9F2BDFFF) != 0 )
    {
      return 3221225485LL;
    }
  }
  if ( (*(_DWORD *)(a2 + 40) & 0x40000000) != 0 && !a7 && !*(_QWORD *)(v15 + 1600) )
  {
    return 3221225485LL;
  }
  v19 = *(unsigned int *)(a2 + 44);
  v20 = *(_DWORD *)(a2 + 44) & 0xF0;
  if ( v20 || (*(_DWORD *)(a1 + 56) & 0x20) != 0 )
  {
    *(_DWORD *)(a2 + 60) |= 8u;
  }
  if ( (v19 & 0x40000000) != 0 )
  {
    if ( !v20 || (*(_DWORD *)(a1 + 56) & 0x20) != 0 )
    {
      return 3221225485LL;
    }
    LODWORD(v19) = v19 & 0xBFFFFFFF;
    *(_DWORD *)(a2 + 120) |= 2u;
    *(_DWORD *)(a2 + 44) = v19;
  }
  v21 = 0x2000;
  if ( (*(_DWORD *)(a2 + 120) & 8) != 0 )
  {
    if ( (v19 & 0xF0) == 0 || (*(_DWORD *)(a1 + 56) & 0x20) != 0 )
    {
      return 3221225485LL;
    }
  }
  else if ( (*(_DWORD *)(a1 + 56) & 0x20) != 0 )
  {
    if ( *(_QWORD *)(a2 + 72) )
    {
      return 3221225485LL;
    }
    v48 = *(_DWORD *)(a2 + 40);
    if ( (v48 & 0x2000) != 0 )
    {
      return 3221225485LL;
    }
    if ( (v48 & 0x20000000) != 0 )
    {
      if ( *a5
        || (MiFlags & 0x20000) != 0
        || (*(_DWORD *)(v16 + 56) & 0x20000) != 0
        || (v51 = SeSinglePrivilegeCheck(SeLockMemoryPrivilege, *(_BYTE *)(a2 + 57)), v21 = 0x2000,
                                                                                      v17 = 0x10000LL,
                                                                                      !v51) )
      {
        *(_DWORD *)(a2 + 40) &= ~0x20000000u;
      }
    }
    goto LABEL_12;
  }
  v22 = MmCompatibleProtectionMask[MiMakeProtectionMask(*(_DWORD *)(a1 + 60) & 0xFFF, a7, v19, 0x2000LL) & 7] | 0x700;
  if ( (v22 | v23) != v22 )
  {
    return 3221225550LL;
  }
  v24 = *(_DWORD *)(a2 + 40);
  if ( (v24 & 0x840000) != 0 || *(_WORD *)(a2 + 58) || (*(_DWORD *)(v16 + 56) & 0x400) != 0 && (v24 & 0x20002000) != 0 )
  {
    return 3221225485LL;
  }
LABEL_12:
  v25 = *(_QWORD *)(a2 + 24);
  v26 = v25 + *a5;
  if ( v26 < *a5 )
  {
    return 3221225503LL;
  }
  v27 = *(_QWORD *)(a1 + 48);
  if ( v26 > v27 && (v21 & *(_DWORD *)(a2 + 40)) == 0 )
  {
    return 3221225503LL;
  }
  if ( !v25 )
  {
    *(_QWORD *)(a2 + 24) = v27 - *a5;
  }
  if ( (*(_DWORD *)(v16 + 56) & 0x400) != 0 )
  {
    if ( (*(_DWORD *)a5 & 0xFFF) != 0 )
    {
      if ( (*(_DWORD *)(a2 + 60) & 2) != 0 )
      {
        return 3221226016LL;
      }
      *(_DWORD *)a5 &= 0xFFFFF000;
    }
  }
  else
  {
    v28 = *(_QWORD *)(a2 + 16);
    if ( v28 > v17 && *(_QWORD *)(v16 + 64) )
    {
      v28 = v17;
    }
    v29 = *(unsigned int *)a5;
    v30 = v29 & (v28 - 1);
    if ( v30 )
    {
      if ( (*(_DWORD *)(a2 + 60) & 2) != 0 )
      {
        return 3221226016LL;
      }
      *(_DWORD *)a5 = v29 & -(int)v28;
      if ( (*(_DWORD *)(v16 + 56) & 0x20) == 0 )
      {
        v50 = *(_QWORD *)(a2 + 24);
        if ( v50 + v30 < v50 )
        {
          return 3221225503LL;
        }
        *(_QWORD *)(a2 + 24) = v50 + v30;
      }
    }
  }
  if ( *(__int64 *)(a2 + 24) <= 0 )
  {
    return 3221225503LL;
  }
  v31 = *(_QWORD *)(a2 + 16);
  if ( ((v31 - 1) & *a3) == 0 )
  {
    goto LABEL_21;
  }
  if ( (*(_DWORD *)(a2 + 60) & 2) != 0 )
  {
    return 3221226016LL;
  }
  *a3 &= -v31;
LABEL_21:
  v32 = *(_QWORD *)(a2 + 24);
  *(_QWORD *)(a2 + 32) = v32;
  v33 = v32;
  if ( (v32 & 0xFFF) != 0 )
  {
    v33 = v32 + 4096 - (unsigned int)(v32 & 0xFFF);
    if ( v33 >= v32 )
    {
      *(_QWORD *)(a2 + 24) = v33;
      goto LABEL_22;
    }
    return 3221225503LL;
  }
LABEL_22:
  v34 = a3;
  v35 = *(_QWORD *)(a2 + 8);
  if ( (*(_DWORD *)(a2 + 60) & 1) == 0 )
  {
    v34 = (unsigned __int64 *)a2;
  }
  if ( *v34 > v35 )
  {
    return 3221225485LL;
  }
  if ( v35 - *v34 + 1 < v33 )
  {
    return (unsigned int)((*(_DWORD *)(a2 + 60) & 1) != 0) - 1073741801;
  }
  if ( a4 > v32 && (*(_DWORD *)(a2 + 40) & 0x2000) == 0 )
  {
    return 3221225485LL;
  }
  if ( v32 > *(_QWORD *)(a1 + 48) && (*(_DWORD *)(a2 + 40) & 0x2000) == 0 )
  {
    return 3221225503LL;
  }
  v36 = *(_DWORD *)(a2 + 40);
  if ( (v36 & 0x2000) != 0 && (*(_DWORD *)(a1 + 60) & 0x44) == 0 )
  {
    return 3221225550LL;
  }
  if ( (v36 & 0x800000) != 0 && ((*(_DWORD *)(a1 + 56) & 0x20) == 0 || (v36 & 0x20000000) != 0)
    || (*(_DWORD *)(a2 + 64) & 0x4000000) != 0
    && ((*(_DWORD *)(v16 + 56) & 0x420) != 0
     || (v36 & 0xFFFFDFFF) != 0
     || (*(_DWORD *)(a2 + 60) & 1) == 0
     || *a3 != (*a3 & 0xFFFFFFFFFFFFF000uLL)
     || !v54) )
  {
    return 3221225485LL;
  }
  v37 = *(_DWORD *)(a2 + 44);
  if ( (*(_WORD *)(v18 + 12) & 0x2000) != 0 )
  {
    v37 = v37 & 0xFFFFF9FF | 0x200;
    *(_DWORD *)(a2 + 44) = v37;
  }
  if ( _bittest16((const signed __int16 *)(v18 + 12), 0xCu) )
  {
    v37 = v37 & 0xFFFFF9FF | 0x400;
    *(_DWORD *)(a2 + 44) = v37;
  }
  ProtectionMask = MiMakeProtectionMask(v37, 0x2000LL);
  if ( ProtectionMask == -1 )
  {
    return 3221225541LL;
  }
  v42 = *(_QWORD *)(a2 + 96);
  if ( (*(_DWORD *)(v42 + 1872) & 0x100) != 0
    && (*(_DWORD *)(&KeGetCurrentThread()[1].SwapListEntry + 1) & 0x40000) == 0 )
  {
    if ( (*(_DWORD *)(a1 + 56) & 0x20) != 0 )
    {
      *(_DWORD *)(a2 + 40) &= ~0x20000000u;
    }
    else
    {
      LOBYTE(v38) = (*(_DWORD *)(a2 + 64) & 0x20000000) == 0;
      if ( ((unsigned __int8)v38 & ((ProtectionMask & 2) != 0)) != 0 )
      {
        return MiArbitraryCodeBlocked(*(_QWORD *)(a2 + 96));
      }
    }
  }
  if ( (_KPROCESS *)v42 != v41 )
  {
    KeStackAttachProcess(v41, &ApcState);
    v8 = 1;
  }
  v44 = MiValidateVadMetadataFlags(a2, v38, v42, v40);
  if ( v44 < 0 )
  {
    goto LABEL_44;
  }
  v45 = *(_DWORD *)(v16 + 56);
  if ( (v45 & 0x400) != 0 )
  {
    v46 = MiMapViewOfPhysicalSection(v43, a3, a5, ProtectionMask);
  }
  else
  {
    if ( (v45 & 0x20) != 0 )
    {
      while ( 1 )
      {
        v52 = (void *)*a3;
        v44 = MiMapViewOfImageSection(v16, a2, (unsigned __int64 *)&v52, a5, a1, a6, ProtectionMask, 0);
        v49 = *(_DWORD *)(a2 + 40);
        if ( (v49 & 0x20000000) == 0 )
        {
          break;
        }
        *(_DWORD *)(a2 + 40) = v49 & 0xDFFFFFFF;
        if ( v44 >= 0 )
        {
          if ( v44 != 1073741838 && (int)MiFinalizeLagePageImageMapping(v16, a2, v52, a5, a1, a6, ProtectionMask) >= 0 )
          {
            v44 = 1073741827;
            goto LABEL_73;
          }
          MiUnmapViewOfSection(PROCESS, (__int64)v52, 0, 0);
        }
      }
      if ( v44 < 0 )
      {
        goto LABEL_44;
      }
LABEL_73:
      *a3 = (unsigned __int64)v52;
      goto LABEL_44;
    }
    v46 = MiMapViewOfDataSection(v16, a2, a3, a5, a1, a6, ProtectionMask, v55);
  }
  v44 = v46;
LABEL_44:
  if ( v8 )
  {
    KiUnstackDetachProcess((__int64)&ApcState, 0);
  }
  return (unsigned int)v44;
}
