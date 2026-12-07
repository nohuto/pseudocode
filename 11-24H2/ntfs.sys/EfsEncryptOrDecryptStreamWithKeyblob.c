/*
 * XREFs of EfsEncryptOrDecryptStreamWithKeyblob
 * Callers:
 *     EfsSetEncrypt
 * Callees:
 *     AllocateAndSetContextDataBlock
 *     EfsGetEfsStreamInfo
 *     EfsGetFileAndStreamTransition
 *     EfspTraceLogAssert
 *     EfsReadEfsData
 *     EfsSameContext
 *     EfsSetStreamTransition
 *     GetKeyBlobBufferEx
 *     memcmp
 *     SetKeyTable
 */

__int64 __fastcall EfsEncryptOrDecryptStreamWithKeyblob(
        __int64 a1,
        char a2,
        __int64 a3,
        _LIST_ENTRY *a4,
        UNICODE_STRING *a5,
        _BYTE *a6,
        _DWORD *a7,
        int ***a8)
{
  __int64 v9; // r10
  unsigned int v12; // r14d
  int v13; // eax
  __int64 v14; // rcx
  unsigned int v15; // esi
  int v16; // r9d
  __int64 v17; // r15
  __int64 result; // rax
  int ***v19; // r15
  unsigned int v20; // r8d
  unsigned int EfsStreamInfo; // ebx
  unsigned int v22; // r8d
  void *v23; // rcx
  char *v24; // rsi
  _BOOL8 v25; // rcx
  unsigned int v26; // ebx
  unsigned int v27; // eax
  char *v28; // rax
  unsigned int v29; // r8d
  unsigned int *KeyBlobBuffer; // rax
  PNPAGED_LOOKASIDE_LIST *v31; // rbx
  _DWORD *v32; // rsi
  unsigned int *v33; // r8
  int v34; // eax
  int **v35; // rcx
  __int64 v36; // [rsp+30h] [rbp-30h] BYREF
  int v37; // [rsp+38h] [rbp-28h] BYREF
  _DWORD Size[3]; // [rsp+3Ch] [rbp-24h] BYREF
  __int64 v39; // [rsp+48h] [rbp-18h] BYREF
  __int64 v40; // [rsp+50h] [rbp-10h] BYREF
  char v41; // [rsp+90h] [rbp+30h] BYREF
  __int64 v42; // [rsp+A0h] [rbp+40h]

  v42 = a3;
  v9 = a3;
  memset(Size, 0, sizeof(Size));
  v12 = 0;
  v13 = *(_DWORD *)(a1 + 8);
  v14 = 0LL;
  v37 = 0;
  v15 = v13 & 0xF77FFFFF;
  v39 = 0LL;
  v16 = 0;
  v41 = 0;
  v17 = 0LL;
  v36 = 0LL;
  v40 = 0LL;
  if ( (v13 & 0x8000000) != 0 )
  {
    result = EfsGetFileAndStreamTransition((__int64)a4, a3, a5, &v36, (_DWORD *)&v36 + 1, &v40, v36);
    if ( (int)result < 0 )
    {
      return result;
    }
    v14 = (unsigned int)v36;
    v16 = HIDWORD(v36);
    v17 = v40;
    v9 = v42;
  }
  if ( v15 != 3 )
  {
    if ( v15 == 4 )
    {
      if ( (*(_DWORD *)(a1 + 8) & 0x8000000) == 0 )
      {
        v20 = 1582;
        goto LABEL_77;
      }
      if ( (_DWORD)v14 != 2 )
      {
        v20 = 1593;
        goto LABEL_77;
      }
      if ( (a2 & 1) == 0 )
      {
        return 0LL;
      }
      switch ( v16 )
      {
        case 1:
          v20 = 1605;
          goto LABEL_77;
        case 3:
          v20 = 1614;
          goto LABEL_77;
        case 0:
          result = EfsSetStreamTransition(a4, v9, a5, 0, 0LL);
          if ( (int)result < 0 )
          {
            return result;
          }
          break;
      }
      if ( v17 == -1 )
      {
LABEL_42:
        *a6 = 1;
        return 0LL;
      }
    }
LABEL_20:
    v19 = a8;
    goto LABEL_21;
  }
  if ( (*(_DWORD *)(a1 + 8) & 0x8000000) == 0 )
  {
    v19 = a8;
    if ( *a8 )
    {
      v20 = 1455;
LABEL_77:
      EfsStreamInfo = -1073741808;
      goto LABEL_78;
    }
    if ( (a2 & 1) != 0 )
    {
      return 0LL;
    }
LABEL_21:
    result = EfsReadEfsData(v42, (__int64)a4, 1, (PVOID *)&Size[1], Size, &v37);
    if ( (int)result < 0 )
    {
      return result;
    }
    if ( v37 != 0x10000 )
    {
      v20 = 1866;
      goto LABEL_77;
    }
    if ( (a2 & 2) == 0 )
    {
      EfsStreamInfo = -1073741808;
      v22 = 1690;
LABEL_46:
      EfspTraceLogAssert(v14, 6, v22, EfsStreamInfo);
      v23 = *(void **)&Size[1];
LABEL_47:
      ExFreePoolWithTag(v23, 0);
      return EfsStreamInfo;
    }
    if ( Size[0] < **(_DWORD **)(a1 + 16) )
    {
      EfsStreamInfo = -1073741811;
      v22 = 1699;
      goto LABEL_46;
    }
    v24 = *(char **)&Size[1];
    EfsStreamInfo = EfsGetEfsStreamInfo(*(_DWORD **)&Size[1], Size[0], 7, (int *)&v39, 8);
    if ( (EfsStreamInfo & 0x80000000) == 0 )
    {
      v26 = HIDWORD(v39);
      if ( HIDWORD(v39) >= 8 && (unsigned int)v39 < HIDWORD(v39) )
      {
        v27 = *(_DWORD *)(a1 + 32) + *(_DWORD *)(a1 + 40) - *(_DWORD *)(a1 + 16);
        if ( HIDWORD(v39) > v27 )
        {
          v26 = *(_DWORD *)(a1 + 32) + *(_DWORD *)(a1 + 40) - *(_DWORD *)(a1 + 16);
          v12 = HIDWORD(v39) - v27;
        }
        v25 = memcmp(
                &v24[(unsigned int)v39],
                (const void *)((unsigned int)v39 + *(_QWORD *)(a1 + 16)),
                v26 - (unsigned int)v39) == 0;
        v28 = &v24[v26];
        while ( v12 )
        {
          if ( *v28 )
          {
            goto LABEL_58;
          }
          ++v28;
          --v12;
        }
        if ( !v25 )
        {
LABEL_58:
          EfsStreamInfo = -1073741811;
          v29 = 1787;
          goto LABEL_74;
        }
        ExFreePoolWithTag(v24, 0);
        KeyBlobBuffer = GetKeyBlobBufferEx(
                          *(_DWORD *)(*(_QWORD *)(a1 + 24) + 4LL),
                          *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL));
        v31 = (PNPAGED_LOOKASIDE_LIST *)KeyBlobBuffer;
        if ( !KeyBlobBuffer )
        {
          return 3221225626LL;
        }
        v32 = a7;
        v33 = *(unsigned int **)(a1 + 24);
        LODWORD(v36) = *a7;
        if ( !SetKeyTable(KeyBlobBuffer, &v36, v33) )
        {
          ExFreeToNPagedLookasideList(v31[9], v31);
          v20 = 1811;
          EfsStreamInfo = -1073741790;
LABEL_78:
          EfspTraceLogAssert(v14, 6, v20, EfsStreamInfo);
          return EfsStreamInfo;
        }
        if ( *v19 )
        {
          v34 = EfsSameContext((int *)v31, **v19, &v41);
          if ( !v41 || v34 < 0 )
          {
            ExFreeToNPagedLookasideList(v31[9], v31);
            v20 = 1831;
            EfsStreamInfo = -1073741811;
            goto LABEL_78;
          }
          *v32 = v36;
          ExFreeToNPagedLookasideList(v31[9], v31);
        }
        else
        {
          v35 = (int **)AllocateAndSetContextDataBlock((__int64)v31);
          if ( !v35 )
          {
            ExFreeToNPagedLookasideList(v31[9], v31);
            return 3221225626LL;
          }
          *v32 = v36;
          *v19 = v35;
        }
        if ( (*(_DWORD *)(a1 + 8) & 0x8000000) != 0 )
        {
          goto LABEL_42;
        }
        return 0LL;
      }
      EfsStreamInfo = -1073739509;
      v29 = 1739;
LABEL_74:
      EfspTraceLogAssert(v25, 6, v29, EfsStreamInfo);
    }
    v23 = v24;
    goto LABEL_47;
  }
  if ( !(_DWORD)v14 )
  {
    if ( (a2 & 1) == 0 )
    {
      v20 = 1497;
      goto LABEL_77;
    }
    return 0LL;
  }
  if ( (_DWORD)v14 != 1 )
  {
    v20 = 1507;
    goto LABEL_77;
  }
  if ( (a2 & 1) != 0 )
  {
    if ( v16 == 2 )
    {
      v20 = 1520;
      goto LABEL_77;
    }
    if ( !v16 || v16 == 3 )
    {
      return 0LL;
    }
    goto LABEL_20;
  }
  if ( v16 )
  {
    v20 = 1551;
    goto LABEL_77;
  }
  result = EfsSetStreamTransition(a4, v9, a5, 0, 0LL);
  if ( (int)result >= 0 )
  {
    goto LABEL_20;
  }
  return result;
}
