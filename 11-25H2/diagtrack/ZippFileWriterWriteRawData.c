/*
 * XREFs of ZippFileWriterWriteRawData @ 0x180350B7C
 * Callers:
 *     ZipFileWriterWriteFile @ 0x1803502BC (ZipFileWriterWriteFile.c)
 * Callees:
 *     crc32 @ 0x180170FA0 (crc32.c)
 *     LogErrorFxn @ 0x18034F728 (LogErrorFxn.c)
 *     Alloc @ 0x18034FE0C (Alloc.c)
 *     Free @ 0x18034FEA8 (Free_ea_18034FEA8.c)
 *     Read @ 0x18034FEE0 (Read.c)
 *     Write @ 0x18034FFF4 (Write.c)
 */

__int64 __fastcall ZippFileWriterWriteRawData(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        unsigned int *a6,
        unsigned __int64 *a7,
        _QWORD *a8)
{
  void *v8; // rsi
  int v10; // eax
  __int64 v11; // rcx
  unsigned int v12; // ebx
  unsigned int v13; // eax
  unsigned __int64 v14; // rdi
  unsigned int v15; // ebp
  int v16; // eax
  int v17; // edx
  unsigned int v19; // [rsp+30h] [rbp-48h]
  void *v20; // [rsp+38h] [rbp-40h] BYREF
  __int64 v21; // [rsp+80h] [rbp+8h]

  v21 = a1;
  v8 = 0LL;
  v20 = 0LL;
  if ( a2 && a3 && a4 && a6 && a7 && a8 )
  {
    v10 = Alloc(a1, 0x10000uLL, &v20);
    v12 = v10;
    if ( v10 < 0 )
    {
      LogErrorFxn(v11, v10);
      v8 = v20;
      goto LABEL_26;
    }
    v13 = crc32(0LL, 0LL, 0);
    v8 = v20;
    v14 = 0LL;
    v19 = v13;
    while ( v14 < a4 )
    {
      if ( a4 - v14 >= 0x10000 )
        v15 = 0x10000;
      else
        v15 = a4 - v14;
      v16 = Read(a2);
      v12 = v16;
      if ( v16 < 0 || (v19 = crc32(v19, (__int64)v8, v15), v16 = Write(a3, v15, (__int64)v8), v12 = v16, v16 < 0) )
      {
        v17 = v16;
        goto LABEL_25;
      }
      v14 += v15;
    }
    if ( v14 == a4 )
    {
      a1 = a5;
      if ( a5 <= ~v14 )
      {
        v12 = 0;
        *a6 = v19;
        *a8 = v14 + a5;
        *a7 = v14;
        goto LABEL_26;
      }
      v12 = -2147483637;
    }
    else
    {
      v12 = -2147418113;
    }
  }
  else
  {
    v12 = -2147024809;
  }
  v17 = v12;
LABEL_25:
  LogErrorFxn(a1, v17);
LABEL_26:
  Free(v21, v8);
  return v12;
}
