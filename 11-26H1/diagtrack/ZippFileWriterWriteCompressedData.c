/*
 * XREFs of ZippFileWriterWriteCompressedData @ 0x1803624D0
 * Callers:
 *     ZipFileWriterWriteFile @ 0x1803621C4 (ZipFileWriterWriteFile.c)
 * Callees:
 *     crc32 @ 0x1801F9058 (crc32.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 *     deflate @ 0x18030A028 (deflate.c)
 *     deflateEnd @ 0x18030AA70 (deflateEnd.c)
 *     deflateInit2_ @ 0x18030AB74 (deflateInit2_.c)
 *     LogErrorFxn @ 0x180361664 (LogErrorFxn.c)
 *     Alloc @ 0x180361D4C (Alloc.c)
 *     Free @ 0x180361DE8 (Free_ea_180361DE8.c)
 *     Read @ 0x180361E20 (Read.c)
 *     Write @ 0x180361F40 (Write.c)
 */

__int64 __fastcall ZippFileWriterWriteCompressedData(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        unsigned int *a6,
        _QWORD *a7,
        _QWORD *a8)
{
  __int64 v12; // rcx
  unsigned __int64 v13; // r13
  void *v14; // rdi
  void *v15; // rsi
  int v16; // eax
  __int64 v17; // rcx
  unsigned int v18; // ebx
  int v19; // eax
  __int64 v20; // rcx
  int v21; // edx
  unsigned int v22; // eax
  __int64 v23; // r14
  __int64 v24; // rax
  int v25; // eax
  unsigned int v26; // ebx
  int v27; // edx
  unsigned int v29; // [rsp+48h] [rbp-79h]
  void *v30; // [rsp+50h] [rbp-71h] BYREF
  void *v31; // [rsp+58h] [rbp-69h] BYREF
  void *v32; // [rsp+68h] [rbp-59h] BYREF
  unsigned int v33; // [rsp+70h] [rbp-51h]
  void *v34; // [rsp+78h] [rbp-49h]
  int v35; // [rsp+80h] [rbp-41h]

  memset_0(&v32, 0, 0x58uLL);
  v13 = 0LL;
  v30 = 0LL;
  v14 = 0LL;
  v31 = 0LL;
  v15 = 0LL;
  if ( a2 && a3 && a4 && a6 && a7 && a8 )
  {
    v16 = Alloc(a1, 0x10000uLL, &v30);
    v18 = v16;
    if ( v16 < 0 )
    {
      LogErrorFxn(v17, v16);
      v14 = v30;
      goto LABEL_32;
    }
    v19 = Alloc(a1, 0x20000uLL, &v31);
    v18 = v19;
    if ( v19 < 0 )
    {
      v21 = v19;
LABEL_11:
      LogErrorFxn(v20, v21);
      v14 = v30;
      v15 = v31;
      goto LABEL_32;
    }
    if ( (unsigned int)deflateInit2_(&v32, 6u) )
    {
      v21 = -2147467259;
      v18 = -2147467259;
      goto LABEL_11;
    }
    v22 = crc32(0LL, 0LL, 0);
    v14 = v30;
    v23 = 0LL;
    v15 = v31;
    v29 = v22;
    while ( v13 < a4 )
    {
      v24 = a4 - v13;
      if ( a4 - v13 > 0x10000 )
        v24 = 0x10000LL;
      v31 = (void *)v24;
      v25 = Read(a2);
      v18 = v25;
      if ( v25 < 0 )
      {
LABEL_22:
        v27 = v25;
        goto LABEL_31;
      }
      v26 = (unsigned int)v31;
      v29 = crc32(v29, (__int64)v14, (unsigned int)v31);
      v13 += v26;
      v32 = v14;
      v33 = v26;
      v34 = v15;
      v35 = 0x20000;
      if ( (unsigned int)deflate((__int64)&v32, v13 < a4 ? 2 : 4) > 1 )
      {
        v27 = -2147467259;
        v18 = -2147467259;
        goto LABEL_31;
      }
      LODWORD(v30) = 0x20000 - v35;
      v25 = Write(a3, 0x20000 - v35, (__int64)v15);
      v18 = v25;
      if ( v25 < 0 )
        goto LABEL_22;
      v23 += (unsigned int)v30;
    }
    if ( v13 == a4 )
    {
      v12 = a5;
      if ( a5 <= ~v23 )
      {
        *a6 = v29;
        *a7 = v23;
        *a8 = v23 + a5;
        goto LABEL_32;
      }
      v18 = -2147483637;
    }
    else
    {
      v18 = -2147418113;
    }
  }
  else
  {
    v18 = -2147024809;
  }
  v27 = v18;
LABEL_31:
  LogErrorFxn(v12, v27);
LABEL_32:
  deflateEnd((__int64)&v32);
  Free(a1, v14);
  Free(a1, v15);
  return v18;
}
