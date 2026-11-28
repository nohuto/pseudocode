/*
 * XREFs of ZippCdeExtractCompressed @ 0x180353110
 * Callers:
 *     ZipCdeExtract @ 0x180352E30 (ZipCdeExtract.c)
 * Callees:
 *     inflate @ 0x18011E81C (inflate.c)
 *     inflateEnd @ 0x180151D98 (inflateEnd.c)
 *     crc32 @ 0x180171100 (crc32.c)
 *     memset_0 @ 0x18019B4DC (memset_0.c)
 *     inflateInit2_ @ 0x1802EAE2C (inflateInit2_.c)
 *     LogErrorFxn @ 0x180350E08 (LogErrorFxn.c)
 *     Alloc @ 0x1803514EC (Alloc.c)
 *     Free @ 0x180351588 (Free_ea_180351588.c)
 *     Read @ 0x1803515C0 (Read.c)
 *     Seek @ 0x180351608 (Seek.c)
 *     Write @ 0x1803516D4 (Write.c)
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
  unsigned __int64 v20; // r14
  int v21; // eax
  unsigned int v22; // esi
  int v23; // r13d
  int v24; // eax
  unsigned int v25; // eax
  unsigned int v27; // [rsp+38h] [rbp-71h]
  void *v28; // [rsp+40h] [rbp-69h] BYREF
  void *v29; // [rsp+48h] [rbp-61h] BYREF
  unsigned int v30; // [rsp+50h] [rbp-59h]
  unsigned __int64 v31; // [rsp+58h] [rbp-51h]
  void *v32; // [rsp+68h] [rbp-41h] BYREF
  unsigned int v33; // [rsp+70h] [rbp-39h]
  void *v34; // [rsp+78h] [rbp-31h]
  int v35; // [rsp+80h] [rbp-29h]

  memset_0(&v32, 0, 0x58uLL);
  v29 = 0LL;
  v12 = 0LL;
  v28 = 0LL;
  if ( !a2 || !a3 || !a5 || !a6 )
  {
    v14 = -2147024809;
    v15 = -2147024809;
    goto LABEL_36;
  }
  v13 = Alloc(a1, 0x10000uLL, &v29);
  v14 = v13;
  if ( v13 < 0 )
  {
LABEL_6:
    v15 = v13;
LABEL_36:
    LogErrorFxn(v11, v15);
    goto LABEL_37;
  }
  v16 = Alloc(a1, 0x10000uLL, &v28);
  v14 = v16;
  if ( v16 < 0 )
    goto LABEL_8;
  if ( (unsigned int)inflateInit2_(&v32) )
  {
    v18 = -2147467259;
    v14 = -2147467259;
    goto LABEL_9;
  }
  v27 = crc32(0LL, 0LL, 0);
  v16 = Seek((__int64)a2, a4);
  v14 = v16;
  if ( v16 < 0 )
  {
LABEL_8:
    v18 = v16;
LABEL_9:
    LogErrorFxn(v17, v18);
    v12 = v28;
    goto LABEL_37;
  }
  v12 = v28;
  v19 = 0LL;
  v11 = v27;
  v20 = 0LL;
  v21 = 0;
  v31 = 0LL;
  v22 = 0;
  v34 = v28;
  v23 = 0;
  v35 = 0x10000;
  while ( !v23 )
  {
    if ( v21 == v22 && v20 < a5 )
    {
      if ( a5 - v20 <= 0x10000 )
        v22 = a5 - v20;
      else
        v22 = 0x10000;
      v13 = Read(a2);
      v14 = v13;
      if ( v13 < 0 )
        goto LABEL_6;
      v19 = v31;
      v20 += v22;
      v33 = v22;
      v32 = v29;
    }
    v24 = inflate(&v32, 2);
    if ( v24 == 1 )
    {
      v23 = 1;
    }
    else if ( v24 )
    {
      v15 = -2147467259;
      goto LABEL_31;
    }
    LODWORD(v28) = v22 - v33;
    v30 = 0x10000 - v35;
    v31 = (unsigned int)(0x10000 - v35) + v19;
    if ( v31 >= a6 )
      v23 = 1;
    v13 = Write(a3, 0x10000 - v35, (__int64)v12);
    v14 = v13;
    if ( v13 < 0 )
      goto LABEL_6;
    v25 = crc32(v27, (__int64)v12, v30);
    v19 = v31;
    v11 = v25;
    v27 = v25;
    v34 = v12;
    v35 = 0x10000;
    if ( v31 > a6 )
      goto LABEL_30;
    v21 = (int)v28;
  }
  if ( (_DWORD)v11 != a7 )
  {
LABEL_30:
    v15 = -2147024883;
LABEL_31:
    v14 = v15;
    goto LABEL_36;
  }
  v14 = 0;
LABEL_37:
  inflateEnd((__int64)&v32);
  Free(a1, v29);
  Free(a1, v12);
  return v14;
}
