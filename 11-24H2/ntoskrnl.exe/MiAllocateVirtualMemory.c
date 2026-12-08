/*
 * XREFs of MiAllocateVirtualMemory
 * Callers:
 *     MiAllocateVirtualMemoryCommon
 *     MmAllocateUserStack
 *     MmCommitDecommitSecuredMemory
 *     MmStoreAllocateVirtualMemory
 *     NtAllocateVirtualMemory
 * Callees:
 *     __security_check_cookie
 *     EtwTiLogAllocExecVm
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MiAllowProtectionChange
 *     MiCheckSecuredVad
 *     MiCommitEnclavePages
 *     MiCommitExistingVad
 *     MiCommitFileBackedSection
 *     MiCommitPagefileBackedSection
 *     MiCommitVadMetadataBits
 *     MiGetControlAreaPartition
 *     MiGetProcessPartition
 *     MiGetVadPageSize
 *     MiLocateLockedVadEvent
 *     MiLogMemResetInfo
 *     MiMakeProtectionMask
 *     MiObtainReferencedVadEx
 *     MiReserveUserMemory
 *     MiResetVirtualMemory
 *     MiUnlockAndDereferenceVad
 *     MiVadSupportsPrivateCommit
 *     MiValidateVadMetadataFlags
 *     MmProtectVirtualMemory
 *     PerfInfoLogVirtualAlloc
 *     SeSinglePrivilegeCheck
 */

