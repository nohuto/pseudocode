/*
 * XREFs of ZipEocdRead @ 0x180352460
 * Callers:
 *     ZipReaderParseFile @ 0x180351468 (ZipReaderParseFile.c)
 * Callees:
 *     LogErrorFxn @ 0x180350E08 (LogErrorFxn.c)
 *     Free @ 0x180351588 (Free_ea_180351588.c)
 *     ZippEocdLoadEocd64RecordIfNeeded @ 0x180352708 (ZippEocdLoadEocd64RecordIfNeeded.c)
 *     ZippEocdLoadFileTail @ 0x180352838 (ZippEocdLoadFileTail.c)
 *     ZippEocdReadEocd64Record @ 0x18035295C (ZippEocdReadEocd64Record.c)
 *     ZippEocdReadEocdRecord @ 0x180352A14 (ZippEocdReadEocdRecord.c)
 *     ZippEocdVerify @ 0x180352AD8 (ZippEocdVerify.c)
 */

__int64 __fastcall ZipEocdRead(__int64 a1, __int64 a2)
{
  __int64 v3; // r15
  char *v4; // rdi
  unsigned __int64 v5; // r14
  int FileTail; // eax
  unsigned int v7; // ebx
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rax
  unsigned int v10; // r10d
  unsigned __int64 v11; // r13
  unsigned __int64 v12; // rdx
  char *v13; // rcx
  int EocdRecord; // eax
  int v15; // edx
  unsigned __int64 v16; // r14
  int v17; // edx
  int v18; // r9d
  int v19; // eax
  unsigned __int64 v20; // r8
  unsigned __int64 v21; // r8
  __int64 v23; // [rsp+40h] [rbp-10h] BYREF
  unsigned __int64 v24; // [rsp+90h] [rbp+40h] BYREF
  char *v25; // [rsp+A0h] [rbp+50h] BYREF
  unsigned __int64 v26; // [rsp+A8h] [rbp+58h] BYREF

  v25 = 0LL;
  v3 = a1;
  v26 = 0LL;
  v4 = 0LL;
  v24 = 0LL;
  v5 = 0LL;
  v23 = 0LL;
  if ( !a1 || !a2 )
  {
    v7 = -2147024809;
    v15 = -2147024809;
    goto LABEL_43;
  }
  FileTail = ZippEocdLoadFileTail(
               *(_QWORD *)a1,
               a2,
               (unsigned int)&v25,
               (unsigned int)&v26,
               (__int64)&v24,
               (__int64)&v23);
  v7 = FileTail;
  if ( FileTail >= 0 )
  {
    v4 = v25;
    if ( v25 )
    {
      v8 = v26;
      if ( v26 )
      {
        if ( v26 < 0x16 )
          goto LABEL_34;
        v9 = (unsigned __int64)&v25[v26 - 3];
        while ( 1 )
        {
          a1 = *(unsigned int *)--v9;
          if ( (_DWORD)a1 == 101010256 )
            break;
          if ( (char *)v9 == v25 )
            goto LABEL_13;
        }
        v5 = v9 - (_QWORD)v25;
LABEL_13:
        v7 = (_DWORD)a1 != 101010256 ? 0x80070490 : 0;
        v10 = v7;
        if ( (_DWORD)a1 != 101010256 )
          goto LABEL_41;
        v11 = v24;
        v12 = v26;
        v13 = v25;
        *(_QWORD *)(v3 + 120) = v5 + v24;
        EocdRecord = ZippEocdReadEocdRecord(v13, v12, v5, v3 + 8);
        v7 = EocdRecord;
        if ( EocdRecord < 0 )
        {
LABEL_15:
          v15 = EocdRecord;
LABEL_43:
          LogErrorFxn(a1, v15);
          goto LABEL_44;
        }
        if ( v4 && v8 )
        {
          if ( v5 >= v8 )
            goto LABEL_38;
          if ( v5 < 0x14 )
            goto LABEL_36;
          v16 = v5 - 20;
          if ( *(_DWORD *)&v4[v16] != 117853008 )
            goto LABEL_36;
          if ( v3 != -32 )
          {
            if ( v16 >= v8 )
              goto LABEL_38;
            if ( v8 - v16 >= 0x14 )
            {
              a1 = (__int64)&v4[v16];
              v17 = *(_DWORD *)&v4[v16];
              *(_DWORD *)(v3 + 32) = v17;
              v18 = *(_DWORD *)&v4[v16 + 4];
              *(_DWORD *)(v3 + 36) = v18;
              *(_QWORD *)(v3 + 40) = *(_QWORD *)&v4[v16 + 8];
              v19 = *(_DWORD *)&v4[v16 + 16];
              *(_DWORD *)(v3 + 48) = v19;
              if ( v17 != 117853008 )
              {
                v7 = -2147418113;
LABEL_40:
                LogErrorFxn(a1, v7);
LABEL_41:
                v15 = v10;
                goto LABEL_43;
              }
              if ( v18 || v19 != 1 )
              {
                v7 = -2147467263;
                goto LABEL_40;
              }
              EocdRecord = ZippEocdLoadEocd64RecordIfNeeded(a2, v4, v8, v11, *(_QWORD *)(v3 + 40), v23, &v24);
              v7 = EocdRecord;
              if ( EocdRecord < 0 )
                goto LABEL_15;
              v20 = *(_QWORD *)(v3 + 40);
              if ( v20 >= v24 && v8 >= 0x38 )
              {
                v21 = v20 - v24;
                if ( v21 <= v8 - 56 )
                {
                  if ( *(_DWORD *)&v4[v21] != 101075792 )
                    goto LABEL_34;
                  EocdRecord = ZippEocdReadEocd64Record(v4, v8, v21, v3 + 56);
                  v7 = EocdRecord;
                  if ( EocdRecord < 0 )
                    goto LABEL_15;
LABEL_36:
                  EocdRecord = ZippEocdVerify(v3);
                  v7 = EocdRecord;
                  if ( EocdRecord >= 0 )
                  {
                    v7 = 0;
                    goto LABEL_44;
                  }
                  goto LABEL_15;
                }
              }
LABEL_38:
              v7 = -2147483637;
              goto LABEL_40;
            }
LABEL_34:
            v7 = -2147024883;
            goto LABEL_40;
          }
        }
      }
    }
    v7 = -2147024809;
    goto LABEL_40;
  }
  LogErrorFxn(a1, FileTail);
  v4 = v25;
LABEL_44:
  Free(*(_QWORD *)v3, v4);
  return v7;
}
