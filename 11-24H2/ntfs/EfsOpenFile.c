/*
 * XREFs of EfsOpenFile @ 0x14014D920
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x1400361A0 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x140036C18 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     Feature_EfsLibMemoryLeaks__private_IsEnabledDeviceUsageNoInline @ 0x140039B68 (Feature_EfsLibMemoryLeaks__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     EfspTraceLogAssert @ 0x1400BAFC0 (EfspTraceLogAssert.c)
 *     EfsIsKeyDplWrapped @ 0x14014DD8C (EfsIsKeyDplWrapped.c)
 *     EfsGetEfsStreamInfo @ 0x14014E490 (EfsGetEfsStreamInfo.c)
 *     EfsReadEfsData @ 0x14014F224 (EfsReadEfsData.c)
 *     EfsTriggerServiceStart @ 0x1402855BC (EfsTriggerServiceStart.c)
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
        _QWORD *a9,
        _QWORD *a10)
{
  int EfsData; // edi
  unsigned int v13; // r13d
  void *v14; // r14
  int v15; // r12d
  char v16; // al
  int v17; // ecx
  _QWORD *v18; // rbx
  int v19; // r13d
  void *v21; // r10
  _QWORD *v22; // rax
  __int64 v23; // rcx
  int v24; // eax
  __int64 v25; // rcx
  void *v26; // rcx
  int EfsStreamInfo; // eax
  __int64 v28; // rcx
  void *v29; // rcx
  _QWORD *v30; // rsi
  void *v31; // rcx
  void *v32; // rcx
  int v33; // r8d
  int v34; // r9d
  _QWORD *v35; // rdi
  void *v36; // rcx
  int v37; // [rsp+30h] [rbp-C8h]
  size_t Size; // [rsp+38h] [rbp-C0h] BYREF
  int v39; // [rsp+40h] [rbp-B8h] BYREF
  void *v40; // [rsp+48h] [rbp-B0h]
  _QWORD *v41; // [rsp+50h] [rbp-A8h]
  int v42; // [rsp+58h] [rbp-A0h]
  __int64 v43; // [rsp+60h] [rbp-98h]
  _QWORD *v44; // [rsp+68h] [rbp-90h]
  __int64 v45; // [rsp+70h] [rbp-88h]
  __int64 v46; // [rsp+78h] [rbp-80h]
  _QWORD *v47; // [rsp+80h] [rbp-78h]
  __int64 v48; // [rsp+88h] [rbp-70h]
  char v49[32]; // [rsp+90h] [rbp-68h] BYREF
  int *v50; // [rsp+B0h] [rbp-48h]
  int v51; // [rsp+B8h] [rbp-40h]
  int v52; // [rsp+BCh] [rbp-3Ch]

  v48 = a3;
  v46 = a1;
  v43 = a6;
  v47 = a9;
  v41 = a10;
  v45 = (__int64)a10;
  EfsData = 0;
  v13 = 0;
  Size = 0LL;
  v14 = 0LL;
  v40 = 0LL;
  v15 = 0;
  LOBYTE(v39) = 0;
  if ( !byte_140097F64 )
    return 3221225488LL;
  if ( _bittest16((const signed __int16 *)(a3 + 24), 0xEu) && (a4 & 0x15) == 0 )
    return 0LL;
  v16 = XboxCryptoSupported();
  v17 = a4 | 0x100;
  if ( !v16 )
    v17 = a4;
  v37 = v17;
  v18 = ExAllocateFromNPagedLookasideList(&Lookaside);
  *v41 = v18;
  if ( !v18 )
    return 3221225626LL;
  v44 = v18;
  v18[1] = 0LL;
  v18[2] = 0LL;
  v18[3] = 0LL;
  *(_DWORD *)v18 = 0;
  *((_DWORD *)v18 + 1) = a5;
  if ( (v37 & 0xF) == 1 )
  {
    *(_DWORD *)v18 = -1073741823;
    if ( a2 )
    {
      EfsData = EfsReadEfsData(a2, v43, (__int64)&Size, (__int64)&Size + 4);
      v42 = EfsData;
      v13 = Size;
      v14 = v40;
      v15 = HIDWORD(Size);
    }
    if ( EfsData < 0 || v15 != 0x10000 )
      goto LABEL_9;
    v18[2] = v14;
    v26 = v14;
    v14 = 0LL;
    EfsStreamInfo = EfsGetEfsStreamInfo(v26, v13, 4);
    EfsData = EfsStreamInfo;
    if ( EfsStreamInfo < 0 )
    {
      v33 = 887;
      goto LABEL_55;
    }
LABEL_64:
    *((_DWORD *)v18 + 7) = 0;
    goto LABEL_9;
  }
  if ( (v37 & 0xF) != 2 )
  {
    if ( (v37 & 0xF) != 4 )
      goto LABEL_9;
    *(_DWORD *)v18 = -1073741822;
    if ( a2 )
    {
      EfsData = EfsReadEfsData(a2, v43, (__int64)&Size, (__int64)&Size + 4);
      v42 = EfsData;
      v13 = Size;
      v14 = v40;
      v15 = HIDWORD(Size);
    }
    if ( EfsData < 0 || v15 != 0x10000 )
      goto LABEL_9;
    v18[2] = v14;
    v32 = v14;
    v14 = 0LL;
    EfsStreamInfo = EfsGetEfsStreamInfo(v32, v13, 4);
    EfsData = EfsStreamInfo;
    if ( EfsStreamInfo < 0 )
    {
      v33 = 954;
LABEL_55:
      EfspTraceLogAssert(v28, 5, v33, EfsStreamInfo);
      EfsData = -1073741790;
LABEL_9:
      LOBYTE(v19) = v37;
      goto LABEL_10;
    }
    goto LABEL_64;
  }
  EfsData = EfsReadEfsData(v46, v43, (__int64)&Size, (__int64)&Size + 4);
  if ( HIDWORD(Size) != 0x10000 )
  {
    if ( (unsigned int)dword_140096288 > 5 && tlgKeywordOn((__int64)&dword_140096288, 0x200000000000LL) )
    {
      v39 = v34;
      v50 = &v39;
      v51 = 4;
      v52 = 0;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140096288,
        byte_140075048,
        0LL,
        0LL,
        3u,
        (PEVENT_DATA_DESCRIPTOR)v49);
    }
    v14 = v40;
    goto LABEL_9;
  }
  v21 = v40;
  v18[1] = v40;
  v14 = 0LL;
  *(_DWORD *)v18 = 4;
  v22 = v47;
  if ( *v47 )
  {
    *(_DWORD *)v18 = 536870916;
    if ( (unsigned __int8)EfsIsKeyDplWrapped(v22) )
    {
      if ( EfsData < 0 )
        EfspTraceLogAssert(v23, 5, 735, EfsData);
      if ( (unsigned int)Feature_EfsLibMemoryLeaks__private_IsEnabledDeviceUsageNoInline() )
      {
        v29 = (void *)v18[1];
        if ( v29 )
        {
          ExFreePoolWithTag(v29, 0);
          v18[1] = 0LL;
        }
      }
      ExFreeToNPagedLookasideList(&Lookaside, v18);
      *v41 = 0LL;
      return 3221225506LL;
    }
  }
  else
  {
    *(_DWORD *)v18 = 1073741828;
  }
  v24 = EfsGetEfsStreamInfo(v21, (unsigned int)Size, 4);
  EfsData = v24;
  if ( v24 < 0 )
  {
    EfspTraceLogAssert(v25, 5, 763, v24);
    EfsData = -1073741790;
    v19 = v37;
  }
  else
  {
    *((_DWORD *)v18 + 6) = 0;
    v19 = v37;
    if ( (v37 & 0x400) == 0 && (v37 & 0x100) != 0 )
    {
      EfsData = -1073741790;
      EfspTraceLogAssert(v25, 5, 778, -1073741790);
    }
  }
  if ( (v19 & 0x10000) != 0 )
  {
    if ( (_BYTE)v39 )
      *(_DWORD *)v18 = 0;
    else
      *(_DWORD *)v18 |= 0x80000000;
  }
LABEL_10:
  if ( (*(_BYTE *)(v48 + 24) & 4) != 0 && (v19 & 5) != 0 )
  {
    v35 = v41;
    if ( *v41 )
    {
      if ( (unsigned int)Feature_EfsLibMemoryLeaks__private_IsEnabledDeviceUsageNoInline() )
      {
        v36 = (void *)v18[1];
        if ( v36 )
        {
          ExFreePoolWithTag(v36, 0);
          v18[1] = 0LL;
        }
      }
      ExFreeToNPagedLookasideList(&Lookaside, v18);
      *v35 = 0LL;
    }
    if ( v14 )
      ExFreePoolWithTag(v14, 0);
    return 0LL;
  }
  if ( *(_DWORD *)v18 )
    EfsTriggerServiceStart();
  if ( v14 )
    ExFreePoolWithTag(v14, 0);
  if ( EfsData < 0 )
  {
    v30 = v41;
    if ( *v41 )
    {
      if ( (unsigned int)Feature_EfsLibMemoryLeaks__private_IsEnabledDeviceUsageNoInline() )
      {
        v31 = (void *)v18[1];
        if ( v31 )
        {
          ExFreePoolWithTag(v31, 0);
          v18[1] = 0LL;
        }
      }
      ExFreeToNPagedLookasideList(&Lookaside, v18);
      *v30 = 0LL;
    }
  }
  return (unsigned int)EfsData;
}
