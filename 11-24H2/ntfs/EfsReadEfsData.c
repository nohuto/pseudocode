/*
 * XREFs of EfsReadEfsData @ 0x14014F224
 * Callers:
 *     SetEfsData_Ge_Fix_EfsLibMemoryLeaks @ 0x14003813C (SetEfsData_Ge_Fix_EfsLibMemoryLeaks.c)
 *     EfsResetStreamTransition @ 0x1400576D0 (EfsResetStreamTransition.c)
 *     EfsFileControl @ 0x140129C10 (EfsFileControl.c)
 *     EfsSetStreamTransition @ 0x14012AC00 (EfsSetStreamTransition.c)
 *     EfsDecryptFile @ 0x14012C08C (EfsDecryptFile.c)
 *     EfsEncryptOrDecryptStreamWithKeyblob @ 0x14012C77C (EfsEncryptOrDecryptStreamWithKeyblob.c)
 *     EfsModifyEfsState @ 0x14012CBF8 (EfsModifyEfsState.c)
 *     EfsSetStreamEncryptionStatus @ 0x14012D340 (EfsSetStreamEncryptionStatus.c)
 *     SetEfsData @ 0x14014CD24 (SetEfsData.c)
 *     EfsOpenFile @ 0x14014D920 (EfsOpenFile.c)
 *     EfsGetFileAndStreamTransition @ 0x14014E7A0 (EfsGetFileAndStreamTransition.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x14001D160 (NtfsDecrementCloseCounts.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     EfspTraceLogAssert @ 0x1400BAFC0 (EfspTraceLogAssert.c)
 *     EfsSetEfsStreamInfo @ 0x14012AA00 (EfsSetEfsStreamInfo.c)
 *     EfspGetSetPFileInfo @ 0x14014DFF8 (EfspGetSetPFileInfo.c)
 *     NtOfsQueryLength @ 0x14014E3A4 (NtOfsQueryLength.c)
 *     EfsGetEfsStreamInfo @ 0x14014E490 (EfsGetEfsStreamInfo.c)
 *     EfspCheckBarePFileHeader @ 0x14014F87C (EfspCheckBarePFileHeader.c)
 *     NtOfsCreateAttributeEx @ 0x14014FB28 (NtOfsCreateAttributeEx.c)
 *     NtOfsReleaseMap @ 0x14027AEA4 (NtOfsReleaseMap.c)
 */

