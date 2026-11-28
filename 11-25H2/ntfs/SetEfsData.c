/*
 * XREFs of SetEfsData @ 0x14014CC44
 * Callers:
 *     EfsFileControl @ 0x140129C10 (EfsFileControl.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x14001D160 (NtfsDecrementCloseCounts.c)
 *     _local_unwind_0 @ 0x14005AA82 (_local_unwind_0.c)
 *     EfspTraceLogAssert @ 0x1400BAFC0 (EfspTraceLogAssert.c)
 *     EfspCopyEfsKeyBlob @ 0x14012D69C (EfspCopyEfsKeyBlob.c)
 *     AllocateAndSetContextDataBlock @ 0x14014CA34 (AllocateAndSetContextDataBlock.c)
 *     GetKeyBlobBufferEx @ 0x14014D1A8 (GetKeyBlobBufferEx.c)
 *     SetKeyTable @ 0x14014D344 (SetKeyTable.c)
 *     EfspGetHeaderType @ 0x14014DE30 (EfspGetHeaderType.c)
 *     NtOfsMarkFileModified @ 0x14014E324 (NtOfsMarkFileModified.c)
 *     EfsGetEfsStreamInfo @ 0x14014E3B0 (EfsGetEfsStreamInfo.c)
 *     EfsReadEfsData @ 0x14014F144 (EfsReadEfsData.c)
 *     NtOfsCreateAttributeEx @ 0x14014FA48 (NtOfsCreateAttributeEx.c)
 *     NtOfsSetLength @ 0x140150ED0 (NtOfsSetLength.c)
 *     NtOfsPutData @ 0x140152970 (NtOfsPutData.c)
 *     NtOfsFlushAttribute @ 0x14026CBE8 (NtOfsFlushAttribute.c)
 *     EfspAquirePFileStream @ 0x140273C54 (EfspAquirePFileStream.c)
 *     EfsCleanup @ 0x1402834B0 (EfsCleanup.c)
 *     EfsSameContext @ 0x1402A7FC4 (EfsSameContext.c)
 */