__int64 __fastcall MiAllocateVirtualMemory(__int64 a1, __int64 *a2, __int64 *a3, __int64 a4, __int64 *a5)
{
  __int64 *v5; // r15
  __int64 *v6; // r14
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned int ProtectionMask; // r12d
  _KPROCESS *v13; // rcx
  struct _LIST_ENTRY *v14; // rsi
  int v15; // edx
  int v16; // eax
  __int16 v17; // cx
  __int64 *v18; // r10
  int v19; // eax
  unsigned __int64 v20; // r13
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rcx
  int Flink; // edx
  int v24; // ecx
  __int64 v25; // r14
  int v26; // ecx
  int v27; // edx
  unsigned int v28; // r9d
  __int64 v29; // r8
  int v30; // eax
  int v32; // eax
  __int64 v33; // r8
  int v34; // r8d
  ULONG_PTR v35; // rcx
  unsigned int v36; // edx
  int v37; // r8d
  int v38; // eax
  unsigned int v39; // edx
  unsigned int v40; // ecx
  int v41; // r9d
  __int16 *v42; // rax
  __int64 v43; // r8
  int v44; // r9d
  __int64 ProcessPartition; // rax
  __int64 *v46; // r10
  __int64 v47; // r8
  __int64 VadPageSize; // rax
  __int64 v49; // [rsp+20h] [rbp-91h]
  int v50; // [rsp+20h] [rbp-91h]
  __int64 v51; // [rsp+28h] [rbp-89h]
  __int64 v52; // [rsp+28h] [rbp-89h]
  int v53; // [rsp+30h] [rbp-81h]
  char v54; // [rsp+38h] [rbp-79h]
  int v55; // [rsp+60h] [rbp-51h] BYREF
  __int16 v56[2]; // [rsp+64h] [rbp-4Dh] BYREF
  __int64 v57; // [rsp+68h] [rbp-49h] BYREF
  int v58; // [rsp+70h] [rbp-41h] BYREF
  __int64 v59; // [rsp+78h] [rbp-39h] BYREF
  __int64 *v60; // [rsp+80h] [rbp-31h] BYREF
  __int64 v61[2]; // [rsp+88h] [rbp-29h] BYREF
  _OWORD v62[3]; // [rsp+98h] [rbp-19h] BYREF

  v5 = a5;
  v6 = a3;
  LODWORD(a3) = 0;
  v59 = a4;
  v60 = a2;
  v61[0] = (__int64)a5;
  v58 = 0;
  if ( !v6 )
  {
    v6 = 0LL;
  }
  v56[0] = 0;
  *a5 = 0LL;
  v57 = 0LL;
  LOBYTE(v8) = 0;
  memset(v62, 0, sizeof(v62));
  if ( (unsigned __int64)a2 >= 2 )
  {
    if ( (*(_DWORD *)(*a2 + 4) & 0x80u) != 0
      && ((*(_BYTE *)(a1 + 112) & 0x10) == 0 || (*(_DWORD *)(a1 + 40) & 0x20400000) != 0x20000000) )
    {
      v55 = -1073741811;
      goto LABEL_48;
    }
    ProcessPartition = MiGetProcessPartition(*(_QWORD *)(a1 + 88));
    if ( *v46 == ProcessPartition )
    {
      v46 = a3;
    }
    v60 = v46;
  }
  v8 = 2;
  if ( *(_QWORD *)(a1 + 8) - *(_QWORD *)a1 + 1LL != *(_QWORD *)(a1 + 24) )
  {
    v8 = (unsigned int)a3;
  }
  ProtectionMask = MiMakeProtectionMask(*(_DWORD *)(a1 + 44));
  if ( ProtectionMask == -1 )
  {
    v55 = -1073741755;
LABEL_48:
    v14 = (struct _LIST_ENTRY *)v6;
    goto LABEL_49;
  }
  v13 = *(_KPROCESS **)(a1 + 88);
  if ( *(_KPROCESS **)(a1 + 96) != v13 )
  {
    KiStackAttachProcess(v13, 0, (__int64)v62);
    v8 |= 1u;
  }
  v55 = MiValidateVadMetadataFlags(a1, v9, v10, v11);
  v14 = (struct _LIST_ENTRY *)v6;
  if ( v55 < 0 )
  {
    goto LABEL_49;
  }
  if ( (*(_DWORD *)(a1 + 64) & 0x4000000) != 0 && (v8 & 2) == 0 )
  {
    goto LABEL_96;
  }
  v15 = *(_DWORD *)(a1 + 40);
  if ( (v15 & 0x40000000) != 0 && !*(_QWORD *)(*(_QWORD *)(a1 + 88) + 1600LL) )
  {
    v55 = -1073741811;
    goto LABEL_49;
  }
  v16 = *(_DWORD *)(a1 + 112) & 0x1A;
  if ( v16 )
  {
    if ( (v16 & 2) != 0 )
    {
      v47 = 0xFFFFLL;
    }
    else if ( (v16 & 8) != 0 )
    {
      v47 = 0x1FFFFFLL;
    }
    else
    {
      v47 = -1LL;
      if ( (v16 & 0x10) != 0 )
      {
        v47 = 0x3FFFFFFFLL;
      }
    }
    if ( ((*(_QWORD *)(a1 + 8) + 1LL) & v47) == 0 && (v47 & *(_QWORD *)a1) == 0 )
    {
      if ( (v15 & 0x20400000) == 0x400000 )
      {
        goto LABEL_15;
      }
      goto LABEL_14;
    }
LABEL_96:
    v55 = -1073741811;
    goto LABEL_49;
  }
  if ( (v15 & 0x20400000) == 0x20000000 )
  {
LABEL_14:
    v8 |= 0x10u;
  }
LABEL_15:
  if ( v8 >= 0x10 && !SeSinglePrivilegeCheck(SeLockMemoryPrivilege, *(_BYTE *)(a1 + 57)) )
  {
    v55 = -1073741727;
    goto LABEL_49;
  }
  v17 = *(_WORD *)MiGetProcessPartition(*(_QWORD *)(a1 + 88));
  v19 = *(_DWORD *)(a1 + 40);
  v56[0] = v17;
  if ( (v19 & 0x2000) != 0 )
  {
    v55 = MiReserveUserMemory(a1, v18, ProtectionMask, (unsigned __int64 *)&v57, v56);
    if ( v55 >= 0 )
    {
      goto LABEL_38;
    }
LABEL_49:
    if ( !v14 )
    {
      goto LABEL_50;
    }
    goto LABEL_55;
  }
  if ( (v19 & 0x40000000) != 0 )
  {
    v55 = -1073741811;
    goto LABEL_49;
  }
  if ( *(_QWORD *)(a1 + 72) )
  {
    v55 = -1073741811;
    goto LABEL_49;
  }
  v20 = *(_QWORD *)(a1 + 8);
  v21 = *(_QWORD *)a1;
  v57 = *(_QWORD *)a1;
  if ( !v6 )
  {
    v14 = MiObtainReferencedVadEx(v21, 0, &v55);
  }
  if ( !v14 )
  {
    if ( v55 == -1073741664 )
    {
      v55 = -1073741800;
    }
    goto LABEL_50;
  }
  if ( v20 >> 12 > (HIDWORD(v14[1].Blink) | ((unsigned __int64)BYTE1(v14[2].Flink) << 32)) )
  {
    v55 = -1073741800;
    goto LABEL_55;
  }
  if ( ((__int64)v14[3].Flink & 0x4200000) != 0x4200000 && *(_DWORD *)(a1 + 48) )
  {
    v55 = -1073741800;
    goto LABEL_55;
  }
  v5 = (__int64 *)v61[0];
  v22 = v57;
  *(_QWORD *)v61[0] = v57;
  Flink = (int)v14[3].Flink;
  if ( (Flink & 0xC200000) != 0x8200000 )
  {
LABEL_26:
    if ( !(unsigned int)MiVadSupportsPrivateCommit((__int64)v14) )
    {
      if ( ((__int64)v14[3].Flink & 0xA00000) != 0xA00000 )
      {
        v55 = -1073741800;
        goto LABEL_55;
      }
      VadPageSize = MiGetVadPageSize((__int64)v14);
      if ( (((VadPageSize << 12) - 1) & (v57 | (v20 + 1))) != 0 )
      {
        v55 = -1073741811;
        goto LABEL_55;
      }
    }
    if ( (HIDWORD(v14[3].Flink) | ((unsigned __int64)BYTE2(v14[2].Flink) << 32)) >= 0x7FFFFFFFDLL )
    {
      v55 = -1073741800;
      MiUnlockAndDereferenceVad((ULONG_PTR)v14);
LABEL_50:
      if ( (WORD2(PerfGlobalGroupMask[0]) & 0x8000) != 0
        && (*(_DWORD *)(a1 + 40) & 0x1000000) != 0
        && v55 == -1073740748 )
      {
        MiLogMemResetInfo(v57, *(_QWORD *)(a1 + 24), 0);
      }
      if ( (v8 & 1) != 0 )
      {
        KiUnstackDetachProcess((__int64)v62, 0);
      }
      return (unsigned int)v55;
    }
    if ( ((__int64)v14[3].Flink & 0x70) != 0x40 )
    {
      goto LABEL_29;
    }
    v36 = *(_DWORD *)(a1 + 44) & 0xFFFFF9FF;
    *(_DWORD *)(a1 + 44) = v36;
    v37 = (__int64)v14[3].Flink & 0xC00;
    if ( ((__int64)v14[3].Flink & 0x380) != 0 && v37 == 3072 )
    {
      v36 |= 0x400u;
    }
    else
    {
      if ( v37 != 1024 )
      {
        goto LABEL_77;
      }
      v36 |= 0x200u;
    }
    *(_DWORD *)(a1 + 44) = v36;
LABEL_77:
    ProtectionMask = MiMakeProtectionMask(v36);
    if ( ProtectionMask == -1 )
    {
      goto LABEL_78;
    }
LABEL_29:
    v24 = *(_DWORD *)(a1 + 40);
    if ( (v24 & 0x1080000) != 0 )
    {
      v32 = MiResetVirtualMemory(*(_QWORD *)(a1 + 96), v57, v20, (ULONG_PTR)v14, v24, *(_BYTE *)(a1 + 57));
    }
    else
    {
      if ( (ProtectionMask & 2) != 0 )
      {
        v55 = MiAllowProtectionChange(
                *(_QWORD *)(a1 + 88),
                *(_QWORD *)(a1 + 96),
                (ULONG_PTR)v14,
                ProtectionMask,
                v57,
                v20);
        if ( v55 < 0 )
        {
          goto LABEL_55;
        }
        if ( ((__int64)v14[3].Flink & 0x100) != 0 )
        {
          v38 = *(_DWORD *)(a1 + 120);
          if ( (v38 & 2) == 0 )
          {
            v38 &= ~1u;
            *(_DWORD *)(a1 + 120) = v38;
          }
          if ( (v38 & 8) == 0 )
          {
            *(_DWORD *)(a1 + 120) = v38 & 0xFFFFFFFB;
          }
        }
        v25 = v59;
        if ( *(_DWORD *)(a1 + 120) )
        {
          if ( ((__int64)v14[3].Flink & 8) != 0 )
          {
            v55 = MiCheckSecuredVad((ULONG_PTR)v14, v57, *(_QWORD *)(a1 + 24), ProtectionMask, *(_BYTE *)(a1 + 57), v59);
            if ( v55 < 0 )
            {
              goto LABEL_55;
            }
            LOBYTE(v8) = v8 | 4;
          }
          v34 = *(_DWORD *)(a1 + 120);
          v61[0] = v57;
          v61[1] = v20;
          v55 = MiCommitVadMetadataBits((__int64)v14, (unsigned __int64 *)v61, v34);
          if ( v55 < 0 )
          {
            goto LABEL_55;
          }
          LOBYTE(v8) = v8 | 0x20;
        }
      }
      else
      {
        v25 = v59;
      }
      v26 = (int)v14[3].Flink;
      v27 = *(_DWORD *)(a1 + 44);
      if ( (v26 & 0x200000) != 0 )
      {
        if ( (v27 & 0x88) == 0 )
        {
          if ( (v26 & 0x70) == 0x40 && (v27 & 0xFFFFF9F9) != 0 )
          {
            v55 = -1073741755;
            goto LABEL_55;
          }
          if ( (v26 & 8) != 0 )
          {
            if ( MiLocateLockedVadEvent((__int64)v14, 64) )
            {
              v55 = -1073741755;
              goto LABEL_55;
            }
            v55 = MiCheckSecuredVad(v35, v57, *(_QWORD *)(a1 + 24), ProtectionMask, *(_BYTE *)(a1 + 57), v25);
            if ( v55 < 0 )
            {
              goto LABEL_55;
            }
          }
          v28 = *(_DWORD *)(a1 + 44);
          v29 = *(_QWORD *)(a1 + 24);
          v54 = *(_BYTE *)(a1 + 56);
          v53 = *(_DWORD *)(a1 + 52);
          v52 = *(_QWORD *)(a1 + 112);
          v50 = *(_DWORD *)(a1 + 48);
          v58 = 0;
          MiCommitExistingVad((ULONG_PTR)v14, v57, v29, v28, v50, v52, v53, v54, v60, &v58, v56);
          v55 = v30;
          if ( v30 >= 0 )
          {
            MiUnlockAndDereferenceVad((ULONG_PTR)v14);
            if ( v58 )
            {
              v39 = *(_DWORD *)(a1 + 44);
              v60 = (__int64 *)v57;
              v40 = v39 | 0x40000000;
              v61[0] = *(_QWORD *)(a1 + 24);
              LODWORD(v59) = 0;
              if ( (v8 & 0x20) == 0 )
              {
                v40 = v39;
              }
              MmProtectVirtualMemory(
                *(_QWORD *)(a1 + 96),
                *(_QWORD *)(a1 + 88),
                (unsigned __int64 *)&v60,
                v61,
                v40,
                &v59);
            }
            goto LABEL_38;
          }
LABEL_55:
          MiUnlockAndDereferenceVad((ULONG_PTR)v14);
          goto LABEL_50;
        }
LABEL_78:
        v55 = -1073741755;
        goto LABEL_55;
      }
      if ( (v27 & 0x600) != 0 )
      {
        v55 = -1073741755;
        goto LABEL_55;
      }
      if ( (v26 & 8) != 0 && (v8 & 4) == 0 )
      {
        v55 = MiCheckSecuredVad((ULONG_PTR)v14, v57, *(_QWORD *)(a1 + 24), ProtectionMask, *(_BYTE *)(a1 + 57), v25);
        if ( v55 < 0 )
        {
          goto LABEL_55;
        }
      }
      v56[0] = *(_WORD *)MiGetControlAreaPartition((__int64)v14[4].Blink->Flink);
      if ( *(_QWORD *)(v33 + 64) )
      {
        v32 = MiCommitFileBackedSection(a1, (ULONG_PTR)v14, v25);
      }
      else
      {
        v32 = MiCommitPagefileBackedSection(a1, (__int64)v14);
      }
    }
    goto LABEL_54;
  }
  if ( (Flink & 0x70) != 0x30 )
  {
    if ( (*(_DWORD *)(a1 + 64) & 0x10000000) == 0 )
    {
      v55 = -1073741664;
      goto LABEL_55;
    }
    goto LABEL_26;
  }
  v32 = MiCommitEnclavePages(v22, (__int64)v14, v22, v20, *(_DWORD *)(a1 + 40), ProtectionMask);
LABEL_54:
  v55 = v32;
  if ( v32 < 0 )
  {
    goto LABEL_55;
  }
  MiUnlockAndDereferenceVad((ULONG_PTR)v14);
LABEL_38:
  if ( (WORD2(PerfGlobalGroupMask[0]) & 0x8000) != 0 )
  {
    v41 = *(_DWORD *)(a1 + 40);
    if ( (v41 & 0x3000) != 0 )
    {
      v42 = (__int16 *)MiGetProcessPartition(*(_QWORD *)(a1 + 88));
      if ( (*(_BYTE *)(a1 + 64) & 1) != 0 )
      {
        v44 = 0x2000;
      }
      PerfInfoLogVirtualAlloc(v57, *(_QWORD *)(a1 + 24), v43, v44, *v42, v56[0]);
    }
    else if ( (v41 & 0x1080000) != 0 )
    {
      MiLogMemResetInfo(v57, *(_QWORD *)(a1 + 24), v41);
    }
  }
  if ( (v8 & 1) != 0 )
  {
    KiUnstackDetachProcess((__int64)v62, 0);
  }
  if ( (ProtectionMask & 2) != 0 )
  {
    LODWORD(v51) = *(_DWORD *)(a1 + 44);
    LODWORD(v49) = *(_DWORD *)(a1 + 40);
    EtwTiLogAllocExecVm(*(_QWORD *)(a1 + 88), *(_BYTE *)(a1 + 57), v57, *(_QWORD *)(a1 + 32), v49, v51);
  }
  *v5 = v57;
  return (unsigned int)v55;
}
