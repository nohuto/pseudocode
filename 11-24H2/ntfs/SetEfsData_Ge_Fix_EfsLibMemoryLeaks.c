/*
 * XREFs of SetEfsData_Ge_Fix_EfsLibMemoryLeaks @ 0x14003813C
 * Callers:
 *     EfsFileControl @ 0x140129C10 (EfsFileControl.c)
 * Callees:
 *     _local_unwind_0 @ 0x14005AB22 (_local_unwind_0.c)
 *     EfspTraceLogAssert @ 0x1400BAFC0 (EfspTraceLogAssert.c)
 *     NtOfsGetExceptionStatus @ 0x140125128 (NtOfsGetExceptionStatus.c)
 *     EfspCopyEfsKeyBlob @ 0x14012D70C (EfspCopyEfsKeyBlob.c)
 *     AllocateAndSetContextDataBlock @ 0x14014CB14 (AllocateAndSetContextDataBlock.c)
 *     GetKeyBlobBufferEx @ 0x14014D288 (GetKeyBlobBufferEx.c)
 *     SetKeyTable @ 0x14014D424 (SetKeyTable.c)
 *     EfspGetEfsStreamForWrite @ 0x14014D8AC (EfspGetEfsStreamForWrite.c)
 *     NtOfsMarkFileModified @ 0x14014E404 (NtOfsMarkFileModified.c)
 *     EfsGetEfsStreamInfo @ 0x14014E490 (EfsGetEfsStreamInfo.c)
 *     EfsReadEfsData @ 0x14014F224 (EfsReadEfsData.c)
 *     NtOfsCreateAttributeEx @ 0x14014FB28 (NtOfsCreateAttributeEx.c)
 *     NtOfsSetLength @ 0x140150FB0 (NtOfsSetLength.c)
 *     NtOfsPutData @ 0x140152A50 (NtOfsPutData.c)
 *     NtOfsFlushAttribute @ 0x14026CCC8 (NtOfsFlushAttribute.c)
 *     NtOfsCloseAttribute @ 0x1402772F8 (NtOfsCloseAttribute.c)
 *     EfsCleanup @ 0x140283590 (EfsCleanup.c)
 *     EfsSameContext @ 0x1402A8054 (EfsSameContext.c)
 */

