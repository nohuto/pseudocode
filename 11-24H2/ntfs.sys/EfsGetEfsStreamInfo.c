/*
 * XREFs of EfsGetEfsStreamInfo
 * Callers:
 *     EfsDecryptFek
 *     EfsDecryptFile
 *     EfsEncryptOrDecryptStreamWithKeyblob
 *     EfsModifyEfsState
 *     EfsOpenFile
 *     EfspConstructNewPfileHeader
 *     EfsReadEfsData
 *     EfsResetStreamTransition
 *     EfsSetStreamTransition
 *     SetEfsData
 *     SetEfsData_Ge_Fix_EfsLibMemoryLeaks
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteAgg
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EfspCheckBarePFileHeader
 *     EfspGetSetEfsInfo
 *     EfspGetSetPFileInfo
 *     EfspTraceLogAssert
 */

__int64 __fastcall EfsGetEfsStreamInfo(_DWORD *Src, size_t Size, int a3, int *a4, int a5)
{
  unsigned int v7; // r14d
  _DWORD *v8; // rdi
  char v9; // r13
  int v10; // ebx
  int v11; // esi
  __int64 v12; // rcx
  unsigned int v14; // r8d
  int v15; // esi
  __int64 v16; // r8
  __int64 v17; // [rsp+30h] [rbp-A1h] BYREF
  __int64 v18; // [rsp+38h] [rbp-99h] BYREF
  __int64 v19; // [rsp+40h] [rbp-91h] BYREF
  __int64 v20; // [rsp+48h] [rbp-89h] BYREF
  _EVENT_DATA_DESCRIPTOR v21; // [rsp+50h] [rbp-81h] BYREF
  __int64 *v22; // [rsp+70h] [rbp-61h]
  __int64 v23; // [rsp+78h] [rbp-59h]
  char *v24; // [rsp+80h] [rbp-51h]
  __int64 v25; // [rsp+88h] [rbp-49h]
  __int64 *v26; // [rsp+90h] [rbp-41h]
  __int64 v27; // [rsp+98h] [rbp-39h]
  char *v28; // [rsp+A0h] [rbp-31h]
  __int64 v29; // [rsp+A8h] [rbp-29h]
  __int64 *v30; // [rsp+B0h] [rbp-21h]
  __int64 v31; // [rsp+B8h] [rbp-19h]
  __int64 *v32; // [rsp+C0h] [rbp-11h]
  __int64 v33; // [rsp+C8h] [rbp-9h]

  v7 = Size;
  v8 = Src;
  if ( !a4 || !Src )
  {
    return (unsigned int)-1073741811;
  }
  v9 = 0;
  v10 = 0;
  v11 = 0;
  if ( (unsigned int)Size <= 0x12 )
  {
    EfspTraceLogAssert((__int64)Src, 6, 0x144Du, 0xC000090B);
    v10 = -1073739509;
    goto LABEL_25;
  }
  if ( RtlCompareMemory(Src, ".pfile", 6uLL) == 6 )
  {
    v11 = 2;
  }
  else
  {
    if ( RtlCompareMemory(v8, ".appx_", 6uLL) != 6 )
    {
      goto LABEL_6;
    }
    v11 = 3;
  }
  if ( *(_DWORD *)((char *)v8 + 6) != 2 || *(_DWORD *)((char *)v8 + 10) != 1 )
  {
    EfspTraceLogAssert(v12, 6, 0x1477u, 0xC000090B);
    v10 = -1073739509;
    goto LABEL_25;
  }
  if ( *(_DWORD *)((char *)v8 + 14) >= 0xFFFFFFEE
    || (v12 = (unsigned int)(*(_DWORD *)((char *)v8 + 14) + 58), (unsigned int)v12 < *(_DWORD *)((char *)v8 + 14) + 18) )
  {
    v10 = -1073741675;
    goto LABEL_25;
  }
  if ( v7 < (unsigned int)v12 )
  {
    EfspTraceLogAssert(v12, 6, 0x148Eu, 0xC000090B);
    v10 = -1073739509;
    goto LABEL_25;
  }
LABEL_6:
  LODWORD(v17) = v11;
  if ( v11 )
  {
    goto LABEL_13;
  }
  if ( v7 - 33 > 0x3FFDF )
  {
    v14 = 5064;
LABEL_31:
    v10 = -1073739509;
    EfspTraceLogAssert(v12, 6, v14, 0xC000090B);
    goto LABEL_25;
  }
  if ( v8[2] == 6 )
  {
    if ( *v8 < 0x5Au )
    {
      EfspTraceLogAssert(v12, 6, 0x1418u, 0xC000090B);
      v10 = -1073739509;
      goto LABEL_25;
    }
    v10 = EfspCheckBarePFileHeader((__int64)(v8 + 8), v7 - 32, (int *)&v17);
    if ( v10 >= 0 )
    {
      v11 = v17;
      if ( (_DWORD)v17 )
      {
        v9 = 1;
        goto LABEL_13;
      }
      v14 = 5093;
      goto LABEL_31;
    }
LABEL_25:
    v11 = 0;
    goto LABEL_13;
  }
  v11 = 1;
LABEL_13:
  if ( v10 >= 0 )
  {
    if ( a3 == 1 )
    {
      if ( a5 == 4 )
      {
        *a4 = v11;
      }
      else
      {
        v10 = -1073741820;
        if ( (unsigned int)dword_140096288 > 5 )
        {
          v22 = &v17;
          v23 = 4LL;
          v24 = (char *)&v17 + 4;
          v26 = &v18;
          v25 = 4LL;
          v28 = (char *)&v18 + 4;
          v27 = 4LL;
          v29 = 4LL;
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_140096288,
            byte_140075276,
            0LL,
            0LL,
            6u,
            &v21,
            0x500000001LL,
            0xC000000400000C5AuLL);
        }
        if ( (unsigned int)dword_140096250 > 5 && tlgKeywordOn((__int64)&dword_140096250, 0x400000000000LL) )
        {
          v19 = 1LL;
          v22 = &v19;
          v23 = 8LL;
          v24 = (char *)&v18 + 4;
          v26 = &v18;
          v25 = 4LL;
          v28 = (char *)&v17 + 4;
          v30 = &v17;
          v32 = &v20;
          v18 = 0x100000005LL;
          v27 = 4LL;
          v29 = 4LL;
          v17 = 0xC5AC0000004LL;
          v31 = 4LL;
          v20 = 0x1000000LL;
          v33 = 8LL;
          tlgWriteAgg((__int64)&dword_140096250, (unsigned __int8 *)dword_1400751D5, v16, 8u, &v21);
        }
      }
    }
    else
    {
      if ( v9 )
      {
        if ( *v8 < 0x5Au )
        {
          EfspTraceLogAssert(v12, 6, 0x1418u, 0xC000090B);
          return (unsigned int)-1073739509;
        }
        v8 += 8;
        v7 -= 32;
      }
      if ( v11 != 3 )
      {
        v15 = v11 - 1;
        if ( !v15 )
        {
          return (unsigned int)EfspGetSetEfsInfo((unsigned __int16 *)v8, v7, a3, 1, a4, a5);
        }
        if ( v15 != 1 )
        {
          v10 = -1073739509;
          EfspTraceLogAssert(v12, 5, 0xC8Fu, 0xC000090B);
          return (unsigned int)v10;
        }
      }
      return (unsigned int)EfspGetSetPFileInfo((char *)v8, v7, a3, 1, a4, a5);
    }
  }
  return (unsigned int)v10;
}
