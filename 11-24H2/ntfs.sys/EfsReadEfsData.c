/*
 * XREFs of EfsReadEfsData
 * Callers:
 *     EfsDecryptFile
 *     EfsEncryptOrDecryptStreamWithKeyblob
 *     EfsFileControl
 *     EfsGetFileAndStreamTransition
 *     EfsModifyEfsState
 *     EfsOpenFile
 *     EfsResetStreamTransition
 *     EfsSetStreamEncryptionStatus
 *     EfsSetStreamTransition
 *     SetEfsData
 *     SetEfsData_Ge_Fix_EfsLibMemoryLeaks
 * Callees:
 *     __security_check_cookie
 *     EfsGetEfsStreamInfo
 *     EfspCheckBarePFileHeader
 *     EfspGetSetPFileInfo
 *     EfspTraceLogAssert
 *     EfsSetEfsStreamInfo
 *     memmove
 *     NtfsDecrementCloseCounts
 *     NtOfsCreateAttributeEx
 *     NtOfsQueryLength
 *     NtOfsReleaseMap
 */

__int64 __fastcall EfsReadEfsData(__int64 a1, __int64 a2, char a3, PVOID *a4, _DWORD *a5, _DWORD *a6)
{
  int v6; // eax
  __int64 v9; // rdi
  __int64 Length; // rax
  __int64 v11; // rcx
  unsigned int v12; // r12d
  int v13; // r14d
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rax
  int v17; // ecx
  _OWORD *Pool2; // rax
  _OWORD *v19; // r14
  _DWORD *v20; // rcx
  size_t v21; // rdx
  unsigned int v22; // ebx
  unsigned int v23; // r8d
  __int64 v24; // rcx
  char v26; // [rsp+78h] [rbp-118h]
  int v27; // [rsp+7Ch] [rbp-114h]
  int v29; // [rsp+84h] [rbp-10Ch] BYREF
  int v30; // [rsp+88h] [rbp-108h]
  int v31; // [rsp+8Ch] [rbp-104h]
  __int64 v32; // [rsp+90h] [rbp-100h] BYREF
  PVOID Src; // [rsp+98h] [rbp-F8h] BYREF
  __int128 v34; // [rsp+A0h] [rbp-F0h] BYREF
  PVOID Bcb[2]; // [rsp+B0h] [rbp-E0h] BYREF
  __int64 v36; // [rsp+C0h] [rbp-D0h] BYREF
  __int64 v37; // [rsp+C8h] [rbp-C8h]
  LARGE_INTEGER FileOffset; // [rsp+D0h] [rbp-C0h] BYREF
  _OWORD v39[2]; // [rsp+D8h] [rbp-B8h] BYREF
  PVOID P[2]; // [rsp+F8h] [rbp-98h]
  _OWORD *v41; // [rsp+108h] [rbp-88h]
  _DWORD *v42; // [rsp+110h] [rbp-80h]
  __int64 v43; // [rsp+118h] [rbp-78h]
  PVOID *v44; // [rsp+120h] [rbp-70h]
  __int64 v45[2]; // [rsp+128h] [rbp-68h] BYREF
  __int128 v46; // [rsp+138h] [rbp-58h]

  v43 = a2;
  v44 = a4;
  v42 = a6;
  v36 = 0LL;
  Src = 0LL;
  v34 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  LOBYTE(v6) = 0;
  v31 = v6;
  *(_OWORD *)v45 = 0LL;
  v46 = 0LL;
  v32 = 0LL;
  memset(v39, 0, sizeof(v39));
  *(_OWORD *)P = 0LL;
  if ( a4 )
  {
    *a4 = 0LL;
  }
  if ( (int)NtOfsCreateAttributeEx(a2, a1, &DestinationString, 0x100u, 2, 1, (__int16 **)&v36) < 0 )
  {
    *a6 = 512;
    goto LABEL_36;
  }
  v37 = 0LL;
  v9 = v36;
  Length = NtOfsQueryLength(v36);
  v12 = Length;
  v37 = Length;
  if ( Length < 0 )
  {
    EfspTraceLogAssert(v11, 6, 0x145u, 0xC0000001);
LABEL_40:
    NtfsDecrementCloseCounts(a2, v9, 0LL, 1, 0, 1, 0LL);
LABEL_41:
    *a6 = 4096;
LABEL_36:
    v22 = 0;
    goto LABEL_62;
  }
  if ( (unsigned __int64)Length <= 0x20 || Length > 0x40000 )
  {
    goto LABEL_40;
  }
  *a5 = Length;
  Bcb[1] = 0LL;
  FileOffset.QuadPart = 0LL;
  CcMapData(*(PFILE_OBJECT *)(v9 + 280), &FileOffset, Length, 1u, &Bcb[1], &Src);
  FileOffset.QuadPart = (LONGLONG)Src;
  Bcb[0] = Src;
  v30 = 0;
  v29 = 0;
  v37 = 0LL;
  v26 = 0;
  v13 = EfspCheckBarePFileHeader((__int64)Src, v12, &v29);
  v30 = v13;
  if ( v13 < 0 )
  {
LABEL_44:
    v14 = 0;
    goto LABEL_17;
  }
  v14 = v29;
  if ( v29 )
  {
    goto LABEL_17;
  }
  v15 = v12 - 33;
  if ( (unsigned int)v15 > 0x3FFDF )
  {
    v23 = 5064;
LABEL_43:
    v13 = -1073739509;
    v30 = -1073739509;
    EfspTraceLogAssert(v15, 6, v23, 0xC000090B);
    goto LABEL_44;
  }
  if ( *(_DWORD *)(FileOffset.QuadPart + 8) == 6 )
  {
    v13 = 0;
    if ( *(_DWORD *)FileOffset.QuadPart < 0x5Au )
    {
      v13 = -1073739509;
      EfspTraceLogAssert(v15, 6, 0x1418u, 0xC000090B);
      v16 = v37;
    }
    else
    {
      v16 = FileOffset.QuadPart + 32;
    }
    v30 = v13;
    if ( v13 < 0 )
    {
      goto LABEL_44;
    }
    v13 = EfspCheckBarePFileHeader(v16, v12 - 32, &v29);
    v30 = v13;
    if ( v13 < 0 )
    {
      goto LABEL_44;
    }
    v14 = v29;
    if ( v29 )
    {
      v26 = 1;
      goto LABEL_17;
    }
    v23 = 5093;
    goto LABEL_43;
  }
  v14 = 1;
  v29 = 1;
LABEL_17:
  if ( v13 < 0 )
  {
    v14 = 0;
  }
  v27 = v14;
  if ( v13 < 0 )
  {
    goto LABEL_38;
  }
  LOBYTE(v17) = v31;
  if ( !v26 )
  {
    v17 = (unsigned __int8)v31;
    if ( (unsigned int)(v14 - 2) <= 1 )
    {
      v17 = 1;
    }
    v31 = v17;
  }
  if ( !a4 )
  {
    goto LABEL_33;
  }
  if ( (_BYTE)v17 )
  {
    *a5 += 32;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)*a5, 'msfE');
  v19 = Pool2;
  *a4 = Pool2;
  if ( Pool2 )
  {
    v41 = Pool2;
    if ( !(_BYTE)v31 )
    {
LABEL_31:
      memmove(v19, Src, v12);
      v20 = *a4;
      v21 = (unsigned int)*a5;
      if ( *(_DWORD *)*a4 <= (unsigned int)v21 )
      {
        if ( (unsigned int)(v27 - 1) > 1 || !a3 )
        {
          goto LABEL_33;
        }
        if ( (int)EfsGetEfsStreamInfo(v20, v21, 11, (int *)&v32, 8) >= 0 )
        {
          if ( (_DWORD)v32 != 1 || (v32 & 0x300000000LL) == 0 )
          {
            goto LABEL_33;
          }
          LODWORD(v32) = 0;
          BYTE4(v32) = 0;
          if ( (int)EfsSetEfsStreamInfo((unsigned __int16 *)*a4, (unsigned int)*a5, 11, (__int64)&v32, 8) >= 0 )
          {
            memset((char *)v39 + 8, 0, 20);
            LODWORD(v39[0]) |= 1u;
            if ( (int)EfsSetEfsStreamInfo((unsigned __int16 *)*a4, (unsigned int)*a5, 10, (__int64)v39, 48) >= 0 )
            {
              ExFreePoolWithTag(*a4, 0);
              *a4 = P[0];
              P[0] = 0LL;
              *a5 = P[1];
LABEL_33:
              if ( Bcb[1] )
              {
                CcUnpinData(Bcb[1]);
                Bcb[1] = 0LL;
              }
              NtfsDecrementCloseCounts(a2, v9, 0LL, 1, 0, 1, 0LL);
              *a6 = 0x10000;
              goto LABEL_36;
            }
          }
        }
        NtOfsReleaseMap(v24, (__int64)&v34);
        NtfsDecrementCloseCounts(a2, v9, 0LL, 1, 0, 1, 0LL);
        goto LABEL_41;
      }
      EfspTraceLogAssert((__int64)v20, 6, 0x1F1u, 0xC000090B);
      goto LABEL_38;
    }
    if ( (int)EfspGetSetPFileInfo((char *)Src, v12, 6, 1, v45, 32) >= 0 )
    {
      LODWORD(v45[0]) = *a5;
      *v19 = *(_OWORD *)v45;
      v19[1] = v46;
      v19 += 2;
      v41 = v19;
      goto LABEL_31;
    }
LABEL_38:
    if ( Bcb[1] )
    {
      CcUnpinData(Bcb[1]);
      Bcb[1] = 0LL;
    }
    goto LABEL_40;
  }
  if ( Bcb[1] )
  {
    CcUnpinData(Bcb[1]);
    Bcb[1] = 0LL;
  }
  NtfsDecrementCloseCounts(a2, v9, 0LL, 1, 0, 1, 0LL);
  *a6 = 2048;
  v22 = -1073741670;
LABEL_62:
  if ( P[0] )
  {
    ExFreePoolWithTag(P[0], 0);
  }
  return v22;
}
