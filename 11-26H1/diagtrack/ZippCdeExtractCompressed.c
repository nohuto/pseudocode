/*
 * XREFs of ZippCdeExtractCompressed @ 0x1803639AC
 * Callers:
 *     ZipCdeExtract @ 0x1803636CC (ZipCdeExtract.c)
 * Callees:
 *     crc32 @ 0x1801F9058 (crc32.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 *     inflate @ 0x180308634 (inflate.c)
 *     inflateEnd @ 0x180309C68 (inflateEnd.c)
 *     inflateInit2_ @ 0x180309CD8 (inflateInit2_.c)
 *     LogErrorFxn @ 0x180361664 (LogErrorFxn.c)
 *     Alloc @ 0x180361D4C (Alloc.c)
 *     Free @ 0x180361DE8 (Free_ea_180361DE8.c)
 *     Read @ 0x180361E20 (Read.c)
 *     Seek @ 0x180361E68 (Seek.c)
 *     Write @ 0x180361F40 (Write.c)
 */

__int64 __fastcall ZippCdeExtractCompressed(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        int a7)
{
  __int64 v11; // rcx
  void *v12; // rdi
  int v13; // eax
  unsigned int v14; // ebx
  int v15; // edx
  int v16; // eax
  __int64 v17; // rcx
  int v18; // edx
  unsigned __int64 v19; // rbx
  unsigned int v20; // eax
  unsigned __int64 v21; // r15
  unsigned int v22; // esi
  int v23; // r12d
  int v24; // eax
  unsigned int v26; // [rsp+38h] [rbp-71h]
  void *v27; // [rsp+40h] [rbp-69h] BYREF
  void *v28; // [rsp+48h] [rbp-61h] BYREF
  unsigned __int64 v29; // [rsp+50h] [rbp-59h]
  __int64 v30; // [rsp+58h] [rbp-51h]
  void *v31; // [rsp+68h] [rbp-41h] BYREF
  unsigned int v32; // [rsp+70h] [rbp-39h]
  void *v33; // [rsp+78h] [rbp-31h]
  int v34; // [rsp+80h] [rbp-29h]

  memset_0(&v31, 0, 0x58uLL);
  v12 = 0LL;
  v28 = 0LL;
  v27 = 0LL;
  if ( !a2 || !a3 || !a5 || !a6 )
  {
    v14 = -2147024809;
    v15 = -2147024809;
    goto LABEL_35;
  }
  v13 = Alloc(a1, 0x10000uLL, &v28);
  v14 = v13;
  if ( v13 < 0 )
  {
LABEL_6:
    v15 = v13;
LABEL_35:
    LogErrorFxn(v11, v15);
    goto LABEL_36;
  }
  v16 = Alloc(a1, 0x10000uLL, &v27);
  v14 = v16;
  if ( v16 < 0 )
    goto LABEL_8;
  if ( (unsigned int)inflateInit2_(&v31) )
  {
    v18 = -2147467259;
    v14 = -2147467259;
    goto LABEL_9;
  }
  v26 = crc32(0LL, 0LL, 0);
  v16 = Seek((__int64)a2, a4);
  v14 = v16;
  if ( v16 < 0 )
  {
LABEL_8:
    v18 = v16;
LABEL_9:
    LogErrorFxn(v17, v18);
    v12 = v27;
    goto LABEL_36;
  }
  v12 = v27;
  v19 = 0LL;
  v20 = v26;
  v21 = 0LL;
  v11 = 0LL;
  v29 = 0LL;
  v22 = 0;
  v33 = v27;
  v23 = 0;
  v34 = 0x10000;
  while ( !v23 )
  {
    if ( (_DWORD)v11 == v22 && v21 < a5 )
    {
      v22 = a5 - v21;
      if ( a5 - v21 > 0x10000 )
        v22 = 0x10000;
      v13 = Read(a2);
      v14 = v13;
      if ( v13 < 0 )
        goto LABEL_6;
      v19 = v29;
      v21 += v22;
      v32 = v22;
      v31 = v28;
    }
    v24 = inflate(&v31, 2);
    if ( v24 == 1 )
    {
      v23 = 1;
    }
    else if ( v24 )
    {
      v15 = -2147467259;
      goto LABEL_30;
    }
    LODWORD(v27) = v22 - v32;
    v30 = (unsigned int)(0x10000 - v34);
    if ( v19 + v30 >= a6 )
      v23 = 1;
    v29 = v19 + (unsigned int)(0x10000 - v34);
    v13 = Write(a3, 0x10000 - v34, (__int64)v12);
    v14 = v13;
    if ( v13 < 0 )
      goto LABEL_6;
    v20 = crc32(v26, (__int64)v12, v30);
    v19 = v29;
    v34 = 0x10000;
    v26 = v20;
    v33 = v12;
    if ( v29 > a6 )
      goto LABEL_29;
    v11 = (unsigned int)v27;
  }
  if ( v20 != a7 )
  {
LABEL_29:
    v15 = -2147024883;
LABEL_30:
    v14 = v15;
    goto LABEL_35;
  }
  v14 = 0;
LABEL_36:
  inflateEnd((__int64)&v31);
  Free(a1, v28);
  Free(a1, v12);
  return v14;
}
