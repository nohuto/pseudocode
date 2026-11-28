/*
 * XREFs of ZipEocdRead @ 0x180362C90
 * Callers:
 *     ZipReaderParseFile @ 0x180361CC8 (ZipReaderParseFile.c)
 * Callees:
 *     LogErrorFxn @ 0x180361664 (LogErrorFxn.c)
 *     Free @ 0x180361DE8 (Free_ea_180361DE8.c)
 *     ZippEocdLoadEocd64RecordIfNeeded @ 0x180362ED4 (ZippEocdLoadEocd64RecordIfNeeded.c)
 *     ZippEocdLoadFileTail @ 0x180363004 (ZippEocdLoadFileTail.c)
 *     ZippEocdReadEocd64Locator @ 0x180363128 (ZippEocdReadEocd64Locator.c)
 *     ZippEocdReadEocd64Record @ 0x1803631C0 (ZippEocdReadEocd64Record.c)
 *     ZippEocdReadEocdRecord @ 0x180363288 (ZippEocdReadEocdRecord.c)
 *     ZippEocdVerify @ 0x180363350 (ZippEocdVerify.c)
 */

__int64 __fastcall ZipEocdRead(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // r15
  __int64 *v4; // r14
  char *v5; // rdi
  int FileTail; // eax
  unsigned int v7; // ebx
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rax
  unsigned int v11; // r10d
  unsigned __int64 v12; // r13
  unsigned __int64 v13; // rdx
  char *v14; // rcx
  int EocdRecord; // eax
  int v16; // edx
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // r8
  __int64 v20; // [rsp+40h] [rbp-10h] BYREF
  unsigned __int64 v21; // [rsp+90h] [rbp+40h] BYREF
  char *v22; // [rsp+A0h] [rbp+50h] BYREF
  unsigned __int64 v23; // [rsp+A8h] [rbp+58h] BYREF

  v2 = 0LL;
  v22 = 0LL;
  v4 = (__int64 *)a1;
  v23 = 0LL;
  v5 = 0LL;
  v21 = 0LL;
  v20 = 0LL;
  if ( !a1 || !a2 )
  {
    v7 = -2147024809;
    v16 = -2147024809;
    goto LABEL_36;
  }
  FileTail = ZippEocdLoadFileTail(
               *(_QWORD *)a1,
               a2,
               (unsigned int)&v22,
               (unsigned int)&v23,
               (__int64)&v21,
               (__int64)&v20);
  v7 = FileTail;
  if ( FileTail >= 0 )
  {
    v5 = v22;
    if ( !v22 )
      goto LABEL_32;
    v8 = v23;
    if ( !v23 )
      goto LABEL_32;
    if ( v23 < 0x16 )
    {
LABEL_27:
      v7 = -2147024883;
LABEL_33:
      LogErrorFxn(a1, v7);
LABEL_34:
      v16 = v11;
      goto LABEL_36;
    }
    v9 = (unsigned __int64)&v22[v23 - 3];
    do
      a1 = *(unsigned int *)--v9;
    while ( (_DWORD)a1 != 101010256 && (char *)v9 != v22 );
    v10 = v9 - (_QWORD)v22;
    if ( (_DWORD)a1 == 101010256 )
      v2 = v10;
    v7 = (_DWORD)a1 != 101010256 ? 0x80070490 : 0;
    v11 = v7;
    if ( (_DWORD)a1 != 101010256 )
      goto LABEL_34;
    v12 = v21;
    v13 = v23;
    v14 = v22;
    v4[15] = v2 + v21;
    EocdRecord = ZippEocdReadEocdRecord(v14, v13, v2, v4 + 1);
    v7 = EocdRecord;
    if ( EocdRecord < 0 )
    {
LABEL_15:
      v16 = EocdRecord;
LABEL_36:
      LogErrorFxn(a1, v16);
      goto LABEL_37;
    }
    if ( !v5 || !v8 )
    {
LABEL_32:
      v7 = -2147024809;
      goto LABEL_33;
    }
    if ( v2 < v8 )
    {
      if ( v2 < 0x14 || *(_DWORD *)&v5[v2 - 20] != 117853008 )
        goto LABEL_29;
      EocdRecord = ZippEocdReadEocd64Locator(v5, v8, v2 - 20, v4 + 4);
      v7 = EocdRecord;
      if ( EocdRecord < 0 )
        goto LABEL_15;
      EocdRecord = ZippEocdLoadEocd64RecordIfNeeded(a2, v5, v8, v12, v4[5], v20, &v21);
      v7 = EocdRecord;
      if ( EocdRecord < 0 )
        goto LABEL_15;
      v17 = v4[5];
      if ( v17 >= v21 && v8 >= 0x38 )
      {
        v18 = v17 - v21;
        if ( v18 <= v8 - 56 )
        {
          if ( *(_DWORD *)&v5[v18] != 101075792 )
            goto LABEL_27;
          EocdRecord = ZippEocdReadEocd64Record(v5, v8, v18, v4 + 7);
          v7 = EocdRecord;
          if ( EocdRecord < 0 )
            goto LABEL_15;
LABEL_29:
          EocdRecord = ZippEocdVerify(v4);
          v7 = EocdRecord;
          if ( EocdRecord >= 0 )
          {
            v7 = 0;
            goto LABEL_37;
          }
          goto LABEL_15;
        }
      }
    }
    v7 = -2147483637;
    goto LABEL_33;
  }
  LogErrorFxn(a1, FileTail);
  v5 = v22;
LABEL_37:
  Free(*v4, v5);
  return v7;
}
