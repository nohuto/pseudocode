/*
 * XREFs of ZipFileWriterWriteFile @ 0x1803621C4
 * Callers:
 *     ZipWriterWriteFile @ 0x18036189C (ZipWriterWriteFile.c)
 * Callees:
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 *     LogErrorFxn @ 0x180361664 (LogErrorFxn.c)
 *     Alloc @ 0x180361D4C (Alloc.c)
 *     Free @ 0x180361DE8 (Free_ea_180361DE8.c)
 *     Size @ 0x180361EC8 (Size.c)
 *     ZippFileWriterWriteCompressedData @ 0x1803624D0 (ZippFileWriterWriteCompressedData.c)
 *     ZippFileWriterWriteDataDescriptor @ 0x18036271C (ZippFileWriterWriteDataDescriptor.c)
 *     ZippFileWriterWriteLfh @ 0x18036286C (ZippFileWriterWriteLfh.c)
 *     ZippFileWriterWriteRawData @ 0x180362A90 (ZippFileWriterWriteRawData.c)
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
  int v9; // r13d
  unsigned __int64 v11; // rdi
  void *v12; // r15
  size_t v13; // rsi
  unsigned __int64 i; // rax
  int v15; // eax
  unsigned int v16; // ebx
  void *v17; // r12
  unsigned __int64 v18; // r14
  int v19; // eax
  int v20; // edx
  __int64 v21; // rcx
  BOOL v22; // eax
  __int64 v23; // rcx
  __int64 v24; // rax
  int v26; // [rsp+60h] [rbp-20h] BYREF
  BOOL v27; // [rsp+64h] [rbp-1Ch]
  __int64 v28; // [rsp+68h] [rbp-18h] BYREF
  void *v29[2]; // [rsp+70h] [rbp-10h] BYREF
  BOOL v30; // [rsp+C0h] [rbp+40h]
  int v32; // [rsp+D0h] [rbp+50h]

  v32 = a3;
  v9 = 0;
  v29[0] = 0LL;
  v11 = a1;
  v12 = 0LL;
  if ( !a1 || !a2 || !a3 || !a4 || !a9 )
    goto LABEL_33;
  v13 = -1LL;
  a1 = -1LL;
  do
    ++a1;
  while ( a4[a1] );
  if ( a1 - 1 > 0xFFFC || *a4 == 47 )
  {
LABEL_32:
    v16 = -2147024883;
    LogErrorFxn(a1, -2147024883);
    v20 = -2147024883;
    goto LABEL_34;
  }
  v30 = a4[a1 - 1] == 47;
  for ( i = 0LL; i < a1; ++i )
  {
    if ( a4[i] == 92 || a4[i] == 58 )
      goto LABEL_32;
  }
  do
    ++v13;
  while ( a4[v13] );
  if ( v13 >= 0xFFFE )
  {
LABEL_33:
    v20 = -2147024809;
    v16 = -2147024809;
    goto LABEL_34;
  }
  v15 = Alloc(*(_QWORD *)(v11 + 8), v13, v29);
  v12 = v29[0];
  v16 = v15;
  if ( v15 >= 0 )
  {
    memcpy_0(v29[0], a4, v13);
    v29[0] = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    v28 = 0LL;
    v26 = 0;
    if ( !v30 )
    {
      v19 = Size(a2, &v28);
      a1 = 0LL;
      v16 = v19;
      if ( v19 < 0 )
      {
LABEL_20:
        v20 = v19;
LABEL_34:
        LogErrorFxn(a1, v20);
        goto LABEL_35;
      }
      v18 = v28;
    }
    v28 = a8;
    v21 = *(_QWORD *)(v11 + 8);
    v27 = v18 > 0x80000000;
    v19 = ZippFileWriterWriteLfh(
            v21,
            v32,
            (_DWORD)v12,
            (unsigned __int16)v13,
            a5,
            v30,
            v18 == 0,
            v27,
            a6,
            a7,
            a8,
            (__int64)&v28);
    v16 = v19;
    if ( v19 < 0 )
      goto LABEL_20;
    v22 = v30;
    if ( !v30 && v18 )
    {
      v23 = *(_QWORD *)(v11 + 8);
      if ( a5 )
        v19 = ZippFileWriterWriteCompressedData(v23, a2, v32, v18, v28, (__int64)&v26, (__int64)v29, (__int64)&v28);
      else
        v19 = ZippFileWriterWriteRawData(v23, a2, v32, v18, v28, (__int64)&v26, (__int64)v29, (__int64)&v28);
      v16 = v19;
      if ( v19 < 0 )
        goto LABEL_20;
      v17 = v29[0];
      v9 = v26;
      v19 = ZippFileWriterWriteDataDescriptor(*(_QWORD *)(v11 + 8), v32, v26, v29[0], v18, v27, v28, (__int64)&v28);
      v16 = v19;
      if ( v19 < 0 )
        goto LABEL_20;
      v22 = 0;
    }
    v16 = 0;
    *(_DWORD *)(v11 + 60) = v22;
    *(_DWORD *)(v11 + 56) = a5;
    *(_WORD *)(v11 + 64) = a6;
    *(_QWORD *)(v11 + 48) = a8;
    *(_WORD *)(v11 + 66) = a7;
    v24 = v28;
    *(_QWORD *)(v11 + 16) = v12;
    v12 = 0LL;
    *(_WORD *)(v11 + 24) = v13;
    *(_DWORD *)(v11 + 28) = v9;
    *(_QWORD *)(v11 + 32) = v17;
    *(_QWORD *)(v11 + 40) = v18;
    *a9 = v24;
  }
LABEL_35:
  Free(*(_QWORD *)(v11 + 8), v12);
  return v16;
}
