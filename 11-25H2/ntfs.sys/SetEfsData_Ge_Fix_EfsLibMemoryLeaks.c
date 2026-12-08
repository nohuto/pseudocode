/*
 * XREFs of SetEfsData_Ge_Fix_EfsLibMemoryLeaks
 * Callers:
 *     EfsFileControl
 * Callees:
 *     _local_unwind_0
 *     AllocateAndSetContextDataBlock
 *     EfsCleanup
 *     EfsGetEfsStreamInfo
 *     EfspCopyEfsKeyBlob
 *     EfspGetEfsStreamForWrite
 *     EfspTraceLogAssert
 *     EfsReadEfsData
 *     EfsSameContext
 *     GetKeyBlobBufferEx
 *     NtOfsCloseAttribute
 *     NtOfsCreateAttributeEx
 *     NtOfsFlushAttribute
 *     NtOfsGetExceptionStatus
 *     NtOfsMarkFileModified
 *     NtOfsPutData
 *     NtOfsSetLength
 *     SetKeyTable
 */

__int64 __fastcall SetEfsData_Ge_Fix_EfsLibMemoryLeaks(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4,
        _LIST_ENTRY *a5,
        __int64 *a6,
        char a7,
        _DEVICE_OBJECT *a8,
        int *a9,
        _BYTE *a10,
        PVOID *a11)
{
  char v11; // r14
  char v12; // di
  PNPAGED_LOOKASIDE_LIST *v14; // rbx
  signed int EfsStreamInfo; // esi
  unsigned int *KeyBlobBuffer; // rax
  unsigned int v17; // r8d
  unsigned int v18; // edi
  int **v20; // r14
  __int64 *v21; // r15
  __int64 v22; // rax
  __int64 v23; // rdi
  unsigned int *v24; // r8
  unsigned int v25; // eax
  char *v26; // rcx
  PVOID *v27; // rdi
  int v28; // eax
  _LIST_ENTRY *v29; // r14
  __int64 v30; // rdi
  PVOID v31; // r14
  __int64 v32; // rcx
  _WORD *v33; // rdi
  __int64 v34; // r8
  _BOOL8 v35; // rcx
  PVOID *v36; // r14
  int v37; // eax
  __int64 v38; // rax
  __int64 v39; // r13
  unsigned int *v40; // r14
  unsigned int v41; // eax
  char *v42; // rcx
  _QWORD *v43; // rax
  _DWORD *v44; // r14
  _QWORD *v45; // rcx
  _DWORD *v46; // rcx
  _DWORD *v47; // rcx
  __int64 v48; // [rsp+0h] [rbp-D8h] BYREF
  int v49; // [rsp+40h] [rbp-98h] BYREF
  int v50; // [rsp+44h] [rbp-94h] BYREF
  unsigned int v51; // [rsp+48h] [rbp-90h] BYREF
  unsigned int *v52; // [rsp+50h] [rbp-88h]
  unsigned int Size; // [rsp+58h] [rbp-80h] BYREF
  unsigned int Size_4; // [rsp+5Ch] [rbp-7Ch]
  int v55; // [rsp+60h] [rbp-78h]
  __int64 v56; // [rsp+68h] [rbp-70h] BYREF
  PVOID P; // [rsp+70h] [rbp-68h] BYREF
  __int64 v58; // [rsp+78h] [rbp-60h] BYREF
  char *v59; // [rsp+80h] [rbp-58h] BYREF
  unsigned int **v60; // [rsp+88h] [rbp-50h]
  __int64 v61; // [rsp+90h] [rbp-48h]
  __int64 *v62; // [rsp+98h] [rbp-40h]
  unsigned int **v63; // [rsp+E0h] [rbp+8h] BYREF
  int v64; // [rsp+E8h] [rbp+10h]
  int v65; // [rsp+F0h] [rbp+18h]
  __int64 v66; // [rsp+F8h] [rbp+20h]

  v66 = a4;
  v65 = a3;
  v64 = a2;
  v62 = &v48;
  v11 = a3;
  v12 = a2;
  LOBYTE(v63) = 0;
  v14 = 0LL;
  v52 = 0LL;
  EfsStreamInfo = 0;
  v58 = 0LL;
  v59 = 0LL;
  v51 = 0;
  P = 0LL;
  Size = 0;
  v49 = 0;
  v56 = 0LL;
  v55 = 0;
  v50 = *a9;
  if ( (*(_DWORD *)(a1 + 8) & 2) == 0 )
  {
    goto LABEL_29;
  }
  KeyBlobBuffer = GetKeyBlobBufferEx(*(_DWORD *)(*(_QWORD *)(a1 + 24) + 4LL), *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL));
  v14 = (PNPAGED_LOOKASIDE_LIST *)KeyBlobBuffer;
  v52 = KeyBlobBuffer;
  if ( !KeyBlobBuffer )
  {
    return 3221225626LL;
  }
  if ( !SetKeyTable(KeyBlobBuffer, &v50, *(unsigned int **)(a1 + 24)) )
  {
    ExFreeToNPagedLookasideList(v14[9], v14);
    v17 = 4088;
LABEL_5:
    v18 = -1073741790;
LABEL_6:
    EfspTraceLogAssert(a1, 6, v17, v18);
    return v18;
  }
  if ( *(_DWORD *)(a1 + 4) != 1 )
  {
    goto LABEL_29;
  }
  v20 = (int **)*a11;
  if ( !*a11 )
  {
    v11 = v65;
LABEL_29:
    v21 = a6;
    goto LABEL_30;
  }
  EfsStreamInfo = EfsSameContext((int *)v14, *v20, &v63);
  memset(v14 + 10, 0, *(unsigned int *)v14 - 87LL);
  ExFreeToNPagedLookasideList(v14[9], v14);
  v14 = 0LL;
  v52 = 0LL;
  if ( EfsStreamInfo < 0 )
  {
    EfspTraceLogAssert(a1, 6, 0x1006u, EfsStreamInfo);
    return (unsigned int)EfsStreamInfo;
  }
  if ( !(_BYTE)v63 )
  {
    if ( (*(_DWORD *)(a1 + 8) & 1) != 0 )
    {
      v18 = -1073741811;
      v17 = 4121;
      goto LABEL_6;
    }
    return 0LL;
  }
  v21 = a6;
  if ( a6 )
  {
    v22 = *a6;
    if ( *a6 )
    {
      if ( !v20[1] )
      {
        v23 = v22 + 16;
        v61 = v22 + 16;
        *(_QWORD *)(v22 + 40) = *v20 + 20;
        *(_DWORD *)(v22 + 48) = **v20;
        *(_QWORD *)(v22 + 56) = *((_QWORD *)*v20 + 7);
        *(_QWORD *)(v22 + 64) = *((_QWORD *)*v20 + 8);
        *(_DWORD *)(v22 + 72) = 512;
        *(_DWORD *)(v22 + 76) = (*v20)[1];
        *(_DWORD *)(v22 + 80) = (*v20)[6];
        *(_QWORD *)(v22 + 32) = v22 + 40;
        v60 = (unsigned int **)*v21;
        v24 = *v60;
        v63 = (unsigned int **)v24;
        if ( v24 )
        {
          v25 = v24[1];
          if ( (v25 == 26126 || v25 == 26128 || v25 == 536897040 || v25 == 1073767952) && v24[20] == 1 )
          {
            v26 = (char *)*((_QWORD *)v24 + 11);
            if ( (unsigned __int64)(v26 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
            {
              BCryptDestroyKey(v26);
              v24 = (unsigned int *)v63;
            }
          }
          memset(v24 + 20, 0, *v24 - 87LL);
          ExFreeToNPagedLookasideList(*((PNPAGED_LOOKASIDE_LIST *)v24 + 9), v24);
          *v60 = 0LL;
          v23 = v61;
        }
        *(_QWORD *)*v21 = *v20;
        *(_QWORD *)(*v21 + 8) = v23;
        v27 = a11;
        ExFreePoolWithTag(*a11, 'msfE');
        *v27 = (PVOID)*v21;
        *v21 = 0LL;
      }
    }
  }
  v12 = v64;
  v11 = v65;
LABEL_30:
  v28 = *(_DWORD *)(a1 + 8);
  if ( (v28 & 9) == 0 )
  {
LABEL_92:
    v36 = a11;
    goto LABEL_93;
  }
  if ( (v28 & 1) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 12) & 2) == 0 )
    {
      EfspTraceLogAssert(a1, 6, 0x105Bu, 0xC0000001);
    }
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
    v30 = v66;
