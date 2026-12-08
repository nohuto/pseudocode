/*
 * XREFs of SetEfsData
 * Callers:
 *     EfsFileControl
 * Callees:
 *     _local_unwind_0
 *     AllocateAndSetContextDataBlock
 *     EfsCleanup
 *     EfsGetEfsStreamInfo
 *     EfspAquirePFileStream
 *     EfspCopyEfsKeyBlob
 *     EfspGetHeaderType
 *     EfspTraceLogAssert
 *     EfsReadEfsData
 *     EfsSameContext
 *     GetKeyBlobBufferEx
 *     NtfsDecrementCloseCounts
 *     NtOfsCreateAttributeEx
 *     NtOfsFlushAttribute
 *     NtOfsMarkFileModified
 *     NtOfsPutData
 *     NtOfsSetLength
 *     SetKeyTable
 */

__int64 __fastcall SetEfsData(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4,
        _LIST_ENTRY *a5,
        _QWORD *a6,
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
  int **v17; // r14
  int v18; // eax
  _LIST_ENTRY *v19; // r12
  UUID *v20; // rdi
  unsigned int Data1; // r14d
  __int64 v22; // rcx
  __int64 v23; // r8
  _BOOL8 v24; // rcx
  unsigned __int64 v25; // rcx
  int v26; // ecx
  _QWORD *v27; // rdi
  _QWORD *v28; // r13
  unsigned int *v29; // r14
  unsigned int v30; // eax
  char *v31; // rcx
  _QWORD *v32; // rdi
  _DWORD *v34; // r14
  _QWORD *v35; // rcx
  unsigned int v36; // r8d
  unsigned int v37; // edi
  _QWORD *v38; // rdi
  _QWORD *v39; // r8
  unsigned int *v40; // r12
  unsigned int v41; // eax
  char *v42; // rcx
  _QWORD *v43; // rdi
  PVOID *v44; // r14
  PVOID v45; // r14
  _DWORD *v46; // rcx
  __int64 v47; // rcx
  __int64 v48; // [rsp+38h] [rbp-B8h] BYREF
  int v49; // [rsp+78h] [rbp-78h] BYREF
  int v50; // [rsp+7Ch] [rbp-74h] BYREF
  size_t Size; // [rsp+80h] [rbp-70h] BYREF
  PVOID P; // [rsp+88h] [rbp-68h] BYREF
  unsigned int *v53; // [rsp+90h] [rbp-60h]
  signed int v54; // [rsp+98h] [rbp-58h]
  __int64 v55; // [rsp+A0h] [rbp-50h] BYREF
  __int64 v56; // [rsp+A8h] [rbp-48h] BYREF
  __int64 *v57; // [rsp+B0h] [rbp-40h]
  _QWORD *v58; // [rsp+F8h] [rbp+8h] BYREF
  int v59; // [rsp+100h] [rbp+10h]
  int v60; // [rsp+108h] [rbp+18h]
  __int64 v61; // [rsp+110h] [rbp+20h]

  v61 = a4;
  v60 = a3;
  v59 = a2;
  v57 = &v48;
  v11 = a3;
  v12 = a2;
  LOBYTE(v58) = 0;
  v14 = 0LL;
  v53 = 0LL;
  EfsStreamInfo = 0;
  v56 = 0LL;
  P = 0LL;
  LODWORD(Size) = 0;
  v49 = 0;
  v55 = 0LL;
  v50 = *a9;
  if ( (*(_DWORD *)(a1 + 8) & 2) != 0 )
  {
    KeyBlobBuffer = GetKeyBlobBufferEx(*(_DWORD *)(*(_QWORD *)(a1 + 24) + 4LL), *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL));
    v14 = (PNPAGED_LOOKASIDE_LIST *)KeyBlobBuffer;
    v53 = KeyBlobBuffer;
    if ( !KeyBlobBuffer )
    {
      return 3221225626LL;
    }
    if ( !SetKeyTable(KeyBlobBuffer, &v50, *(unsigned int **)(a1 + 24)) )
    {
      ExFreeToNPagedLookasideList(v14[9], v14);
      v36 = 3472;
LABEL_60:
      v37 = -1073741790;
LABEL_61:
      EfspTraceLogAssert(a1, 6, v36, v37);
      return v37;
    }
    if ( *(_DWORD *)(a1 + 4) == 1 )
    {
      v17 = (int **)*a11;
      if ( *a11 )
      {
        EfsStreamInfo = EfsSameContext((int *)v14, *v17, &v58);
        memset(v14 + 10, 0, *(unsigned int *)v14 - 87LL);
        ExFreeToNPagedLookasideList(v14[9], v14);
        v14 = 0LL;
        v53 = 0LL;
        if ( EfsStreamInfo < 0 )
        {
          EfspTraceLogAssert(a1, 6, 0xD9Eu, EfsStreamInfo);
          return (unsigned int)EfsStreamInfo;
        }
        if ( !(_BYTE)v58 )
        {
          if ( (*(_DWORD *)(a1 + 8) & 1) != 0 )
          {
            v37 = -1073741811;
            v36 = 3505;
            goto LABEL_61;
          }
          return 0LL;
        }
        v38 = a6;
        if ( a6 && !v17[1] )
        {
          v39 = a6 + 2;
          v58 = a6 + 2;
          a6[5] = *v17 + 20;
          *((_DWORD *)v38 + 12) = **v17;
          v38[7] = *((_QWORD *)*v17 + 7);
          v38[8] = *((_QWORD *)*v17 + 8);
          *((_DWORD *)v38 + 18) = 512;
          *((_DWORD *)v38 + 19) = (*v17)[1];
          *((_DWORD *)v38 + 20) = (*v17)[6];
          v38[4] = v38 + 5;
          v40 = (unsigned int *)*v38;
          if ( *v38 )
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
            *a6 = 0LL;
            v39 = v58;
          }
          v43 = a6;
          *a6 = *v17;
          v43[1] = v39;
          v44 = a11;
          ExFreePoolWithTag(*a11, 'msfE');
          *v44 = v43;
        }
        v12 = v59;
      }
      v11 = v60;
    }
  }
  v18 = *(_DWORD *)(a1 + 8);
  if ( (v18 & 9) == 0 )
  {
    goto LABEL_35;
  }
  if ( (v18 & 1) == 0 )
  {
    goto LABEL_12;
  }
  if ( (*(_DWORD *)(a1 + 12) & 2) == 0 )
  {
    EfspTraceLogAssert(a1, 6, 0xDF2u, 0xC0000001);
  }
  if ( (v12 & 1) == 0 )
  {
LABEL_12:
    if ( (v11 & 2) == 0 )
    {
      v19 = a5;
      goto LABEL_14;
    }
    v19 = a5;
    EfsStreamInfo = EfsReadEfsData(v61, (__int64)a5, 0, &P, &Size, &v49);
    v54 = EfsStreamInfo;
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
      v45 = P;
      EfsStreamInfo = EfsGetEfsStreamInfo(P, (unsigned int)Size, 11, (int *)&v55, 8);
      if ( EfsStreamInfo < 0 )
      {
        if ( v14 )
        {
          memset(v14 + 10, 0, *(unsigned int *)v14 - 87LL);
          ExFreeToNPagedLookasideList(v14[9], v14);
        }
        if ( v45 )
        {
          ExFreePoolWithTag(v45, 0);
        }
        return (unsigned int)EfsStreamInfo;
      }
      ExFreePoolWithTag(v45, 0);
      if ( (_DWORD)v55 == 1 && (v55 & 0x300000000LL) != 0 )
      {
        if ( (*(_DWORD *)(a1 + 8) & 1) != 0 )
        {
          if ( v14 )
          {
            memset(v14 + 10, 0, *(unsigned int *)v14 - 87LL);
            ExFreeToNPagedLookasideList(v14[9], v14);
          }
          v36 = 3689;
          goto LABEL_60;
        }
        if ( (v55 & 0x200000000LL) != 0 )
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
      v20 = *(UUID **)(a1 + 16);
      Data1 = v20->Data1;
      LOBYTE(v58) = 0;
      P = v20;
      EfsStreamInfo = EfspGetHeaderType(v20, Data1, (int *)&Size, &v58);
      if ( EfsStreamInfo >= 0 )
      {
        if ( (_BYTE)v58 )
        {
          EfsStreamInfo = EfspAquirePFileStream(v20, &P);
          if ( EfsStreamInfo >= 0 )
          {
            Data1 -= 32;
          }
        }
      }
      if ( EfsStreamInfo < 0 )
      {
        if ( !v14 )
        {
          return (unsigned int)EfsStreamInfo;
        }
        goto LABEL_124;
      }
      EfsStreamInfo = NtOfsCreateAttributeEx((__int64)v19, v61, &DestinationString, 0x100u, 1, 1, (__int16 **)&v56);
      v54 = EfsStreamInfo;
      if ( EfsStreamInfo == -1073741808 )
      {
        EfspTraceLogAssert(v22, 6, 0xEA0u, 0xC0000010);
      }
      if ( EfsStreamInfo < 0 )
      {
        if ( v14 )
        {
          v25 = *(unsigned int *)v14 - 87LL;
          memset(v14 + 10, 0, v25);
          v20 = (UUID *)((char *)v14 + v25 + 80);
          ExFreeToNPagedLookasideList(v14[9], v14);
          v53 = 0LL;
        }
        local_unwind_0((__int64)v57, (__int64)&loc_14014D15F);
      }
      else
      {
        v20 = (UUID *)v56;
        NtOfsSetLength(v19, v56, Data1);
        NtOfsPutData((__int64)v19, (__int64)v20, 0LL, Data1, (char *)P);
        if ( !v20 || (unsigned __int8)XboxCryptoSupported() )
        {
          LODWORD(v24) = 1;
        }
        else
        {
          v24 = (unsigned __int16)(LOWORD(v20->Data1) - 1795) > 2u;
        }
        if ( v24 )
        {
          NtOfsFlushAttribute(v19, (__int64)v20, 0);
        }
        NtOfsMarkFileModified((__int64)v19, v61, v23, 0x40000);
        if ( *a11 && (*(_DWORD *)(a1 + 8) & 2) == 0 )
        {
          EfsCleanup(a11, a7, a8);
        }
      }
      if ( v20 )
      {
        NtfsDecrementCloseCounts((__int64)v19, (__int64)v20, 0LL, 1, 0, 1, 0LL);
      }
    }
LABEL_35:
    if ( !v14 || (*(_DWORD *)(a1 + 8) & 2) == 0 )
    {
      return (unsigned int)EfsStreamInfo;
    }
    v26 = *(_DWORD *)(a1 + 4);
    if ( v26 == 1 && !*a11 )
    {
      v27 = a6;
      if ( a6 )
      {
        v28 = a6 + 2;
        a6[5] = v14 + 10;
        *((_DWORD *)v27 + 12) = *(_DWORD *)v14;
        v27[7] = v14[7];
        v27[8] = v14[8];
        *((_DWORD *)v27 + 18) = 512;
        *((_DWORD *)v27 + 19) = *((_DWORD *)v14 + 1);
        *((_DWORD *)v27 + 20) = *((_DWORD *)v14 + 6);
        v27[4] = v27 + 5;
        v29 = (unsigned int *)*v27;
        if ( *v27 )
        {
          v30 = v29[1];
          if ( (v30 == 26128 || v30 == 26126 || v30 == 536897040 || v30 == 1073767952) && v29[20] == 1 )
          {
            v31 = (char *)*((_QWORD *)v29 + 11);
            if ( (unsigned __int64)(v31 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
            {
              BCryptDestroyKey(v31);
            }
          }
          memset(v29 + 20, 0, *v29 - 87LL);
          ExFreeToNPagedLookasideList(*((PNPAGED_LOOKASIDE_LIST *)v29 + 9), v29);
        }
        v32 = a6;
        *a6 = v14;
        v32[1] = v28;
        *a9 = v50;
        goto LABEL_47;
      }
      v32 = AllocateAndSetContextDataBlock((__int64)v14);
      if ( v32 )
      {
        *a9 = v50;
LABEL_47:
        *a11 = v32;
        return (unsigned int)EfsStreamInfo;
      }
      return 3221225626LL;
    }
    if ( v26 != 4 )
    {
      return (unsigned int)EfsStreamInfo;
    }
    v34 = *a11;
    if ( !*a11 )
    {
      v35 = AllocateAndSetContextDataBlock((__int64)v14);
      if ( v35 )
      {
        *a9 = v50;
        *a11 = v35;
        return (unsigned int)EfsStreamInfo;
      }
      return 3221225626LL;
    }
    v46 = *(_DWORD **)v34;
    if ( *(_DWORD *)v14 > **(_DWORD **)v34 )
    {
      EfsStreamInfo = -1073740974;
      EfspTraceLogAssert((__int64)v46, 6, 0xF87u, 0xC0000352);
    }
    else
    {
      EfsStreamInfo = EfspCopyEfsKeyBlob((__int64)v46, (unsigned int *)v14);
      if ( EfsStreamInfo >= 0 )
      {
        v34[4] = 87119;
        *((_QWORD *)v34 + 3) = 0LL;
        v47 = *(_QWORD *)v34;
        *((_QWORD *)v34 + 5) = *(_QWORD *)v34 + 80LL;
        v34[12] = *(_DWORD *)v47;
        *((_QWORD *)v34 + 7) = *(_QWORD *)(v47 + 56);
        *((_QWORD *)v34 + 8) = *(_QWORD *)(v47 + 64);
        v34[18] = 512;
        v34[19] = *(_DWORD *)(v47 + 4);
        v34[20] = *(_DWORD *)(v47 + 24);
        *((_QWORD *)v34 + 4) = v34 + 10;
        *((_QWORD *)v34 + 1) = v34 + 4;
        *a9 = v50;
      }
    }
LABEL_124:
    memset(v14 + 10, 0, *(unsigned int *)v14 - 87LL);
    ExFreeToNPagedLookasideList(v14[9], v14);
    return (unsigned int)EfsStreamInfo;
  }
  if ( v14 )
  {
    memset(v14 + 10, 0, *(unsigned int *)v14 - 87LL);
    ExFreeToNPagedLookasideList(v14[9], v14);
  }
  return 3221225634LL;
}
