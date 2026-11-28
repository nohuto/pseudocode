/*
 * XREFs of EfsSetStreamTransition @ 0x14012AC00
 * Callers:
 *     EfsEncryptOrDecryptStreamWithKeyblob @ 0x14012C77C (EfsEncryptOrDecryptStreamWithKeyblob.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x14001D160 (NtfsDecrementCloseCounts.c)
 *     EfspIsStreamNameInStreamTransitionMetadata @ 0x140042C28 (EfspIsStreamNameInStreamTransitionMetadata.c)
 *     EfspTraceLogAssert @ 0x1400BAFC0 (EfspTraceLogAssert.c)
 *     EfsSetEfsStreamInfo @ 0x14012AA00 (EfsSetEfsStreamInfo.c)
 *     EfspCreateStreamTransitionMetadata @ 0x14012D79C (EfspCreateStreamTransitionMetadata.c)
 *     EfspGetEfsStreamForWrite @ 0x14014D8AC (EfspGetEfsStreamForWrite.c)
 *     NtOfsMarkFileModified @ 0x14014E404 (NtOfsMarkFileModified.c)
 *     EfsGetEfsStreamInfo @ 0x14014E490 (EfsGetEfsStreamInfo.c)
 *     EfsReadEfsData @ 0x14014F224 (EfsReadEfsData.c)
 *     NtOfsCreateAttributeEx @ 0x14014FB28 (NtOfsCreateAttributeEx.c)
 *     NtOfsSetLength @ 0x140150FB0 (NtOfsSetLength.c)
 *     NtOfsPutData @ 0x140152A50 (NtOfsPutData.c)
 *     NtOfsFlushAttribute @ 0x14026CCC8 (NtOfsFlushAttribute.c)
 */

__int64 __fastcall EfsSetStreamTransition(__int64 a1, __int64 a2, PCUNICODE_STRING String2, char a4, __int64 a5)
{
  __int64 v9; // rcx
  int EfsData; // ebx
  int v11; // r9d
  int v12; // r8d
  PVOID v13; // rdi
  __int64 v14; // rbx
  char v15; // di
  __int64 v16; // rdx
  PVOID v17; // rcx
  int v18; // ecx
  int v19; // edi
  int v20; // r9d
  _WORD *v21; // rdi
  __int64 v22; // r8
  size_t Size; // [rsp+54h] [rbp-94h] BYREF
  PVOID P; // [rsp+60h] [rbp-88h]
  __int64 v27; // [rsp+68h] [rbp-80h] BYREF
  int v28; // [rsp+70h] [rbp-78h] BYREF
  int v29; // [rsp+74h] [rbp-74h] BYREF
  PVOID v30; // [rsp+78h] [rbp-70h] BYREF
  __int64 v31; // [rsp+80h] [rbp-68h]
  __int64 v32; // [rsp+88h] [rbp-60h] BYREF
  __int64 v33; // [rsp+90h] [rbp-58h] BYREF
  __int128 v34; // [rsp+98h] [rbp-50h] BYREF
  __int128 v35; // [rsp+A8h] [rbp-40h]
  __int128 v36; // [rsp+B8h] [rbp-30h]

  P = 0LL;
  Size = 0LL;
  v28 = 0;
  v31 = 0LL;
  v27 = 0LL;
  v32 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v30 = 0LL;
  v33 = 0LL;
  v29 = 0;
  EfsData = EfsReadEfsData(a2, a1, (__int64)&Size, (__int64)&v28);
  if ( EfsData < 0 )
    goto LABEL_37;
  if ( v28 != 0x10000 )
  {
    EfsData = -1073739509;
    v11 = -1073739509;
    v12 = 4408;
LABEL_36:
    EfspTraceLogAssert(v9, 5, v12, v11);
    goto LABEL_37;
  }
  v13 = P;
  EfsData = EfsGetEfsStreamInfo(P, (unsigned int)Size, 8);
  if ( EfsData < 0 )
    goto LABEL_37;
  if ( (_DWORD)v31 != 1 || (v31 & 0x300000000LL) == 0 )
  {
    v12 = 4436;
    goto LABEL_35;
  }
  EfsData = EfsGetEfsStreamInfo(v13, (unsigned int)Size, 48);
  if ( EfsData < 0 )
    goto LABEL_37;
  v14 = *((_QWORD *)&v34 + 1);
  v15 = *(_BYTE *)(*((_QWORD *)&v34 + 1) + 12LL) & 1;
  if ( v15 )
  {
    if ( !EfspIsStreamNameInStreamTransitionMetadata(String2, *((__int64 *)&v34 + 1)) )
    {
      v12 = 4469;
LABEL_35:
      v11 = -1073741808;
      EfsData = -1073741808;
      goto LABEL_36;
    }
  }
  else if ( a4 )
  {
    v12 = 4482;
    goto LABEL_35;
  }
  if ( v15 && !a4 )
  {
    *(_QWORD *)(v14 + 16) = a5;
    v16 = (unsigned int)Size;
    v17 = P;
LABEL_23:
    EfsData = EfspGetEfsStreamForWrite(v17, v16, &v32, (char *)&Size + 4);
    if ( EfsData >= 0 )
    {
      EfsData = NtOfsCreateAttributeEx(a1, a2, (int)&DestinationString, 256, 2, 1, (__int64)&v27);
      if ( EfsData >= 0 )
      {
        v19 = HIDWORD(Size);
        if ( HIDWORD(Size) != (_DWORD)Size )
          NtOfsSetLength(a1);
        v20 = v19;
        v21 = (_WORD *)v27;
        NtOfsPutData(a1, v27, 0, v20, v32);
        if ( !v21 || (unsigned __int8)XboxCryptoSupported() || (unsigned __int16)(*v21 - 1795) > 2u )
          NtOfsFlushAttribute(a1, v27, 0LL);
        NtOfsMarkFileModified(a1, a2, v22, 0x40000LL);
      }
    }
    goto LABEL_37;
  }
  v18 = 0;
  if ( !a4 )
    v18 = (int)String2;
  EfsData = EfspCreateStreamTransitionMetadata(
              v18,
              *(_DWORD *)(v35 + 12),
              (unsigned int)&v30,
              (unsigned int)&v33,
              (__int64)&v29);
  if ( EfsData >= 0 )
  {
    if ( !v15 )
      *((_DWORD *)v30 + 3) |= 1u;
    *((_QWORD *)&v34 + 1) = v30;
    *(_QWORD *)&v35 = v33;
    DWORD2(v35) = v29;
    LODWORD(v34) = v34 | 1;
    EfsData = EfsSetEfsStreamInfo(P, (unsigned int)Size, 10, (__int64)&v34, 48);
    if ( EfsData >= 0 )
    {
      v16 = DWORD2(v36);
      v17 = (PVOID)v36;
      goto LABEL_23;
    }
  }
LABEL_37:
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( (_QWORD)v36 )
    ExFreePoolWithTag((PVOID)v36, 0);
  if ( v30 )
    ExFreePoolWithTag(v30, 0);
  if ( v27 )
    NtfsDecrementCloseCounts(a1, v27, 0LL, 1, 0, 1, 0LL);
  return (unsigned int)EfsData;
}
