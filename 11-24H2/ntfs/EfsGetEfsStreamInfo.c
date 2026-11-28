/*
 * XREFs of EfsGetEfsStreamInfo @ 0x14014E490
 * Callers:
 *     SetEfsData_Ge_Fix_EfsLibMemoryLeaks @ 0x14003813C (SetEfsData_Ge_Fix_EfsLibMemoryLeaks.c)
 *     EfspConstructNewPfileHeader @ 0x14003ED60 (EfspConstructNewPfileHeader.c)
 *     EfsResetStreamTransition @ 0x1400576D0 (EfsResetStreamTransition.c)
 *     EfsSetStreamTransition @ 0x14012AC00 (EfsSetStreamTransition.c)
 *     EfsDecryptFile @ 0x14012C08C (EfsDecryptFile.c)
 *     EfsEncryptOrDecryptStreamWithKeyblob @ 0x14012C77C (EfsEncryptOrDecryptStreamWithKeyblob.c)
 *     EfsModifyEfsState @ 0x14012CBF8 (EfsModifyEfsState.c)
 *     EfsDecryptFek @ 0x14014C980 (EfsDecryptFek.c)
 *     SetEfsData @ 0x14014CD24 (SetEfsData.c)
 *     EfsOpenFile @ 0x14014D920 (EfsOpenFile.c)
 *     EfsReadEfsData @ 0x14014F224 (EfsReadEfsData.c)
 * Callees:
 *     _tlgWriteAgg @ 0x1400323B4 (_tlgWriteAgg.c)
 *     _tlgKeywordOn @ 0x1400361A0 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x140036C18 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     EfspTraceLogAssert @ 0x1400BAFC0 (EfspTraceLogAssert.c)
 *     EfspGetSetPFileInfo @ 0x14014DFF8 (EfspGetSetPFileInfo.c)
 *     EfspCheckBarePFileHeader @ 0x14014F87C (EfspCheckBarePFileHeader.c)
 *     EfspGetSetEfsInfo @ 0x140281090 (EfspGetSetEfsInfo.c)
 */