LABEL_70:
    v29 = a5;
    goto LABEL_71;
  }
  v29 = a5;
  v30 = v66;
  EfsStreamInfo = EfsReadEfsData(v66, (__int64)a5, 0, &P, &Size, &v49);
  Size_4 = EfsStreamInfo;
  if ( EfsStreamInfo < 0 || v49 != 512 && v49 != 0x10000 )
  {
    if ( v14 )
    {
      memset(v14 + 10, 0, *(unsigned int *)v14 - 87LL);
      ExFreeToNPagedLookasideList(v14[9], v14);
    }
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
    }
    if ( v49 == 2048 )
    {
      return (unsigned int)-1073741670;
    }
    else if ( EfsStreamInfo >= 0 )
    {
      return (unsigned int)-1073741808;
    }
    return (unsigned int)EfsStreamInfo;
  }
  if ( v49 == 0x10000 )
  {
    v31 = P;
    EfsStreamInfo = EfsGetEfsStreamInfo(P, Size, 11, (int *)&v56, 8);
    if ( EfsStreamInfo < 0 )
    {
      if ( v14 )
      {
        memset(v14 + 10, 0, *(unsigned int *)v14 - 87LL);
        ExFreeToNPagedLookasideList(v14[9], v14);
      }
      if ( v31 )
      {
        ExFreePoolWithTag(v31, 0);
      }
      return (unsigned int)EfsStreamInfo;
    }
    ExFreePoolWithTag(v31, 0);
    if ( (_DWORD)v56 == 1 && (v56 & 0x300000000LL) != 0 )
    {
      if ( (*(_DWORD *)(a1 + 8) & 1) != 0 )
      {
        if ( v14 )
        {
          memset(v14 + 10, 0, *(unsigned int *)v14 - 87LL);
          ExFreeToNPagedLookasideList(v14[9], v14);
        }
        v17 = 4306;
        goto LABEL_5;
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
    goto LABEL_70;
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
LABEL_71:
  if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
  {
    goto LABEL_92;
  }
  EfsStreamInfo = EfspGetEfsStreamForWrite(*(_DWORD **)(a1 + 16), **(_DWORD **)(a1 + 16), &v59, &v51);
  if ( EfsStreamInfo < 0 )
  {
    if ( !v14 )
    {
      return (unsigned int)EfsStreamInfo;
    }
    goto LABEL_120;
  }
  EfsStreamInfo = NtOfsCreateAttributeEx((__int64)v29, v30, &DestinationString, 0x100u, 1, 1, (__int16 **)&v58);
  Size_4 = EfsStreamInfo;
  if ( EfsStreamInfo == -1073741808 )
  {
    EfspTraceLogAssert(v32, 6, 0x1109u, 0xC0000010);
  }
  if ( EfsStreamInfo >= 0 )
  {
    v33 = (_WORD *)v58;
    NtOfsSetLength(v29, v58, v51);
    NtOfsPutData((__int64)v29, (__int64)v33, 0LL, v51, v59);
    if ( !v33 || (unsigned __int8)XboxCryptoSupported() )
    {
      LODWORD(v35) = 1;
    }
    else
    {
      v35 = (unsigned __int16)(*v33 - 1795) > 2u;
    }
    if ( v35 )
    {
      NtOfsFlushAttribute(v29, (__int64)v33, 0);
    }
    NtOfsMarkFileModified((__int64)v29, v66, v34, 0x40000);
    v36 = a11;
    if ( *a11 && (*(_DWORD *)(a1 + 8) & 2) == 0 )
    {
      EfsCleanup(a11, a7, a8);
    }
    if ( v33 )
    {
      NtOfsCloseAttribute((__int64)a5, (__int64)v33);
    }
LABEL_93:
    if ( !v14 || (*(_DWORD *)(a1 + 8) & 2) == 0 )
    {
      return (unsigned int)EfsStreamInfo;
    }
    v37 = *(_DWORD *)(a1 + 4);
    if ( v37 != 1 || *v36 )
    {
      if ( v37 != 4 )
      {
        return (unsigned int)EfsStreamInfo;
      }
      v44 = *v36;
      if ( v44 )
      {
        v46 = *(_DWORD **)v44;
        if ( *(_DWORD *)v14 > **(_DWORD **)v44 )
        {
          EfsStreamInfo = -1073740974;
          EfspTraceLogAssert((__int64)v46, 6, 0x11F1u, 0xC0000352);
        }
        else
        {
          EfsStreamInfo = EfspCopyEfsKeyBlob((__int64)v46, (unsigned int *)v14);
          if ( EfsStreamInfo >= 0 )
          {
            v44[4] = 87119;
            *((_QWORD *)v44 + 3) = 0LL;
            v47 = *(_DWORD **)v44;
            *((_QWORD *)v44 + 5) = *(_QWORD *)v44 + 80LL;
            v44[12] = *v47;
            *((_QWORD *)v44 + 7) = *((_QWORD *)v47 + 7);
            *((_QWORD *)v44 + 8) = *((_QWORD *)v47 + 8);
            v44[18] = 512;
            v44[19] = v47[1];
            v44[20] = v47[6];
            *((_QWORD *)v44 + 4) = v44 + 10;
            *((_QWORD *)v44 + 1) = v44 + 4;
            *a9 = v50;
          }
        }
LABEL_120:
        memset(v14 + 10, 0, *(unsigned int *)v14 - 87LL);
        ExFreeToNPagedLookasideList(v14[9], v14);
        return (unsigned int)EfsStreamInfo;
      }
      v45 = AllocateAndSetContextDataBlock((__int64)v14);
      if ( v45 )
      {
        *a9 = v50;
        *a11 = v45;
        return (unsigned int)EfsStreamInfo;
      }
    }
    else
    {
      if ( v21 )
      {
        v38 = *v21;
        if ( *v21 )
        {
          v39 = v38 + 16;
          *(_QWORD *)(v38 + 40) = v14 + 10;
          *(_DWORD *)(v38 + 48) = *(_DWORD *)v14;
          *(_QWORD *)(v38 + 56) = v14[7];
          *(_QWORD *)(v38 + 64) = v14[8];
          *(_DWORD *)(v38 + 72) = 512;
          *(_DWORD *)(v38 + 76) = *((_DWORD *)v14 + 1);
          *(_DWORD *)(v38 + 80) = *((_DWORD *)v14 + 6);
          *(_QWORD *)(v38 + 32) = v38 + 40;
          v63 = (unsigned int **)*v21;
          v40 = *v63;
          if ( *v63 )
          {
            v41 = v40[1];
            if ( (v41 == 26126 || v41 == 26128 || v41 == 536897040 || v41 == 1073767952) && v40[20] == 1 )
            {
              v42 = (char *)*((_QWORD *)v40 + 11);
              if ( (unsigned __int64)(v42 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
              {
                BCryptDestroyKey(v42);
              }
            }
            memset(v40 + 20, 0, *v40 - 87LL);
            ExFreeToNPagedLookasideList(*((PNPAGED_LOOKASIDE_LIST *)v40 + 9), v40);
            *v63 = 0LL;
          }
          *(_QWORD *)*v21 = v14;
          *(_QWORD *)(*v21 + 8) = v39;
          *a9 = v50;
          *a11 = (PVOID)*v21;
          *v21 = 0LL;
          return (unsigned int)EfsStreamInfo;
        }
      }
      v43 = AllocateAndSetContextDataBlock((__int64)v14);
      if ( v43 )
      {
        *a9 = v50;
        *v36 = v43;
        return (unsigned int)EfsStreamInfo;
      }
    }
    return 3221225626LL;
  }
  if ( v14 )
  {
    memset(v14 + 10, 0, *(unsigned int *)v14 - 87LL);
    ExFreeToNPagedLookasideList(v14[9], v14);
    v52 = 0LL;
  }
  local_unwind_0((__int64)v62, (__int64)&loc_140038854);
  return Size_4;
}
