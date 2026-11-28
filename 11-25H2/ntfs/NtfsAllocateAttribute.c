/*
 * XREFs of NtfsAllocateAttribute @ 0x14013E21C
 * Callers:
 *     NtfsRenameAttributePriv @ 0x1400C1064 (NtfsRenameAttributePriv.c)
 *     NtfsCreateAttribute @ 0x14013F580 (NtfsCreateAttribute.c)
 *     NtfsCreateNonresidentWithValue @ 0x140142A28 (NtfsCreateNonresidentWithValue.c)
 *     PushIndexRoot @ 0x1401AD688 (PushIndexRoot.c)
 *     NtfsInitializeDeletedDirectory @ 0x140224748 (NtfsInitializeDeletedDirectory.c)
 * Callees:
 *     NtfsSnapshotScbInternal @ 0x1400178A0 (NtfsSnapshotScbInternal.c)
 *     NtfsConditionallyUpdateQuota @ 0x140031C94 (NtfsConditionallyUpdateQuota.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x140042AE4 (McTemplateU0pp_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsAllocateClusters @ 0x140133190 (NtfsAllocateClusters.c)
 *     NtfsAddAllocation @ 0x1401965F0 (NtfsAddAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1401B1350 (NtfsCreateAttributeWithAllocation.c)
 */

char __fastcall NtfsAllocateAttribute(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int16 a5,
        char a6,
        unsigned __int8 a7,
        __int64 a8,
        _QWORD *a9)
{
  __int64 v11; // rdi
  int v12; // edx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rax
  unsigned int v16; // r8d
  _QWORD *v17; // r12
  char v18; // r14
  int v19; // ecx
  __int64 *v20; // rax
  __int64 *v21; // rdx
  __int64 *v22; // r8
  __int64 v23; // rcx
  signed __int64 v24; // r9
  signed __int64 v25; // rdx
  __int64 v26; // rcx
  unsigned int v27; // edx
  __int64 v28; // rdi
  __int64 v29; // rsi
  char AttributeWithAllocation; // al
  __int64 v31; // rcx
  char v32; // si
  _QWORD v34[12]; // [rsp+40h] [rbp-60h] BYREF
  char v35; // [rsp+A0h] [rbp+0h]
  char v36; // [rsp+A1h] [rbp+1h]
  unsigned int v37; // [rsp+A4h] [rbp+4h]
  __int64 v38; // [rsp+A8h] [rbp+8h] BYREF
  __int64 v39; // [rsp+B0h] [rbp+10h] BYREF
  __int64 v40; // [rsp+B8h] [rbp+18h]
  __int64 v41; // [rsp+C0h] [rbp+20h]

  v41 = a4;
  v37 = a3;
  v38 = 0LL;
  v11 = *(_QWORD *)(a2 + 184);
  v40 = v11;
  v39 = *(int *)(*(_QWORD *)(v11 + 96) + 360LL);
  if ( a3 != 128 )
    goto LABEL_9;
  v12 = *(_DWORD *)(a2 + 452);
  if ( v12 )
  {
    v13 = v12 - 1;
    v14 = -v12;
  }
  else
  {
    if ( (a5 & 0x80FF) == 0 )
      goto LABEL_9;
    v15 = *(_QWORD *)(a2 + 192);
    v16 = *(_DWORD *)(v15 + 4808);
    if ( v16 >= 16 << *(_DWORD *)(v15 + 488) )
      v16 = 16 << *(_DWORD *)(v15 + 488);
    v13 = (int)(v16 - 1);
    v14 = -v16;
  }
  a8 = v14 & (a8 + v13);
LABEL_9:
  v17 = a9;
  if ( a9 )
  {
    v18 = 1;
    v35 = 1;
  }
  else
  {
    v35 = 0;
    v17 = v34;
    memset(v34, 0, 0x58uLL);
    v18 = 1;
  }
  v19 = *(_DWORD *)(a2 + 200);
  if ( (v19 & 0x200) != 0 )
    goto LABEL_44;
  if ( *(_BYTE *)(a2 + 460) || (*(_DWORD *)(a2 + 512) & 1) != 0 )
  {
    v20 = (__int64 *)(a2 + 464);
    *(_QWORD *)(a2 + 464) = 0LL;
  }
  else
  {
    v20 = (__int64 *)(a2 + 464);
  }
  v21 = v20;
  if ( (v19 & 0x20000) != 0 && *(__int64 *)(a2 + 24) > 0 && *v20 > 0 )
  {
    *v20 = 0LL;
    v21 = (__int64 *)(a2 + 464);
  }
  *(_QWORD *)(a2 + 24) = 0LL;
  v22 = v21;
  if ( (v19 & 0x20000) != 0 && *(__int64 *)(a2 + 32) < 0 )
  {
    v23 = 0LL;
    if ( *v21 <= 0 )
      v23 = *v21;
    if ( v23 > *(_QWORD *)(a2 + 40) )
    {
      if ( (*(_DWORD *)(a2 + 200) & 0x20000) != 0 )
      {
        v24 = *v21;
        if ( *v21 < v23 )
        {
LABEL_34:
          *(_QWORD *)(a2 + 464) = v23;
          goto LABEL_35;
        }
        if ( *(_QWORD *)(a2 + 40) > v23 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) )
          {
            if ( v23 == 0x7FFFFFFFFFFFFFFFLL )
            {
              *(_QWORD *)(a2 + 464) = 0x7FFFFFFFFFFFFFFFLL;
            }
            else
            {
              v25 = (v23 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v25 < v24 )
                *(_QWORD *)(a2 + 464) = v25;
            }
            goto LABEL_35;
          }
          goto LABEL_34;
        }
      }
LABEL_35:
      *(_QWORD *)(a2 + 40) = v23;
      v22 = (__int64 *)(a2 + 464);
    }
  }
  *(_QWORD *)(a2 + 32) = 0LL;
  *(_DWORD *)(a2 + 200) = *(_DWORD *)(a2 + 200);
  if ( (*(_DWORD *)(a2 + 200) & 0x20000) != 0 )
  {
    if ( *v22 >= 0 )
    {
      if ( *(__int64 *)(a2 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) || *v22 > 0) )
        *(_QWORD *)(a2 + 464) = 0LL;
    }
    else
    {
      *v22 = 0LL;
    }
  }
  *(_QWORD *)(a2 + 40) = 0LL;
