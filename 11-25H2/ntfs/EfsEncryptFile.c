/*
 * XREFs of EfsEncryptFile @ 0x14012C3E8
 * Callers:
 *     EfsSetEncrypt @ 0x14012D16C (EfsSetEncrypt.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x14001D160 (NtfsDecrementCloseCounts.c)
 *     EfspTraceLogAssert @ 0x1400BAFC0 (EfspTraceLogAssert.c)
 *     EfsSetEfsStreamInfo @ 0x14012AA00 (EfsSetEfsStreamInfo.c)
 *     EfsCreateEmptyOrRemoveStreamTransitionMetadata @ 0x14012BF24 (EfsCreateEmptyOrRemoveStreamTransitionMetadata.c)
 *     AllocateAndSetContextDataBlock @ 0x14014CA34 (AllocateAndSetContextDataBlock.c)
 *     GetKeyBlobBufferEx @ 0x14014D1A8 (GetKeyBlobBufferEx.c)
 *     SetKeyTable @ 0x14014D344 (SetKeyTable.c)
 *     EfspGetEfsStreamForWrite @ 0x14014D7CC (EfspGetEfsStreamForWrite.c)
 *     NtOfsMarkFileModified @ 0x14014E324 (NtOfsMarkFileModified.c)
 *     NtOfsCreateAttributeEx @ 0x14014FA48 (NtOfsCreateAttributeEx.c)
 *     NtOfsSetLength @ 0x140150ED0 (NtOfsSetLength.c)
 *     NtOfsPutData @ 0x140152970 (NtOfsPutData.c)
 *     NtOfsFlushAttribute @ 0x14026CBE8 (NtOfsFlushAttribute.c)
 *     FreeContextDataBlock @ 0x140283384 (FreeContextDataBlock.c)
 */

__int64 __fastcall EfsEncryptFile(
        __int64 a1,
        char a2,
        __int64 a3,
        __int64 a4,
        _BYTE *a5,
        unsigned int *a6,
        __int64 *a7)
{
  int v8; // r15d
  void *v10; // rdi
  PNPAGED_LOOKASIDE_LIST *KeyBlobBuffer; // rsi
  int Attribute; // ebx
  int v13; // r8d
  _WORD *v15; // r15
  __int64 v16; // r8
  unsigned int *v18; // r15
  __int64 v19; // r14
  _DWORD v20[2]; // [rsp+68h] [rbp-68h] BYREF
  _OWORD *v21; // [rsp+70h] [rbp-60h] BYREF
  __int64 v22; // [rsp+78h] [rbp-58h] BYREF
  _OWORD *v23; // [rsp+80h] [rbp-50h] BYREF
  __int64 v24; // [rsp+88h] [rbp-48h] BYREF
  __int64 v25; // [rsp+90h] [rbp-40h]
  unsigned int v26; // [rsp+E0h] [rbp+10h] BYREF
  __int64 v27; // [rsp+E8h] [rbp+18h]
  __int64 v28; // [rsp+F0h] [rbp+20h]

  v28 = a4;
  v27 = a3;
  v8 = a3;
  v22 = 0LL;
  v21 = 0LL;
  v26 = 0;
  v24 = 0LL;
  v10 = 0LL;
  v23 = 0LL;
  v20[0] = 0;
  KeyBlobBuffer = 0LL;
  v25 = 0LL;
  if ( (a2 & 2) != 0 )
  {
    Attribute = -1073741811;
    v13 = 2091;
LABEL_3:
    EfspTraceLogAssert(a1, 6, v13, Attribute);
    goto LABEL_4;
  }
  Attribute = EfspGetEfsStreamForWrite(*(_QWORD *)(a1 + 16), **(unsigned int **)(a1 + 16), &v21, &v26);
  if ( Attribute >= 0 )
  {
    if ( (*(_DWORD *)(a1 + 8) & 0x8000000) != 0 )
    {
      Attribute = EfsCreateEmptyOrRemoveStreamTransitionMetadata(v21, v26, 1, 1, &v23, v20);
      v10 = v23;
      if ( Attribute < 0 )
        goto LABEL_4;
      v21 = v23;
      v26 = v20[0];
      BYTE4(v24) = 1;
      *a5 = 1;
    }
    LODWORD(v24) = 1;
    Attribute = EfsSetEfsStreamInfo(v21, v26, 11, (__int64)&v24, 8);
    if ( Attribute >= 0 )
    {
      Attribute = NtOfsCreateAttributeEx(a4, v8, (int)&DestinationString, 256, 0, 1, (__int64)&v22);
      v20[1] = Attribute;
      v15 = (_WORD *)v22;
      if ( Attribute >= 0 )
      {
        NtOfsSetLength(a4);
        NtOfsPutData(a4, (_DWORD)v15, 0, v26, (__int64)v21);
        if ( !v15 || (unsigned __int8)XboxCryptoSupported() || (unsigned __int16)(*v15 - 1795) > 2u )
          NtOfsFlushAttribute(a4, v15, 0LL);
        NtOfsMarkFileModified(a4, v27, v16, 0x40000LL);
      }
      if ( v15 )
        NtfsDecrementCloseCounts(a4, (__int64)v15, 0LL, 1, 0, 1, 0LL);
      if ( v10 )
      {
        ExFreePoolWithTag(v10, 0);
        v10 = 0LL;
      }
      if ( (*(_DWORD *)(a1 + 8) & 0x8000000) != 0 )
      {
        KeyBlobBuffer = (PNPAGED_LOOKASIDE_LIST *)GetKeyBlobBufferEx(
                                                    *(unsigned int *)(*(_QWORD *)(a1 + 24) + 4LL),
                                                    *(unsigned int *)(*(_QWORD *)(a1 + 24) + 8LL));
        if ( !KeyBlobBuffer )
          goto LABEL_28;
        v18 = a6;
        v26 = *a6;
        if ( !(unsigned __int8)SetKeyTable(KeyBlobBuffer, &v26, *(_QWORD *)(a1 + 24)) )
        {
          Attribute = -1073741790;
          v13 = 2247;
          goto LABEL_3;
        }
        v19 = AllocateAndSetContextDataBlock(KeyBlobBuffer);
        v25 = v19;
        if ( v19 )
        {
          *v18 = v26;
          *a7 = v19;
          v25 = 0LL;
          KeyBlobBuffer = 0LL;
        }
        else
        {
LABEL_28:
          Attribute = -1073741670;
        }
      }
    }
  }
LABEL_4:
  if ( v10 )
    ExFreePoolWithTag(v10, 0);
  if ( KeyBlobBuffer )
    ExFreeToNPagedLookasideList(KeyBlobBuffer[9], KeyBlobBuffer);
  return (unsigned int)Attribute;
}
