/*
 * XREFs of EfsModifyEfsState @ 0x14012CBF8
 * Callers:
 *     EfsFileControl @ 0x140129C10 (EfsFileControl.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x14001D160 (NtfsDecrementCloseCounts.c)
 *     EfspTraceLogAssert @ 0x1400BAFC0 (EfspTraceLogAssert.c)
 *     EfsSetEfsStreamInfo @ 0x14012AA00 (EfsSetEfsStreamInfo.c)
 *     EfsCreateEmptyOrRemoveStreamTransitionMetadata @ 0x14012BF94 (EfsCreateEmptyOrRemoveStreamTransitionMetadata.c)
 *     EfspGetEfsStreamForWrite @ 0x14014D8AC (EfspGetEfsStreamForWrite.c)
 *     NtOfsMarkFileModified @ 0x14014E404 (NtOfsMarkFileModified.c)
 *     EfsGetEfsStreamInfo @ 0x14014E490 (EfsGetEfsStreamInfo.c)
 *     EfsReadEfsData @ 0x14014F224 (EfsReadEfsData.c)
 *     NtOfsCreateAttributeEx @ 0x14014FB28 (NtOfsCreateAttributeEx.c)
 *     NtOfsSetLength @ 0x140150FB0 (NtOfsSetLength.c)
 *     NtOfsPutData @ 0x140152A50 (NtOfsPutData.c)
 *     NtOfsFlushAttribute @ 0x14026CCC8 (NtOfsFlushAttribute.c)
 */

__int64 __fastcall EfsModifyEfsState(int a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v8; // rcx
  int EfsData; // ebx
  int v10; // r8d
  int v11; // r9d
  char v12; // r9
  char v13; // r8
  unsigned int v14; // edx
  _OWORD *v15; // rcx
  _WORD *v16; // rdi
  __int64 v17; // r8
  unsigned int v19; // edi
  void *v20; // r15
  _DWORD Size[3]; // [rsp+44h] [rbp-A4h] BYREF
  int v23; // [rsp+50h] [rbp-98h] BYREF
  void *Src; // [rsp+58h] [rbp-90h] BYREF
  PVOID v25; // [rsp+60h] [rbp-88h] BYREF
  __int64 v26; // [rsp+68h] [rbp-80h] BYREF
  int v27; // [rsp+70h] [rbp-78h] BYREF
  unsigned int v28; // [rsp+74h] [rbp-74h] BYREF
  __int64 v29; // [rsp+78h] [rbp-70h]
  PVOID P; // [rsp+80h] [rbp-68h]
  __int128 v31; // [rsp+88h] [rbp-60h]
  __int128 v32; // [rsp+98h] [rbp-50h]
  __int128 v33; // [rsp+A8h] [rbp-40h]

  v26 = 0LL;
  P = 0LL;
  v28 = 0;
  v27 = 0;
  Src = 0LL;
  memset(Size, 0, sizeof(Size));
  v25 = 0LL;
  v23 = 0;
  v29 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  EfsData = EfsReadEfsData(a2, a3, (__int64)&v28, (__int64)&v27);
  if ( EfsData < 0 )
    goto LABEL_46;
  if ( v27 != 0x10000 )
  {
    EfsData = -1073741595;
    v10 = 2866;
LABEL_4:
    v11 = EfsData;
LABEL_5:
    EfspTraceLogAssert(v8, 6, v10, v11);
    goto LABEL_46;
  }
  EfsData = EfspGetEfsStreamForWrite(P, v28, &Src, Size);
  if ( EfsData < 0 )
    goto LABEL_46;
  if ( a1 == 5 )
  {
LABEL_27:
    Size[1] = 0;
    LOBYTE(Size[2]) = 0;
    if ( a1 == 9 )
    {
      if ( !a4 )
      {
        v11 = -1073741808;
        EfsData = -1073741808;
        v10 = 3006;
        goto LABEL_5;
      }
      v19 = Size[0];
      v20 = Src;
      EfsData = EfsGetEfsStreamInfo(Src, Size[0], 8);
      if ( EfsData >= 0 && ((_DWORD)v29 || (v29 & 0x300000000LL) != 0) )
      {
        if ( (_DWORD)v29 != 1 || (v29 & 0x100000000LL) == 0 )
        {
          v11 = -1073741808;
          EfsData = -1073741808;
          v10 = 3037;
          goto LABEL_5;
        }
        EfsData = EfsGetEfsStreamInfo(v20, v19, 48);
        if ( EfsData >= 0 )
        {
          if ( (*(_BYTE *)(*((_QWORD *)&v31 + 1) + 12LL) & 1) != 0 )
          {
            v11 = -1073741808;
            EfsData = -1073741808;
            v10 = 3056;
            goto LABEL_5;
          }
          v12 = 1;
          v13 = 0;
          v14 = v19;
          v15 = v20;
          goto LABEL_39;
        }
      }
      goto LABEL_46;
    }
LABEL_20:
    EfsData = EfsSetEfsStreamInfo(Src, Size[0], 11, (__int64)&Size[1], 8);
    if ( EfsData >= 0 )
    {
      EfsData = NtOfsCreateAttributeEx(a3, a2, (int)&DestinationString, 256, 2, 1, (__int64)&v26);
      if ( EfsData >= 0 )
      {
        if ( v25 )
          NtOfsSetLength(a3);
        v16 = (_WORD *)v26;
        NtOfsPutData(a3, v26, 0, Size[0], (__int64)Src);
        if ( !v16 || (unsigned __int8)XboxCryptoSupported() || (unsigned __int16)(*v16 - 1795) > 2u )
          NtOfsFlushAttribute(a3, v26, 0LL);
        NtOfsMarkFileModified(a3, a2, v17, 0x40000LL);
      }
    }
    goto LABEL_46;
  }
  if ( a1 == 6 )
  {
    Size[1] = 1;
    LOBYTE(Size[2]) = 0;
    goto LABEL_20;
  }
  if ( a1 != 8 )
  {
    if ( a1 != 9 )
    {
      EfsData = -1073741811;
      v10 = 3082;
      goto LABEL_4;
    }
    goto LABEL_27;
  }
  if ( !a4 )
  {
    v11 = -1073741808;
    EfsData = -1073741808;
    v10 = 2907;
    goto LABEL_5;
  }
  EfsData = EfsGetEfsStreamInfo(Src, Size[0], 8);
  if ( EfsData >= 0 )
  {
    if ( Size[1] != 1 )
    {
      Size[1] = 1;
      LOBYTE(Size[2]) = 2;
      v12 = 0;
      v13 = 1;
      v14 = Size[0];
      v15 = Src;
LABEL_39:
      EfsData = EfsCreateEmptyOrRemoveStreamTransitionMetadata(v15, v14, v13, v12, &v25, &v23);
      if ( EfsData < 0 )
        goto LABEL_46;
      Src = v25;
      Size[0] = v23;
      goto LABEL_20;
    }
    if ( (Size[2] & 2) == 0 )
      EfsData = -1073741757;
  }
LABEL_46:
  if ( v26 )
    NtfsDecrementCloseCounts(a3, v26, 0LL, 1, 0, 1, 0LL);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v25 )
    ExFreePoolWithTag(v25, 0);
  return (unsigned int)EfsData;
}
