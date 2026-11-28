/*
 * XREFs of ZipFileWriterWriteFile @ 0x18035199C
 * Callers:
 *     ZipWriterWriteFile @ 0x18035103C (ZipWriterWriteFile.c)
 * Callees:
 *     memcpy_0 @ 0x1801C5ED9 (memcpy_0.c)
 *     LogErrorFxn @ 0x180350E08 (LogErrorFxn.c)
 *     Alloc @ 0x1803514EC (Alloc.c)
 *     Free @ 0x180351588 (Free_ea_180351588.c)
 *     Size @ 0x180351664 (Size.c)
 *     ZippFileWriterWriteCompressedData @ 0x180351C98 (ZippFileWriterWriteCompressedData.c)
 *     ZippFileWriterWriteDataDescriptor @ 0x180351EF4 (ZippFileWriterWriteDataDescriptor.c)
 *     ZippFileWriterWriteLfh @ 0x180352044 (ZippFileWriterWriteLfh.c)
 *     ZippFileWriterWriteRawData @ 0x18035225C (ZippFileWriterWriteRawData.c)
 */

__int64 __fastcall ZipFileWriterWriteFile(
        unsigned __int64 a1,
        __int64 a2,
        __int64 a3,
        _BYTE *a4,
        int a5,
        __int16 a6,
        __int16 a7,
        __int64 a8,
        __int64 *a9)
{
  __int64 v9; // r13
  unsigned __int64 v11; // rdi
  void *v12; // r15
  size_t v13; // r14
  unsigned __int64 v14; // rax
  BOOL v15; // r12d
  int v16; // eax
  unsigned int v17; // ebx
  unsigned __int64 v18; // rsi
  int v19; // eax
  int v20; // edx
  __int64 v21; // rcx
  __int64 *v22; // rcx
  __int64 v23; // rax
  __int64 v25; // [rsp+68h] [rbp-18h] BYREF
  _QWORD v26[2]; // [rsp+70h] [rbp-10h] BYREF
  void *v27; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v28; // [rsp+C8h] [rbp+48h]
  __int64 v29; // [rsp+D0h] [rbp+50h]

  v29 = a3;
  v28 = a2;
  v9 = 0LL;
  v27 = 0LL;
  v11 = a1;
  v12 = 0LL;
  if ( !a1 || !a2 || !a3 || !a4 || !a9 )
    goto LABEL_32;
  v13 = -1LL;
  a1 = -1LL;
  do
    ++a1;
  while ( a4[a1] );
  if ( a1 - 1 > 0xFFFC || *a4 == 47 )
  {
LABEL_31:
    v17 = -2147024883;
    LogErrorFxn(a1, -2147024883);
    v20 = -2147024883;
    goto LABEL_33;
  }
  v14 = 0LL;
  v15 = a4[a1 - 1] == 47;
  while ( v14 < a1 )
  {
    if ( a4[v14] == 92 || a4[v14] == 58 )
      goto LABEL_31;
    ++v14;
  }
  do
    ++v13;
  while ( a4[v13] );
  if ( v13 >= 0xFFFE )
  {
LABEL_32:
    v20 = -2147024809;
    v17 = -2147024809;
    goto LABEL_33;
  }
  v16 = Alloc(*(_QWORD *)(v11 + 8), v13, &v27);
  v12 = v27;
  v17 = v16;
  if ( v16 >= 0 )
  {
    memcpy_0(v27, a4, v13);
    v26[0] = 0LL;
    v25 = 0LL;
    v18 = 0LL;
    LODWORD(v27) = 0;
    if ( !v15 )
    {
      v19 = Size(v28, &v25);
      a1 = 0LL;
      v17 = v19;
      if ( v19 < 0 )
      {
LABEL_20:
        v20 = v19;
LABEL_33:
        LogErrorFxn(a1, v20);
        goto LABEL_34;
      }
      v18 = v25;
    }
    v25 = a8;
    v19 = ZippFileWriterWriteLfh(
            *(_QWORD *)(v11 + 8),
            v29,
            (_DWORD)v12,
            (unsigned __int16)v13,
            a5,
            v15,
            v18 == 0,
            v18 > 0x80000000,
            a6,
            a7,
            a8,
            (__int64)&v25);
    v17 = v19;
    if ( v19 < 0 )
      goto LABEL_20;
    if ( !v15 && v18 )
    {
      v21 = *(_QWORD *)(v11 + 8);
      v19 = a5
          ? ZippFileWriterWriteCompressedData(v21, v28, v29, v18, v25, (__int64)&v27, (__int64)v26, (__int64)&v25)
          : ZippFileWriterWriteRawData(v21, v28, v29, v18, v25, (__int64)&v27, (__int64)v26, (__int64)&v25);
      v17 = v19;
      if ( v19 < 0 )
        goto LABEL_20;
      v9 = v26[0];
      v19 = ZippFileWriterWriteDataDescriptor(
              *(_QWORD *)(v11 + 8),
              v29,
              (_DWORD)v27,
              v26[0],
              v18,
              v18 > 0x80000000,
              v25,
              (__int64)&v25);
      v17 = v19;
      if ( v19 < 0 )
        goto LABEL_20;
    }
    v22 = a9;
    *(_DWORD *)(v11 + 28) = (_DWORD)v27;
    *(_QWORD *)(v11 + 48) = a8;
    *(_DWORD *)(v11 + 56) = a5;
    *(_WORD *)(v11 + 64) = a6;
    *(_WORD *)(v11 + 66) = a7;
    v23 = v25;
    *(_QWORD *)(v11 + 16) = v12;
    v12 = 0LL;
    *(_WORD *)(v11 + 24) = v13;
    v17 = 0;
    *(_QWORD *)(v11 + 32) = v9;
    *(_QWORD *)(v11 + 40) = v18;
    *(_DWORD *)(v11 + 60) = v15;
    *v22 = v23;
  }
LABEL_34:
  Free(*(_QWORD *)(v11 + 8), v12);
  return v17;
}