__int64 __fastcall SetEfsData_Ge_Fix_EfsLibMemoryLeaks(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 *a6,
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
  __int64 v17; // r8
  unsigned int v18; // edi
  _QWORD *v20; // r14
  __int64 v21; // r15
  __int64 v22; // rax
  __int64 v23; // rdi
  unsigned int *v24; // r8
  unsigned int v25; // eax
  char *v26; // rcx
  PVOID *v27; // rdi
  int v28; // eax
  __int64 v29; // r14
  int v30; // edi
  PVOID v31; // r14
  __int64 v32; // rcx
  _WORD *v33; // rdi
  __int64 v34; // r8
  __int64 v36; // rdx
  PVOID *v37; // r14
  int v38; // eax
  _QWORD *v39; // rax
  char *v40; // r13
  unsigned int *v41; // r14
  unsigned int v42; // eax
  char *v43; // rcx
  __int64 v44; // rax
  _DWORD *v45; // r14
  __int64 v46; // rcx
  _DWORD *v47; // rcx
  _DWORD *v48; // rcx
  __int64 v49; // [rsp+0h] [rbp-D8h] BYREF
  int v50; // [rsp+40h] [rbp-98h] BYREF
  int v51; // [rsp+44h] [rbp-94h] BYREF
  int v52; // [rsp+48h] [rbp-90h] BYREF
  __int64 v53; // [rsp+50h] [rbp-88h]
  unsigned int Size; // [rsp+58h] [rbp-80h] BYREF
  unsigned int Size_4; // [rsp+5Ch] [rbp-7Ch]
  int v56; // [rsp+60h] [rbp-78h]
  __int64 v57; // [rsp+68h] [rbp-70h]
  PVOID P; // [rsp+70h] [rbp-68h]
  __int64 v59; // [rsp+78h] [rbp-60h] BYREF
  __int64 v60; // [rsp+80h] [rbp-58h] BYREF
  unsigned int **v61; // [rsp+88h] [rbp-50h]
  __int64 v62; // [rsp+90h] [rbp-48h]
  __int64 *v63; // [rsp+98h] [rbp-40h]
  unsigned int **v64; // [rsp+E0h] [rbp+8h] BYREF
  int v65; // [rsp+E8h] [rbp+10h]
  int v66; // [rsp+F0h] [rbp+18h]
  __int64 v67; // [rsp+F8h] [rbp+20h]

  v67 = a4;
  v66 = a3;
  v65 = a2;
  v63 = &v49;
  v11 = a3;
  v12 = a2;
  LOBYTE(v64) = 0;
  v14 = 0LL;
  v53 = 0LL;
  EfsData = 0;
  v59 = 0LL;
  v60 = 0LL;
  v52 = 0;
  P = 0LL;
  Size = 0;
  v50 = 0;
  v57 = 0LL;
  v56 = 0;
  v51 = *a9;
  if ( (*(_DWORD *)(a1 + 8) & 2) == 0 )
    goto LABEL_29;
  KeyBlobBuffer = GetKeyBlobBufferEx(
                    *(unsigned int *)(*(_QWORD *)(a1 + 24) + 4LL),
                    *(unsigned int *)(*(_QWORD *)(a1 + 24) + 8LL));
  v14 = (PNPAGED_LOOKASIDE_LIST *)KeyBlobBuffer;
  v53 = KeyBlobBuffer;
  if ( !KeyBlobBuffer )
    return 3221225626LL;
  if ( !(unsigned __int8)SetKeyTable(KeyBlobBuffer, &v51, *(_QWORD *)(a1 + 24)) )
  {
    ExFreeToNPagedLookasideList(v14[9], v14);
    v17 = 4089LL;
LABEL_5:
    v18 = -1073741790;
LABEL_6:
    EfspTraceLogAssert(a1, 6LL, v17, v18);
    return v18;
  }
  if ( *(_DWORD *)(a1 + 4) != 1 )
    goto LABEL_29;
  v20 = *a11;
  if ( !*a11 )
  {
    v11 = v66;
LABEL_29:
    v21 = (__int64)a6;
    goto LABEL_30;
  }
  EfsData = EfsSameContext(v14, *v20, &v64);
  memset(v14 + 10, 0, *(unsigned int *)v14 - 87LL);
  ExFreeToNPagedLookasideList(v14[9], v14);
  v14 = 0LL;
  v53 = 0LL;
  if ( EfsData < 0 )
  {
    EfspTraceLogAssert(a1, 6LL, 4103LL, (unsigned int)EfsData);
    return (unsigned int)EfsData;
  }
  if ( !(_BYTE)v64 )
  {
    if ( (*(_DWORD *)(a1 + 8) & 1) != 0 )
    {
      v18 = -1073741811;
      v17 = 4122LL;
      goto LABEL_6;
    }
    return 0LL;
  }
  v21 = (__int64)a6;
  if ( a6 )
  {
    v22 = *a6;
    if ( *a6 )
    {
      if ( !v20[1] )
      {
        v23 = v22 + 16;
        v62 = v22 + 16;
        *(_QWORD *)(v22 + 40) = *v20 + 80LL;
        *(_DWORD *)(v22 + 48) = *(_DWORD *)*v20;
        *(_QWORD *)(v22 + 56) = *(_QWORD *)(*v20 + 56LL);
        *(_QWORD *)(v22 + 64) = *(_QWORD *)(*v20 + 64LL);
        *(_DWORD *)(v22 + 72) = 512;
        *(_DWORD *)(v22 + 76) = *(_DWORD *)(*v20 + 4LL);
        *(_DWORD *)(v22 + 80) = *(_DWORD *)(*v20 + 24LL);
        *(_QWORD *)(v22 + 32) = v22 + 40;
        v61 = *(unsigned int ***)v21;
        v24 = *v61;
        v64 = (unsigned int **)v24;
        if ( v24 )
        {
          v25 = v24[1];
          if ( (v25 == 26126 || v25 == 26128 || v25 == 536897040 || v25 == 1073767952) && v24[20] == 1 )
          {
            v26 = (char *)*((_QWORD *)v24 + 11);
            if ( (unsigned __int64)(v26 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
            {
              BCryptDestroyKey(v26);
              v24 = (unsigned int *)v64;
            }
          }
          memset(v24 + 20, 0, *v24 - 87LL);
          ExFreeToNPagedLookasideList(*((PNPAGED_LOOKASIDE_LIST *)v24 + 9), v24);
          *v61 = 0LL;
          v23 = v62;
        }
        **(_QWORD **)v21 = *v20;
        *(_QWORD *)(*(_QWORD *)v21 + 8LL) = v23;
        v27 = a11;
        ExFreePoolWithTag(*a11, 0x6D736645u);
        *v27 = *(PVOID *)v21;
        *(_QWORD *)v21 = 0LL;
      }
    }
  }
  v12 = v65;
  v11 = v66;
LABEL_30:
  v28 = *(_DWORD *)(a1 + 8);
  if ( (v28 & 9) == 0 )
  {
LABEL_92:
    v37 = a11;
    goto LABEL_93;
  }
  if ( (v28 & 1) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 12) & 2) == 0 )
      EfspTraceLogAssert(a1, 6LL, 4188LL, 3221225473LL);
    if ( (v12 & 1) != 0 )
    {
      if ( v14 )
      {
        memset(v14 + 10, 0, *(unsigned int *)v14 - 87LL);
        ExFreeToNPagedLookasideList(v14[9], v14);
      }
      return 3221225634LL;
    }
  }
  if ( (v11 & 2) == 0 )
  {
    v30 = v67;
LABEL_70:
    v29 = a5;
    goto LABEL_71;
  }
  v29 = a5;
  v30 = v67;
  EfsData = EfsReadEfsData(v67, a5, (__int64)&Size, (__int64)&v50);
  Size_4 = EfsData;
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
    v31 = P;
    EfsData = EfsGetEfsStreamInfo(P, Size, 8);
    if ( EfsData < 0 )
    {
      if ( v14 )
      {
        memset(v14 + 10, 0, *(unsigned int *)v14 - 87LL);
        ExFreeToNPagedLookasideList(v14[9], v14);
      }
      if ( v31 )
        ExFreePoolWithTag(v31, 0);
      return (unsigned int)EfsData;
    }
    ExFreePoolWithTag(v31, 0);
    if ( (_DWORD)v57 == 1 && (v57 & 0x300000000LL) != 0 )
    {
      if ( (*(_DWORD *)(a1 + 8) & 1) != 0 )
      {
        if ( v14 )
        {
          memset(v14 + 10, 0, *(unsigned int *)v14 - 87LL);
          ExFreeToNPagedLookasideList(v14[9], v14);
        }
        v17 = 4307LL;
        goto LABEL_5;
      }
      if ( (v57 & 0x200000000LL) != 0 )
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
    goto LABEL_70;
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
LABEL_71:
  if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
    goto LABEL_92;
  EfsData = EfspGetEfsStreamForWrite(*(_QWORD *)(a1 + 16), **(unsigned int **)(a1 + 16), &v60, &v52);
  if ( EfsData < 0 )
  {
    if ( !v14 )
      return (unsigned int)EfsData;
    goto LABEL_120;
  }
  EfsData = NtOfsCreateAttributeEx(v29, v30, (int)&DestinationString, 256, 1, 1, (__int64)&v59);
  Size_4 = EfsData;
  if ( EfsData == -1073741808 )
    EfspTraceLogAssert(v32, 6LL, 4362LL, 3221225488LL);
  if ( EfsData >= 0 )
  {
    v33 = (_WORD *)v59;
    NtOfsSetLength(v29);
    NtOfsPutData(v29, (_DWORD)v33, 0, v52, v60);
    if ( !v33 || (unsigned __int8)XboxCryptoSupported() || (unsigned __int16)(*v33 - 1795) > 2u )
      NtOfsFlushAttribute(v29, v33, 0LL);
    NtOfsMarkFileModified(v29, v67, v34, 0x40000LL);
    v37 = a11;
    if ( *a11 && (*(_DWORD *)(a1 + 8) & 2) == 0 )
    {
      LOBYTE(v36) = a7;
      EfsCleanup(a11, v36, a8);
    }
    if ( v33 )
      NtOfsCloseAttribute(a5, v33);
LABEL_93:
    if ( !v14 || (*(_DWORD *)(a1 + 8) & 2) == 0 )
      return (unsigned int)EfsData;
    v38 = *(_DWORD *)(a1 + 4);
    if ( v38 != 1 || *v37 )
    {
      if ( v38 != 4 )
        return (unsigned int)EfsData;
      v45 = *v37;
      if ( v45 )
      {
        v47 = *(_DWORD **)v45;
        if ( *(_DWORD *)v14 > **(_DWORD **)v45 )
        {
          EfsData = -1073740974;
          EfspTraceLogAssert(v47, 6LL, 4594LL, 3221226322LL);
        }
        else
        {
          EfsData = EfspCopyEfsKeyBlob(v47, v14);
          if ( EfsData >= 0 )
          {
            v45[4] = 87119;
            *((_QWORD *)v45 + 3) = 0LL;
            v48 = *(_DWORD **)v45;
            *((_QWORD *)v45 + 5) = *(_QWORD *)v45 + 80LL;
            v45[12] = *v48;
            *((_QWORD *)v45 + 7) = *((_QWORD *)v48 + 7);
            *((_QWORD *)v45 + 8) = *((_QWORD *)v48 + 8);
            v45[18] = 512;
            v45[19] = v48[1];
            v45[20] = v48[6];
            *((_QWORD *)v45 + 4) = v45 + 10;
            *((_QWORD *)v45 + 1) = v45 + 4;
            *a9 = v51;
          }
        }
LABEL_120:
        memset(v14 + 10, 0, *(unsigned int *)v14 - 87LL);
        ExFreeToNPagedLookasideList(v14[9], v14);
        return (unsigned int)EfsData;
      }
      v46 = AllocateAndSetContextDataBlock(v14);
      if ( v46 )
      {
        *a9 = v51;
        *a11 = (PVOID)v46;
        return (unsigned int)EfsData;
      }
    }
    else
    {
      if ( v21 )
      {
        v39 = *(_QWORD **)v21;
        if ( *(_QWORD *)v21 )
        {
          v40 = (char *)(v39 + 2);
          v39[5] = v14 + 10;
          *((_DWORD *)v39 + 12) = *(_DWORD *)v14;
          v39[7] = v14[7];
          v39[8] = v14[8];
          *((_DWORD *)v39 + 18) = 512;
          *((_DWORD *)v39 + 19) = *((_DWORD *)v14 + 1);
          *((_DWORD *)v39 + 20) = *((_DWORD *)v14 + 6);
          v39[4] = v39 + 5;
          v64 = *(unsigned int ***)v21;
          v41 = *v64;
          if ( *v64 )
          {
            v42 = v41[1];
            if ( (v42 == 26126 || v42 == 26128 || v42 == 536897040 || v42 == 1073767952) && v41[20] == 1 )
            {
              v43 = (char *)*((_QWORD *)v41 + 11);
              if ( (unsigned __int64)(v43 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
                BCryptDestroyKey(v43);
            }
            memset(v41 + 20, 0, *v41 - 87LL);
            ExFreeToNPagedLookasideList(*((PNPAGED_LOOKASIDE_LIST *)v41 + 9), v41);
            *v64 = 0LL;
          }
          **(_QWORD **)v21 = v14;
          *(_QWORD *)(*(_QWORD *)v21 + 8LL) = v40;
          *a9 = v51;
          *a11 = *(PVOID *)v21;
          *(_QWORD *)v21 = 0LL;
          return (unsigned int)EfsData;
        }
      }
      v44 = AllocateAndSetContextDataBlock(v14);
      if ( v44 )
      {
        *a9 = v51;
        *v37 = (PVOID)v44;
        return (unsigned int)EfsData;
      }
    }
    return 3221225626LL;
  }
  if ( v14 )
  {
    memset(v14 + 10, 0, *(unsigned int *)v14 - 87LL);
    ExFreeToNPagedLookasideList(v14[9], v14);
    v53 = 0LL;
  }
  local_unwind_0(v63, &loc_140038854);
  return Size_4;
}
