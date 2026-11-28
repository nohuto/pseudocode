/*
 * XREFs of ZippCdeExtractRaw @ 0x180351C94
 * Callers:
 *     ZipCdeExtract @ 0x180351750 (ZipCdeExtract.c)
 * Callees:
 *     crc32 @ 0x180170FA0 (crc32.c)
 *     LogErrorFxn @ 0x18034F728 (LogErrorFxn.c)
 *     Alloc @ 0x18034FE0C (Alloc.c)
 *     Free @ 0x18034FEA8 (Free_ea_18034FEA8.c)
 *     Read @ 0x18034FEE0 (Read.c)
 *     Seek @ 0x18034FF28 (Seek.c)
 *     Write @ 0x18034FFF4 (Write.c)
 */

__int64 __fastcall ZippCdeExtractRaw(__int64 a1, _QWORD *a2, _QWORD *a3, __int64 a4, unsigned __int64 a5, int a6)
{
  void *v6; // rdi
  int v10; // eax
  __int64 v11; // rcx
  unsigned int v12; // ebx
  unsigned int v13; // eax
  unsigned int v14; // r12d
  unsigned __int64 i; // rsi
  unsigned int v16; // ebp
  int v17; // eax
  int v18; // edx
  void *v20; // [rsp+68h] [rbp+10h] BYREF
  _QWORD *v21; // [rsp+70h] [rbp+18h]

  v21 = a3;
  v6 = 0LL;
  v20 = 0LL;
  if ( a2 && a3 && a5 )
  {
    v10 = Alloc(a1, 0x10000uLL, &v20);
    v12 = v10;
    if ( v10 < 0 || (v10 = Seek((__int64)a2, a4), v12 = v10, v10 < 0) )
    {
      LogErrorFxn(v11, v10);
      v6 = v20;
      goto LABEL_24;
    }
    v13 = crc32(0LL, 0LL, 0);
    v6 = v20;
    v14 = v13;
    for ( i = 0LL; i < a5; i += v16 )
    {
      if ( a5 - i <= 0x10000 )
        v16 = a5 - i;
      else
        v16 = 0x10000;
      v17 = Read(a2);
      v12 = v17;
      if ( v17 >= 0 )
      {
        v14 = crc32(v14, (__int64)v6, v16);
        v17 = Write(v21, v16, (__int64)v6);
        v12 = v17;
        if ( v17 >= 0 )
          continue;
      }
      v18 = v17;
      goto LABEL_23;
    }
    if ( i == a5 )
    {
      if ( v14 == a6 )
      {
        v12 = 0;
        goto LABEL_24;
      }
      v12 = -2147024883;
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
  v18 = v12;
LABEL_23:
  LogErrorFxn(a1, v18);
LABEL_24:
  Free(a1, v6);
  return v12;
}