__int64 __fastcall EfsReadEfsData(int a1, __int64 a2, char a3, PVOID *a4, _DWORD *a5, _DWORD *a6)
{
  int v7; // esi
  __int64 v8; // rdi
  __int64 Length; // rax
  __int64 v10; // rcx
  unsigned int v11; // r12d
  int v12; // r14d
  __int64 v13; // rcx
  void *v14; // rax
  int v15; // eax
  __int64 Pool2; // rax
  _OWORD *v17; // r14
  char *v18; // rcx
  size_t v19; // rdx
  unsigned int v20; // ebx
  int v21; // r8d
  __int64 v22; // rcx
  int v24; // [rsp+7Ch] [rbp-114h]
  bool v26; // [rsp+8Ch] [rbp-104h]
  __int64 v27; // [rsp+90h] [rbp-100h] BYREF
  PVOID Src; // [rsp+98h] [rbp-F8h] BYREF
  __int128 v29; // [rsp+A0h] [rbp-F0h] BYREF
  PVOID Bcb[2]; // [rsp+B0h] [rbp-E0h] BYREF
  __int64 v31; // [rsp+C0h] [rbp-D0h] BYREF
  void *v32; // [rsp+C8h] [rbp-C8h]
  LARGE_INTEGER FileOffset; // [rsp+D0h] [rbp-C0h] BYREF
  _OWORD v34[2]; // [rsp+D8h] [rbp-B8h] BYREF
  PVOID P[2]; // [rsp+F8h] [rbp-98h]
  _OWORD *v36; // [rsp+108h] [rbp-88h]
  _DWORD *v37; // [rsp+110h] [rbp-80h]
  __int64 v38; // [rsp+118h] [rbp-78h]
  PVOID *v39; // [rsp+120h] [rbp-70h]
  __int64 v40[2]; // [rsp+128h] [rbp-68h] BYREF
  __int128 v41; // [rsp+138h] [rbp-58h]

  v7 = a2;
  v38 = a2;
  v39 = a4;
  v37 = a6;
  v31 = 0LL;
  Src = 0LL;
  v29 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  *(_OWORD *)v40 = 0LL;
  v41 = 0LL;
  v27 = 0LL;
  memset(v34, 0, sizeof(v34));
  *(_OWORD *)P = 0LL;
  if ( a4 )
    *a4 = 0LL;
  if ( (int)NtOfsCreateAttributeEx(a2, a1, (int)&DestinationString, 256, 2, 1, (__int64)&v31) < 0 )
  {
    *a6 = 512;
    goto LABEL_30;
  }
  v32 = 0LL;
  v8 = v31;
  Length = NtOfsQueryLength(v31);
  v11 = Length;
  v32 = (void *)Length;
  if ( Length < 0 )
  {
    EfspTraceLogAssert(v10, 6, 325, -1073741823);
LABEL_34:
    NtfsDecrementCloseCounts(v7, v8, 0LL, 1, 0, 1, 0LL);
LABEL_35:
    *a6 = 4096;
LABEL_30:
    v20 = 0;
    goto LABEL_55;
  }
  if ( (unsigned __int64)Length <= 0x20 || Length > 0x40000 )
    goto LABEL_34;
  *a5 = Length;
  Bcb[1] = 0LL;
  FileOffset.QuadPart = 0LL;
  CcMapData(*(PFILE_OBJECT *)(v8 + 280), &FileOffset, Length, 1u, &Bcb[1], &Src);
  FileOffset.QuadPart = (LONGLONG)Src;
  Bcb[0] = Src;
  v32 = 0LL;
  v12 = EfspCheckBarePFileHeader(Src);
  if ( v12 < 0 )
  {
LABEL_37:
    v15 = 0;
    goto LABEL_15;
  }
  v13 = v11 - 33;
  if ( (unsigned int)v13 > 0x3FFDF )
  {
    v21 = 5064;
LABEL_36:
    v12 = -1073739509;
    EfspTraceLogAssert(v13, 6, v21, -1073739509);
    goto LABEL_37;
  }
  if ( *(_DWORD *)(FileOffset.QuadPart + 8) == 6 )
  {
    v12 = 0;
    if ( *(_DWORD *)FileOffset.QuadPart < 0x5Au )
    {
      v12 = -1073739509;
      EfspTraceLogAssert(v13, 6, 5144, -1073739509);
      v14 = v32;
    }
    else
    {
      v14 = (void *)(FileOffset.QuadPart + 32);
    }
    if ( v12 < 0 )
      goto LABEL_37;
    v12 = EfspCheckBarePFileHeader(v14);
    if ( v12 < 0 )
      goto LABEL_37;
    v21 = 5093;
    goto LABEL_36;
  }
  v15 = 1;
LABEL_15:
  if ( v12 < 0 )
    v15 = 0;
  v24 = v15;
  if ( v12 < 0 )
    goto LABEL_32;
  v26 = (unsigned int)(v15 - 2) <= 1;
  if ( !a4 )
    goto LABEL_27;
  if ( (unsigned int)(v15 - 2) <= 1 )
    *a5 += 32;
  Pool2 = ExAllocatePool2(256LL, (unsigned int)*a5, 1836279365LL);
  v17 = (_OWORD *)Pool2;
  *a4 = (PVOID)Pool2;
  if ( Pool2 )
  {
    v36 = (_OWORD *)Pool2;
    if ( !v26 )
    {
LABEL_25:
      memmove(v17, Src, v11);
      v18 = (char *)*a4;
      v19 = (unsigned int)*a5;
      if ( *(_DWORD *)*a4 <= (unsigned int)v19 )
      {
        if ( (unsigned int)(v24 - 1) > 1 || !a3 )
          goto LABEL_27;
        if ( (int)EfsGetEfsStreamInfo(v18, v19, 11, (int *)&v27, 8) >= 0 )
        {
          if ( (_DWORD)v27 != 1 || (v27 & 0x300000000LL) == 0 )
            goto LABEL_27;
          LODWORD(v27) = 0;
          BYTE4(v27) = 0;
          if ( (int)EfsSetEfsStreamInfo(*a4, (unsigned int)*a5, 11, (__int64)&v27, 8) >= 0 )
          {
            memset((char *)v34 + 8, 0, 20);
            LODWORD(v34[0]) |= 1u;
            if ( (int)EfsSetEfsStreamInfo(*a4, (unsigned int)*a5, 10, (__int64)v34, 48) >= 0 )
            {
              ExFreePoolWithTag(*a4, 0);
              *a4 = P[0];
              P[0] = 0LL;
              *a5 = P[1];
LABEL_27:
              if ( Bcb[1] )
              {
                CcUnpinData(Bcb[1]);
                Bcb[1] = 0LL;
              }
              NtfsDecrementCloseCounts(v7, v8, 0LL, 1, 0, 1, 0LL);
              *a6 = 0x10000;
              goto LABEL_30;
            }
          }
        }
        NtOfsReleaseMap(v22, &v29);
        NtfsDecrementCloseCounts(v7, v8, 0LL, 1, 0, 1, 0LL);
        goto LABEL_35;
      }
      EfspTraceLogAssert((__int64)v18, 6, 497, -1073739509);
      goto LABEL_32;
    }
    if ( (int)EfspGetSetPFileInfo((char *)Src, v11, 6, 1, v40, 32) >= 0 )
    {
      LODWORD(v40[0]) = *a5;
      *v17 = *(_OWORD *)v40;
      v17[1] = v41;
      v17 += 2;
      v36 = v17;
      goto LABEL_25;
    }
LABEL_32:
    if ( Bcb[1] )
    {
      CcUnpinData(Bcb[1]);
      Bcb[1] = 0LL;
    }
    goto LABEL_34;
  }
  if ( Bcb[1] )
  {
    CcUnpinData(Bcb[1]);
    Bcb[1] = 0LL;
  }
  NtfsDecrementCloseCounts(v7, v8, 0LL, 1, 0, 1, 0LL);
  *a6 = 2048;
  v20 = -1073741670;
LABEL_55:
  if ( P[0] )
    ExFreePoolWithTag(P[0], 0);
  return v20;
}