__int64 __fastcall EfsGetEfsStreamInfo(char *Src, size_t Size, int a3, int *a4, int a5)
{
  unsigned int v7; // r14d
  int v9; // ebx
  int v10; // esi
  __int64 v11; // rcx
  int v13; // r8d
  int v14; // esi
  __int64 v15; // r8
  int v16; // [rsp+30h] [rbp-A1h] BYREF
  int v17; // [rsp+34h] [rbp-9Dh] BYREF
  int v18; // [rsp+38h] [rbp-99h] BYREF
  int v19; // [rsp+3Ch] [rbp-95h] BYREF
  __int64 v20; // [rsp+40h] [rbp-91h] BYREF
  __int64 v21; // [rsp+48h] [rbp-89h] BYREF
  _BYTE v22[32]; // [rsp+50h] [rbp-81h] BYREF
  __int64 *v23; // [rsp+70h] [rbp-61h]
  __int64 v24; // [rsp+78h] [rbp-59h]
  int *v25; // [rsp+80h] [rbp-51h]
  __int64 v26; // [rsp+88h] [rbp-49h]
  int *v27; // [rsp+90h] [rbp-41h]
  __int64 v28; // [rsp+98h] [rbp-39h]
  int *v29; // [rsp+A0h] [rbp-31h]
  __int64 v30; // [rsp+A8h] [rbp-29h]
  int *v31; // [rsp+B0h] [rbp-21h]
  __int64 v32; // [rsp+B8h] [rbp-19h]
  __int64 *v33; // [rsp+C0h] [rbp-11h]
  __int64 v34; // [rsp+C8h] [rbp-9h]

  v7 = Size;
  if ( !a4 || !Src )
    return (unsigned int)-1073741811;
  v9 = 0;
  v10 = 0;
  if ( (unsigned int)Size <= 0x12 )
  {
    EfspTraceLogAssert((__int64)Src, 6, 5197, -1073739509);
    v9 = -1073739509;
    goto LABEL_24;
  }
  if ( RtlCompareMemory(Src, ".pfile", 6uLL) == 6 )
  {
    v10 = 2;
  }
  else
  {
    if ( RtlCompareMemory(Src, ".appx_", 6uLL) != 6 )
      goto LABEL_6;
    v10 = 3;
  }
  if ( *(_DWORD *)(Src + 6) != 2 || *(_DWORD *)(Src + 10) != 1 )
  {
    EfspTraceLogAssert(v11, 6, 5239, -1073739509);
    v9 = -1073739509;
    goto LABEL_24;
  }
  if ( *(_DWORD *)(Src + 14) >= 0xFFFFFFEE
    || (v11 = (unsigned int)(*(_DWORD *)(Src + 14) + 58), (unsigned int)v11 < *(_DWORD *)(Src + 14) + 18) )
  {
    v9 = -1073741675;
    goto LABEL_24;
  }
  if ( v7 < (unsigned int)v11 )
  {
    EfspTraceLogAssert(v11, 6, 5262, -1073739509);
    v9 = -1073739509;
    goto LABEL_24;
  }
LABEL_6:
  v16 = v10;
  if ( v10 )
    goto LABEL_12;
  if ( v7 - 33 > 0x3FFDF )
  {
    v13 = 5064;
    goto LABEL_29;
  }
  if ( *((_DWORD *)Src + 2) == 6 )
  {
    if ( *(_DWORD *)Src < 0x5Au )
    {
      EfspTraceLogAssert(v11, 6, 5144, -1073739509);
      v9 = -1073739509;
      goto LABEL_24;
    }
    v9 = EfspCheckBarePFileHeader(Src + 32);
    if ( v9 >= 0 )
    {
      v13 = 5093;
LABEL_29:
      v9 = -1073739509;
      EfspTraceLogAssert(v11, 6, v13, -1073739509);
    }
LABEL_24:
    v10 = 0;
    goto LABEL_12;
  }
  v10 = 1;
LABEL_12:
  if ( v9 >= 0 )
  {
    if ( a3 == 1 )
    {
      if ( a5 == 4 )
      {
        *a4 = v10;
      }
      else
      {
        v9 = -1073741820;
        if ( (unsigned int)dword_140096288 > 5 )
        {
          v16 = 1;
          v23 = (__int64 *)&v16;
          v24 = 4LL;
          v25 = &v17;
          v17 = 5;
          v27 = &v18;
          v26 = 4LL;
          v29 = &v19;
          v18 = 3162;
          v28 = 4LL;
          v19 = -1073741820;
          v30 = 4LL;
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_140096288,
            byte_140075276,
            0LL,
            0LL,
            6u,
            (PEVENT_DATA_DESCRIPTOR)v22);
        }
        if ( (unsigned int)dword_140096250 > 5 && tlgKeywordOn((__int64)&dword_140096250, 0x400000000000LL) )
        {
          v20 = 1LL;
          v23 = &v20;
          v24 = 8LL;
          v25 = &v19;
          v19 = 1;
          v27 = &v18;
          v26 = 4LL;
          v29 = &v17;
          v31 = &v16;
          v33 = &v21;
          v18 = 5;
          v28 = 4LL;
          v17 = 3162;
          v30 = 4LL;
          v16 = -1073741820;
          v32 = 4LL;
          v21 = 0x1000000LL;
          v34 = 8LL;
          tlgWriteAgg(
            (__int64)&dword_140096250,
            (unsigned __int8 *)dword_1400751D5,
            v15,
            8u,
            (PEVENT_DATA_DESCRIPTOR)v22);
        }
      }
    }
    else
    {
      if ( v10 != 3 )
      {
        v14 = v10 - 1;
        if ( !v14 )
          return (unsigned int)EfspGetSetEfsInfo(Src, v7, (__int64)a4, a5);
        if ( v14 != 1 )
        {
          v9 = -1073739509;
          EfspTraceLogAssert(v11, 5, 3215, -1073739509);
          return (unsigned int)v9;
        }
      }
      return (unsigned int)EfspGetSetPFileInfo(Src, v7, a3, 1, a4, a5);
    }
  }
  return (unsigned int)v9;
}
