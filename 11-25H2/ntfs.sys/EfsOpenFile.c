/*
 * XREFs of EfsOpenFile
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EfsGetEfsStreamInfo
 *     EfsIsKeyDplWrapped
 *     EfspTraceLogAssert
 *     EfsReadEfsData
 *     EfsTriggerServiceStart
 *     Feature_EfsLibMemoryLeaks__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall EfsOpenFile(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        __int64 a6,
        int a7,
        int a8,
        __int64 **a9,
        _QWORD *a10)
{
  signed int v12; // edi
  unsigned int v13; // r13d
  _DWORD *v14; // r14
  int v15; // r12d
  int v16; // esi
  char v17; // al
  int v18; // ecx
  _QWORD *v19; // rbx
  int v20; // r13d
  _DWORD *v22; // r10
  __int64 **v23; // rax
  __int64 v24; // rcx
  signed int v25; // eax
  __int64 v26; // rcx
  unsigned int v27; // r8d
  _DWORD *v28; // rcx
  signed int EfsStreamInfo; // eax
  __int64 v30; // rcx
  __int64 v31; // rax
  bool v32; // zf
  char v33; // al
  void *v34; // rcx
  _QWORD *v35; // rsi
  void *v36; // rcx
  _DWORD *v37; // rcx
  unsigned int v38; // r8d
  int v39; // r9d
  _QWORD *v40; // rdi
  void *v41; // rcx
  int v42; // [rsp+30h] [rbp-C8h]
  int v43; // [rsp+34h] [rbp-C4h] BYREF
  size_t Size; // [rsp+38h] [rbp-C0h] BYREF
  int v45; // [rsp+40h] [rbp-B8h] BYREF
  _DWORD *v46; // [rsp+48h] [rbp-B0h] BYREF
  _QWORD *v47; // [rsp+50h] [rbp-A8h]
  signed int v48; // [rsp+58h] [rbp-A0h]
  __int64 v49; // [rsp+60h] [rbp-98h]
  _QWORD *v50; // [rsp+68h] [rbp-90h]
  __int64 v51; // [rsp+70h] [rbp-88h]
  __int64 v52; // [rsp+78h] [rbp-80h]
  __int64 **v53; // [rsp+80h] [rbp-78h]
  __int64 v54; // [rsp+88h] [rbp-70h]
  _EVENT_DATA_DESCRIPTOR v55; // [rsp+90h] [rbp-68h] BYREF
  int *v56; // [rsp+B0h] [rbp-48h]
  int v57; // [rsp+B8h] [rbp-40h]
  int v58; // [rsp+BCh] [rbp-3Ch]

  v54 = a3;
  v52 = a1;
  v49 = a6;
  v53 = a9;
  v47 = a10;
  v51 = (__int64)a10;
  v12 = 0;
  v13 = 0;
  Size = 0LL;
  v14 = 0LL;
  v46 = 0LL;
  v15 = 0;
  v16 = 0;
  v43 = 0;
  LOBYTE(v45) = 0;
  if ( !byte_140097F64 )
  {
    return 3221225488LL;
  }
  if ( _bittest16((const signed __int16 *)(a3 + 24), 0xEu) && (a4 & 0x15) == 0 )
  {
    return 0LL;
  }
  v17 = XboxCryptoSupported();
  v18 = a4 | 0x100;
  if ( !v17 )
  {
    v18 = a4;
  }
  v42 = v18;
  v19 = ExAllocateFromNPagedLookasideList(&Lookaside);
  *v47 = v19;
  if ( !v19 )
  {
    return 3221225626LL;
  }
  v50 = v19;
  v19[1] = 0LL;
  v19[2] = 0LL;
  v19[3] = 0LL;
  *(_DWORD *)v19 = 0;
  *((_DWORD *)v19 + 1) = a5;
  if ( (v42 & 0xF) == 1 )
  {
    *(_DWORD *)v19 = -1073741823;
    if ( a2 )
    {
      v12 = EfsReadEfsData(a2, v49, 0, (PVOID *)&v46, &Size, (_DWORD *)&Size + 1);
      v48 = v12;
      v13 = Size;
      v14 = v46;
      v15 = HIDWORD(Size);
    }
    if ( v12 < 0 || v15 != 0x10000 )
    {
      goto LABEL_9;
    }
    v19[2] = v14;
    v28 = v14;
    v14 = 0LL;
    EfsStreamInfo = EfsGetEfsStreamInfo(v28, v13, 1, &v43, 4);
    v12 = EfsStreamInfo;
    if ( EfsStreamInfo < 0 )
    {
      v38 = 886;
      goto LABEL_61;
    }
LABEL_74:
    v16 = v43;
    *((_DWORD *)v19 + 7) = v43;
    goto LABEL_9;
  }
  if ( (v42 & 0xF) == 2 )
  {
    v12 = EfsReadEfsData(v52, v49, 0, (PVOID *)&v46, &Size, (_DWORD *)&Size + 1);
    if ( HIDWORD(Size) != 0x10000 )
    {
      if ( (unsigned int)dword_140096288 > 5 && tlgKeywordOn((__int64)&dword_140096288, 0x200000000000LL) )
      {
        v45 = v39;
        v56 = &v45;
        v57 = 4;
        v58 = 0;
        tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140096288, byte_140075048, 0LL, 0LL, 3u, &v55);
      }
      v14 = v46;
      goto LABEL_9;
    }
    v22 = v46;
    v19[1] = v46;
    v14 = 0LL;
    *(_DWORD *)v19 = 4;
    v23 = v53;
    if ( *v53 )
    {
      *(_DWORD *)v19 = 536870916;
      if ( EfsIsKeyDplWrapped(v23) )
      {
        if ( v12 < 0 )
        {
          EfspTraceLogAssert(v24, 5, 0x2DEu, v12);
        }
        if ( (unsigned int)Feature_EfsLibMemoryLeaks__private_IsEnabledDeviceUsageNoInline() )
        {
          v34 = (void *)v19[1];
          if ( v34 )
          {
            ExFreePoolWithTag(v34, 0);
            v19[1] = 0LL;
          }
        }
        ExFreeToNPagedLookasideList(&Lookaside, v19);
        *v47 = 0LL;
        return 3221225506LL;
      }
    }
    else
    {
      *(_DWORD *)v19 = 1073741828;
    }
    v25 = EfsGetEfsStreamInfo(v22, (unsigned int)Size, 1, &v43, 4);
    v12 = v25;
    if ( v25 < 0 )
    {
      EfspTraceLogAssert(v26, 5, 0x2FAu, v25);
      v12 = -1073741790;
      v16 = v43;
      v20 = v42;
      goto LABEL_35;
    }
    v16 = v43;
    *((_DWORD *)v19 + 6) = v43;
    v20 = v42;
    if ( (v42 & 0x400) != 0 )
    {
      goto LABEL_35;
    }
    if ( (v42 & 0x100) != 0 )
    {
      if ( v16 == 3 )
      {
        goto LABEL_35;
      }
      v27 = 777;
    }
    else
    {
      if ( v16 != 3 || (v42 & 0x200) != 0 )
      {
LABEL_35:
        if ( (v20 & 0x10000) != 0 )
        {
          if ( (unsigned int)(v16 - 1) <= 1 && (v31 = v19[1], *(_DWORD *)(v31 + 4) == 1) )
          {
            v32 = (*(_BYTE *)(v31 + 14) & 2) == 0;
            v33 = v45;
            if ( !v32 )
            {
              v33 = 1;
            }
          }
          else
          {
            v33 = v45;
          }
          if ( v33 )
          {
            *(_DWORD *)v19 = 0;
          }
          else
          {
            *(_DWORD *)v19 |= 0x80000000;
          }
        }
        goto LABEL_10;
      }
      v27 = 781;
    }
    v12 = -1073741790;
    EfspTraceLogAssert(v26, 5, v27, 0xC0000022);
    goto LABEL_35;
  }
  if ( (v42 & 0xF) != 4 )
  {
    goto LABEL_9;
  }
  *(_DWORD *)v19 = -1073741822;
  if ( a2 )
  {
    v12 = EfsReadEfsData(a2, v49, 0, (PVOID *)&v46, &Size, (_DWORD *)&Size + 1);
    v48 = v12;
    v13 = Size;
    v14 = v46;
    v15 = HIDWORD(Size);
  }
  if ( v12 < 0 || v15 != 0x10000 )
  {
    goto LABEL_9;
  }
  v19[2] = v14;
  v37 = v14;
  v14 = 0LL;
  EfsStreamInfo = EfsGetEfsStreamInfo(v37, v13, 1, &v43, 4);
  v12 = EfsStreamInfo;
  if ( EfsStreamInfo >= 0 )
  {
    goto LABEL_74;
  }
  v38 = 953;
LABEL_61:
  EfspTraceLogAssert(v30, 5, v38, EfsStreamInfo);
  v12 = -1073741790;
  v16 = v43;
LABEL_9:
  LOBYTE(v20) = v42;
LABEL_10:
  if ( (*(_BYTE *)(v54 + 24) & 4) != 0 && (v20 & 5) != 0 && v16 != 3 )
  {
    v40 = v47;
    if ( *v47 )
    {
      if ( (unsigned int)Feature_EfsLibMemoryLeaks__private_IsEnabledDeviceUsageNoInline() )
      {
        v41 = (void *)v19[1];
        if ( v41 )
        {
          ExFreePoolWithTag(v41, 0);
          v19[1] = 0LL;
        }
      }
      ExFreeToNPagedLookasideList(&Lookaside, v19);
      *v40 = 0LL;
    }
    if ( v14 )
    {
      ExFreePoolWithTag(v14, 0);
    }
    return 0LL;
  }
  if ( *(_DWORD *)v19 && v16 != 3 )
  {
    EfsTriggerServiceStart();
  }
  if ( v14 )
  {
    ExFreePoolWithTag(v14, 0);
  }
  if ( v12 < 0 )
  {
    v35 = v47;
    if ( *v47 )
    {
      if ( (unsigned int)Feature_EfsLibMemoryLeaks__private_IsEnabledDeviceUsageNoInline() )
      {
        v36 = (void *)v19[1];
        if ( v36 )
        {
          ExFreePoolWithTag(v36, 0);
          v19[1] = 0LL;
        }
      }
      ExFreeToNPagedLookasideList(&Lookaside, v19);
      *v35 = 0LL;
    }
  }
  return (unsigned int)v12;
}