__int64 __fastcall SetEfsData(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4,
        __int64 a5,
        PNPAGED_LOOKASIDE_LIST **a6,
        char a7,
        __int64 a8,
        int *a9,
        _BYTE *a10,
        PVOID *a11)
{
  char v11; // r14
  char v12; // di
  PNPAGED_LOOKASIDE_LIST *v14; // rbx
  int EfsData; // esi
  __int64 KeyBlobBuffer; // rax
  PNPAGED_LOOKASIDE_LIST **v17; // r14
  int v18; // eax
  __int64 v19; // r12
  unsigned int *v20; // rdi
  unsigned int v21; // r14d
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v25; // rdx
  unsigned __int64 v26; // rcx
  int v27; // ecx
  PNPAGED_LOOKASIDE_LIST **v28; // rdi
  _QWORD *v29; // r13
  PNPAGED_LOOKASIDE_LIST *v30; // r14
  unsigned int v31; // eax
  char *v32; // rcx
  _QWORD *v33; // rdi
  _DWORD *v35; // r14
  __int64 v36; // rcx
  int v37; // r8d
  unsigned int v38; // edi
  PNPAGED_LOOKASIDE_LIST **v39; // rdi
  PNPAGED_LOOKASIDE_LIST *v40; // r8
  PNPAGED_LOOKASIDE_LIST *v41; // r12
  unsigned int v42; // eax
  char *v43; // rcx
  PNPAGED_LOOKASIDE_LIST **v44; // rdi
  PVOID *v45; // r14
  PVOID v46; // r14
  _DWORD *v47; // rcx
  __int64 v48; // rcx
  __int64 v49; // [rsp+38h] [rbp-B8h] BYREF
  int v50; // [rsp+78h] [rbp-78h] BYREF
  int v51; // [rsp+7Ch] [rbp-74h] BYREF
  size_t Size; // [rsp+80h] [rbp-70h] BYREF
  PVOID P; // [rsp+88h] [rbp-68h] BYREF
  __int64 v54; // [rsp+90h] [rbp-60h]
  int v55; // [rsp+98h] [rbp-58h]
  __int64 v56; // [rsp+A0h] [rbp-50h]
  __int64 v57; // [rsp+A8h] [rbp-48h] BYREF
  __int64 *v58; // [rsp+B0h] [rbp-40h]
  PNPAGED_LOOKASIDE_LIST *v59; // [rsp+F8h] [rbp+8h] BYREF
  int v60; // [rsp+100h] [rbp+10h]
  int v61; // [rsp+108h] [rbp+18h]
  __int64 v62; // [rsp+110h] [rbp+20h]

  v62 = a4;
  v61 = a3;
  v60 = a2;
  v58 = &v49;
  v11 = a3;
  v12 = a2;
  LOBYTE(v59) = 0;
  v14 = 0LL;
  v54 = 0LL;
  EfsData = 0;
  v57 = 0LL;
  P = 0LL;
  LODWORD(Size) = 0;
  v50 = 0;
  v56 = 0LL;
  v51 = *a9;
  if ( (*(_DWORD *)(a1 + 8) & 2) != 0 )
  {
    KeyBlobBuffer = GetKeyBlobBufferEx(
                      *(unsigned int *)(*(_QWORD *)(a1 + 24) + 4LL),
                      *(unsigned int *)(*(_QWORD *)(a1 + 24) + 8LL));
    v14 = (PNPAGED_LOOKASIDE_LIST *)KeyBlobBuffer;
    v54 = KeyBlobBuffer;
    if ( !KeyBlobBuffer )
      return 3221225626LL;
    if ( !(unsigned __int8)SetKeyTable(KeyBlobBuffer, &v51, *(_QWORD *)(a1 + 24)) )
    {
      ExFreeToNPagedLookasideList(v14[9], v14);
      v37 = 3472;
LABEL_60:
      v38 = -1073741790;
LABEL_61:
      EfspTraceLogAssert(a1, 6, v37, v38);
      return v38;
    }
    if ( *(_DWORD *)(a1 + 4) == 1 )
    {
      v17 = (PNPAGED_LOOKASIDE_LIST **)*a11;
      if ( *a11 )
      {
        EfsData = EfsSameContext(v14, *v17, &v59);
        memset(v14 + 10, 0, *(unsigned int *)v14 - 87LL);
        ExFreeToNPagedLookasideList(v14[9], v14);
        v14 = 0LL;
        v54 = 0LL;
        if ( EfsData < 0 )
        {
          EfspTraceLogAssert(a1, 6, 3486, EfsData);
          return (unsigned int)EfsData;
        }
        if ( !(_BYTE)v59 )
        {
          if ( (*(_DWORD *)(a1 + 8) & 1) != 0 )
          {
            v38 = -1073741811;
            v37 = 3505;
            goto LABEL_61;
          }
          return 0LL;
        }
        v39 = a6;
        if ( a6 && !v17[1] )
        {
          v40 = (PNPAGED_LOOKASIDE_LIST *)(a6 + 2);
          v59 = (PNPAGED_LOOKASIDE_LIST *)(a6 + 2);
          a6[5] = *v17 + 10;
          *((_DWORD *)v39 + 12) = *(_DWORD *)*v17;
          v39[7] = (PNPAGED_LOOKASIDE_LIST *)(*v17)[7];
          v39[8] = (PNPAGED_LOOKASIDE_LIST *)(*v17)[8];
          *((_DWORD *)v39 + 18) = 512;
          *((_DWORD *)v39 + 19) = *((_DWORD *)*v17 + 1);
          *((_DWORD *)v39 + 20) = *((_DWORD *)*v17 + 6);
          v39[4] = (PNPAGED_LOOKASIDE_LIST *)(v39 + 5);
          v41 = *v39;
          if ( *v39 )
          {
            v42 = *((_DWORD *)v41 + 1);
            if ( (v42 == 26126 || v42 == 26128 || v42 == 536897040 || v42 == 1073767952) && *((_DWORD *)v41 + 20) == 1 )
            {
              v43 = (char *)v41[11];
              if ( (unsigned __int64)(v43 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
                BCryptDestroyKey(v43);
            }
            memset(v41 + 10, 0, *(unsigned int *)v41 - 87LL);
            ExFreeToNPagedLookasideList(v41[9], v41);
            *a6 = 0LL;
            v40 = v59;
          }
          v44 = a6;
          *a6 = *v17;
          v44[1] = v40;
          v45 = a11;
          ExFreePoolWithTag(*a11, 0x6D736645u);
          *v45 = v44;
        }
        v12 = v60;
      }
      v11 = v61;
    }
  }
  v18 = *(_DWORD *)(a1 + 8);
  if ( (v18 & 9) == 0 )
    goto LABEL_35;
  if ( (v18 & 1) == 0 )
    goto LABEL_12;
  if ( (*(_DWORD *)(a1 + 12) & 2) == 0 )
    EfspTraceLogAssert(a1, 6, 3570, -1073741823);
  if ( (v12 & 1) == 0 )
  {
LABEL_12:
    if ( (v11 & 2) == 0 )
    {
      v19 = a5;
      goto LABEL_14;
    }
    v19 = a5;
    EfsData = EfsReadEfsData(v62, a5, (__int64)&Size, (__int64)&v50);
    v55 = EfsData;
    if ( EfsData < 0 || v50 != 512 && v50 != 0x10000 )
    {
      if ( v14 )
      {
        memset(v14 + 10, 0, *(unsigned int *)v14 - 87LL);
        ExFreeToNPagedLookasideList(v14[9], v14);
      }
      if ( P )
        ExFreePoolWithTag(P, 0);
      if ( v50 == 2048 )
      {
        return (unsigned int)-1073741670;
      }
      else if ( EfsData >= 0 )
      {
        return (unsigned int)-1073741808;
      }
      return (unsigned int)EfsData;
    }
    if ( v50 == 0x10000 )
    {
      v46 = P;
      EfsData = EfsGetEfsStreamInfo(P, (unsigned int)Size, 8);
      if ( EfsData < 0 )
      {
        if ( v14 )
        {
          memset(v14 + 10, 0, *(unsigned int *)v14 - 87LL);
          ExFreeToNPagedLookasideList(v14[9], v14);
        }
        if ( v46 )
          ExFreePoolWithTag(v46, 0);
        return (unsigned int)EfsData;
      }
      ExFreePoolWithTag(v46, 0);
      if ( (_DWORD)v56 == 1 && (v56 & 0x300000000LL) != 0 )
      {
        if ( (*(_DWORD *)(a1 + 8) & 1) != 0 )
        {
          if ( v14 )
          {
            memset(v14 + 10, 0, *(unsigned int *)v14 - 87LL);
            ExFreeToNPagedLookasideList(v14[9], v14);
          }
          v37 = 3689;
          goto LABEL_60;
        }
        if ( (v56 & 0x200000000LL) != 0 )
        {
          *a10 = 1;
          if ( v14 )
          {
            memset(v14 + 10, 0, *(unsigned int *)v14 - 87LL);
            ExFreeToNPagedLookasideList(v14[9], v14);
          }
          return 0LL;
        }
      }
    }
    else if ( P )
    {
      ExFreePoolWithTag(P, 0);
    }
LABEL_14:
    if ( (*(_DWORD *)(a1 + 8) & 1) != 0 )
    {
      v20 = *(unsigned int **)(a1 + 16);
      v21 = *v20;
      LOBYTE(v59) = 0;
      P = v20;
      EfsData = EfspGetHeaderType(v20, v21, &Size, &v59);
      if ( EfsData >= 0 )
      {
        if ( (_BYTE)v59 )
        {
          EfsData = EfspAquirePFileStream(v20, &P);
          if ( EfsData >= 0 )
            v21 -= 32;
        }
      }
      if ( EfsData < 0 )
      {
        if ( !v14 )
          return (unsigned int)EfsData;
        goto LABEL_124;
      }
      EfsData = NtOfsCreateAttributeEx(v19, v62, (int)&DestinationString, 256, 1, 1, (__int64)&v57);
      v55 = EfsData;
      if ( EfsData == -1073741808 )
        EfspTraceLogAssert(v22, 6, 3744, -1073741808);
      if ( EfsData < 0 )
      {
        if ( v14 )
        {
          v26 = *(unsigned int *)v14 - 87LL;
          memset(v14 + 10, 0, v26);
          v20 = (unsigned int *)((char *)v14 + v26 + 80);
          ExFreeToNPagedLookasideList(v14[9], v14);
          v54 = 0LL;
        }
        local_unwind_0((__int64)v58, (__int64)&loc_14014D15F);
      }
      else
      {
        v20 = (unsigned int *)v57;
        NtOfsSetLength(v19);
        NtOfsPutData(v19, (_DWORD)v20, 0, v21, (__int64)P);
        if ( !v20 || (unsigned __int8)XboxCryptoSupported() || (unsigned __int16)(*(_WORD *)v20 - 1795) > 2u )
          NtOfsFlushAttribute(v19, v20, 0LL);
        NtOfsMarkFileModified(v19, v62, v23, 0x40000LL);
        if ( *a11 && (*(_DWORD *)(a1 + 8) & 2) == 0 )
        {
          LOBYTE(v25) = a7;
          EfsCleanup(a11, v25, a8);
        }
      }
      if ( v20 )
        NtfsDecrementCloseCounts(v19, (__int64)v20, 0LL, 1, 0, 1, 0LL);
    }
LABEL_35:
    if ( !v14 || (*(_DWORD *)(a1 + 8) & 2) == 0 )
      return (unsigned int)EfsData;
    v27 = *(_DWORD *)(a1 + 4);
    if ( v27 == 1 && !*a11 )
    {
      v28 = a6;
      if ( a6 )
      {
        v29 = a6 + 2;
        a6[5] = v14 + 10;
        *((_DWORD *)v28 + 12) = *(_DWORD *)v14;
        v28[7] = (PNPAGED_LOOKASIDE_LIST *)v14[7];
        v28[8] = (PNPAGED_LOOKASIDE_LIST *)v14[8];
        *((_DWORD *)v28 + 18) = 512;
        *((_DWORD *)v28 + 19) = *((_DWORD *)v14 + 1);
        *((_DWORD *)v28 + 20) = *((_DWORD *)v14 + 6);
        v28[4] = (PNPAGED_LOOKASIDE_LIST *)(v28 + 5);
        v30 = *v28;
        if ( *v28 )
        {
          v31 = *((_DWORD *)v30 + 1);
          if ( (v31 == 26128 || v31 == 26126 || v31 == 536897040 || v31 == 1073767952) && *((_DWORD *)v30 + 20) == 1 )
          {
            v32 = (char *)v30[11];
            if ( (unsigned __int64)(v32 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
              BCryptDestroyKey(v32);
          }
          memset(v30 + 10, 0, *(unsigned int *)v30 - 87LL);
          ExFreeToNPagedLookasideList(v30[9], v30);
        }
        v33 = a6;
        *a6 = v14;
        v33[1] = v29;
        *a9 = v51;
        goto LABEL_47;
      }
      v33 = (_QWORD *)AllocateAndSetContextDataBlock((__int64)v14);
      if ( v33 )
      {
        *a9 = v51;
LABEL_47:
        *a11 = v33;
        return (unsigned int)EfsData;
      }
      return 3221225626LL;
    }
    if ( v27 != 4 )
      return (unsigned int)EfsData;
    v35 = *a11;
    if ( !*a11 )
    {
      v36 = AllocateAndSetContextDataBlock((__int64)v14);
      if ( v36 )
      {
        *a9 = v51;
        *a11 = (PVOID)v36;
        return (unsigned int)EfsData;
      }
      return 3221225626LL;
    }
    v47 = *(_DWORD **)v35;
    if ( *(_DWORD *)v14 > **(_DWORD **)v35 )
    {
      EfsData = -1073740974;
      EfspTraceLogAssert((__int64)v47, 6, 3975, -1073740974);
    }
    else
    {
      EfsData = EfspCopyEfsKeyBlob((__int64)v47, (unsigned int *)v14);
      if ( EfsData >= 0 )
      {
        v35[4] = 87119;
        *((_QWORD *)v35 + 3) = 0LL;
        v48 = *(_QWORD *)v35;
        *((_QWORD *)v35 + 5) = *(_QWORD *)v35 + 80LL;
        v35[12] = *(_DWORD *)v48;
        *((_QWORD *)v35 + 7) = *(_QWORD *)(v48 + 56);
        *((_QWORD *)v35 + 8) = *(_QWORD *)(v48 + 64);
        v35[18] = 512;
        v35[19] = *(_DWORD *)(v48 + 4);
        v35[20] = *(_DWORD *)(v48 + 24);
        *((_QWORD *)v35 + 4) = v35 + 10;
        *((_QWORD *)v35 + 1) = v35 + 4;
        *a9 = v51;
      }
    }
LABEL_124:
    memset(v14 + 10, 0, *(unsigned int *)v14 - 87LL);
    ExFreeToNPagedLookasideList(v14[9], v14);
    return (unsigned int)EfsData;
  }
  if ( v14 )
  {
    memset(v14 + 10, 0, *(unsigned int *)v14 - 87LL);
    ExFreeToNPagedLookasideList(v14[9], v14);
  }
  return 3221225634LL;
}