LABEL_44:
  NtfsSnapshotScbInternal((_QWORD *)a1, a2, 1);
  if ( (*(_DWORD *)(a2 + 200) & 0x220) != 0x220 )
    _InterlockedOr((volatile signed __int32 *)(a2 + 200), 0x220u);
  v26 = *(_QWORD *)(*(_QWORD *)(v11 + 96) + 48LL);
  v27 = v37;
  if ( v11 == *(_QWORD *)(v26 + 184) && v37 == 32 )
  {
    a8 = 0x40000LL;
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 2) != 0 )
    {
      McTemplateU0pp_EtwWriteTransfer(v26, &allocsup_c1672, a1, a2);
      v27 = v37;
    }
  }
  v28 = (a8 + *(unsigned int *)(*(_QWORD *)(v11 + 96) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(v11 + 96) + 488LL);
  v38 = v28;
  *(_QWORD *)(a2 + 472) = 0LL;
  if ( a8 )
  {
    *(_QWORD *)(*(_QWORD *)(a2 + 496) + 64LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)(a2 + 496) + 72LL) = 0x7FFFFFFFFFFFFFFFLL;
    v34[10] = &v38;
    LOBYTE(v34[9]) = 0;
    LOBYTE(v34[8]) = 0;
    LOBYTE(v34[7]) = 0;
    v34[6] = 0LL;
    v34[5] = v38;
    LOBYTE(v34[4]) = v27 != 128;
    v29 = v40;
    NtfsAllocateClusters(a1, *(_QWORD *)(v40 + 96), a2, 0LL, v27 != 128, v38, 0LL, 0, 0, 0, (__int64)&v38);
    v39 += v38 << *(_BYTE *)(*(_QWORD *)(v29 + 96) + 488LL);
  }
  else
  {
    v29 = v40;
  }
  if ( (*(_DWORD *)(a2 + 512) & 0x80u) != 0 )
    NtfsConditionallyUpdateQuota(a1, v29, (__int64)&v39, a7, 1);
  LOBYTE(v34[6]) = v35;
  LOBYTE(v34[5]) = a7;
  LOWORD(v34[4]) = a5;
  AttributeWithAllocation = NtfsCreateAttributeWithAllocation(a1, a2, v37, v41, v34[4], v34[5], v34[6], v17);
  v32 = AttributeWithAllocation;
  v36 = AttributeWithAllocation;
  if ( a6 && (!AttributeWithAllocation || v38 < v28) )
  {
    NtfsAddAllocation(a1, v28 - v38, 0, 0LL);
    v38 = v28;
    v32 = 1;
    v36 = 1;
  }
  if ( !v35 )
    NtfsCleanupAttributeContext(v31, v17);
  if ( !v32 || v28 > v38 )
    return 0;
  return v18;
}
