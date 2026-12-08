/*
 * XREFs of MiMapViewOfPhysicalSection
 * Callers:
 *     MiMapViewOfSection
 * Callees:
 *     ExFreePoolWithTag
 *     LOCK_ADDRESS_SPACE
 *     MiAdvanceVadHint
 *     MiAllocatePool
 *     MiCommitVadMetadataBits
 *     MiDeleteVad
 *     MiDereferenceIoPages
 *     MiInsertVadCharges
 *     MiInsertViewOfPhysicalSection
 *     MiIsPfn
 *     MiIsVaRangeAvailable
 *     MiLockVad
 *     MiProtectionToCacheAttribute
 *     MiReferenceIoPages
 *     MiReferenceVad
 *     MiSanitizePage
 *     MiSelectUserAddress
 *     MiUnlockVad
 *     MiUpdateVadStartVpn
 *     UNLOCK_ADDRESS_SPACE_UNORDERED
 */

__int64 __fastcall MiMapViewOfPhysicalSection(__int64 a1, unsigned __int64 *a2, _QWORD *a3, unsigned int a4)
{
  int v4; // eax
  __int64 v9; // r15
  struct _KTHREAD *CurrentThread; // r13
  _DWORD *Pool; // rax
  ULONG_PTR v12; // rbx
  int v13; // ecx
  unsigned __int64 v14; // rsi
  __int64 v15; // rcx
  int inserted; // ebp
  unsigned __int64 v17; // rbp
  unsigned __int64 v18; // r14
  unsigned __int64 v19; // rbp
  __int64 v20; // rcx
  __int64 v21; // rax
  int v22; // eax
  unsigned __int64 v23; // r9
  unsigned __int64 v24; // rbp
  unsigned __int64 v25; // r12
  __int64 v26; // rax
  int v28; // edi
  __int64 v29; // rax
  __int64 v30; // r14
  ULONG_PTR v31; // rdi
  __int64 v32; // rax
  __int64 v33; // [rsp+50h] [rbp-78h]
  unsigned __int64 v34; // [rsp+58h] [rbp-70h]
  unsigned __int64 v35; // [rsp+60h] [rbp-68h]
  unsigned __int64 v36; // [rsp+60h] [rbp-68h]
  unsigned __int64 v37; // [rsp+68h] [rbp-60h]
  _QWORD *v38; // [rsp+70h] [rbp-58h] BYREF
  unsigned __int64 v39; // [rsp+78h] [rbp-50h]
  unsigned __int64 v40; // [rsp+80h] [rbp-48h]
  unsigned __int64 v41; // [rsp+D0h] [rbp+8h] BYREF
  unsigned __int64 *v42; // [rsp+D8h] [rbp+10h]
  _QWORD *v43; // [rsp+E0h] [rbp+18h]

  v43 = a3;
  v42 = a2;
  v4 = *(_DWORD *)(a1 + 64);
  v41 = 0LL;
  if ( (v4 & 2) != 0 || *(_QWORD *)(a1 + 72) )
  {
    return 3221225485LL;
  }
  v9 = *(_QWORD *)(a1 + 88);
  if ( (a4 & 0xFFFFFFF8) == 0x10 || (a4 & 5) == 5 || a4 == 24 )
  {
    return 3221225541LL;
  }
  CurrentThread = KeGetCurrentThread();
  v38 = 0LL;
  Pool = MiAllocatePool(0x40uLL, 0x40uLL, 1818517846);
  v12 = (ULONG_PTR)Pool;
  if ( !Pool )
  {
    return 3221225626LL;
  }
  v13 = Pool[12];
  *((_QWORD *)Pool + 2) = -2LL;
  *((_QWORD *)Pool + 5) = 0LL;
  Pool[12] = (v13 & 0xFFFFFF8F | 0x10) ^ ((v13 & 0xFF8F | 0x10) ^ (unsigned __int16)((_WORD)a4 << 7)) & 0xF80 | 0x200000;
  v37 = -1LL;
  v14 = MiSanitizePage(*a3 >> 12);
  LOCK_ADDRESS_SPACE((__int64)CurrentThread, v9);
  if ( (*(_DWORD *)(v9 + 500) & 0x20) != 0 )
  {
    inserted = -1073741558;
    goto LABEL_23;
  }
  v15 = (unsigned __int16)*(_DWORD *)a3;
  if ( (*(_DWORD *)(a1 + 60) & 1) != 0 )
  {
    v18 = v15 + *a2;
    v17 = v18 + *(_QWORD *)(a1 + 24) - 1LL;
    if ( !(unsigned int)MiIsVaRangeAvailable(v9, v18, *(_QWORD *)(a1 + 24), *(_QWORD *)a1, *(_QWORD *)(a1 + 8)) )
    {
      inserted = -1073741800;
      goto LABEL_23;
    }
  }
  else
  {
    v35 = *(_QWORD *)(a1 + 24) + v15;
    inserted = MiSelectUserAddress(
                 *(_DWORD *)(a1 + 40),
                 *(_QWORD *)a1,
                 *(_QWORD *)(a1 + 8),
                 v35,
                 *(_QWORD *)(a1 + 16),
                 0LL,
                 a4,
                 0,
                 (__int64 *)&v38,
                 &v41);
    if ( inserted < 0 )
    {
      goto LABEL_23;
    }
    v17 = v41 + v35 - 1;
    v18 = (unsigned __int16)*(_DWORD *)v43 + v41;
  }
  v19 = v17 >> 12;
  v40 = v18 >> 12;
  v39 = v19;
  MiUpdateVadStartVpn(v12, v18 >> 12);
  v20 = *(unsigned __int8 *)(v12 + 32);
  v21 = *(unsigned int *)(v12 + 24);
  *(_BYTE *)(v12 + 33) = BYTE4(v19);
  *(_DWORD *)(v12 + 28) = v19;
  v36 = v14 + ((unsigned int)v19 | ((unsigned __int64)BYTE4(v19) << 32)) - (v21 | (v20 << 32));
  v22 = MiProtectionToCacheAttribute(a4);
  v33 = -1LL;
  v24 = v14;
  v25 = 0LL;
  LODWORD(v41) = v22;
  while ( 1 )
  {
    v34 = v24;
    if ( v24 > v23 )
    {
      break;
    }
    if ( (unsigned int)MiIsPfn(v24) )
    {
      v26 = v33;
    }
    else
    {
      v26 = v24;
      if ( v25 )
      {
        v26 = v33;
      }
      ++v25;
      v33 = v26;
      if ( v24 != v36 )
      {
        goto LABEL_16;
      }
    }
    if ( v25 )
    {
      inserted = MiReferenceIoPages(1, v26, v25, v41, 0LL, 0LL);
      if ( inserted < 0 )
      {
        goto LABEL_23;
      }
      v29 = v33;
      v33 = -1LL;
      v24 = v34;
      v37 = v25 + v29 - 1;
      v25 = 0LL;
    }
LABEL_16:
    v23 = v36;
    ++v24;
  }
  inserted = MiInsertVadCharges(v12, v9);
  if ( inserted < 0 )
  {
LABEL_23:
    UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)CurrentThread, v9);
    if ( v37 != -1LL )
    {
      v30 = -1LL;
      v31 = 0LL;
      while ( v14 <= v37 )
      {
        if ( (unsigned int)MiIsPfn(v14) )
        {
          goto LABEL_45;
        }
        v32 = v14;
        if ( v31 )
        {
          v32 = v30;
        }
        ++v31;
        v30 = v32;
        if ( v14 == v37 )
        {
LABEL_45:
          if ( v31 )
          {
            MiDereferenceIoPages(1, v30, v31);
            v31 = 0LL;
            v30 = -1LL;
          }
        }
        ++v14;
      }
    }
    ExFreePoolWithTag((PVOID)v12, 0);
    return (unsigned int)inserted;
  }
  MiInsertViewOfPhysicalSection(v9, v12, v14);
  if ( v38 )
  {
    MiAdvanceVadHint(v40, v39, v38);
  }
  if ( !*(_DWORD *)(a1 + 120) )
  {
    UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)CurrentThread, v9);
    goto LABEL_22;
  }
  MiLockVad((__int64)CurrentThread, v12);
  UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)CurrentThread, v9);
  v28 = MiCommitVadMetadataBits(v12, 0LL, *(_DWORD *)(a1 + 120));
  if ( v28 >= 0 )
  {
    MiUnlockVad((__int64)CurrentThread, v12);
LABEL_22:
    *v42 = v18;
    return 0LL;
  }
  else
  {
    MiReferenceVad(v12);
    MiDeleteVad(v12, 0LL);
    return (unsigned int)v28;
  }
}
