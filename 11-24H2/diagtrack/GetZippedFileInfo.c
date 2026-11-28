/*
 * XREFs of GetZippedFileInfo @ 0x180350BE8
 * Callers:
 *     ExtractZippedFileToDirectoryEx @ 0x1802EF36C (ExtractZippedFileToDirectoryEx.c)
 * Callees:
 *     memset_0 @ 0x18019B4DC (memset_0.c)
 *     memcpy_0 @ 0x1801C5ED9 (memcpy_0.c)
 *     LogErrorFxn @ 0x180350E08 (LogErrorFxn.c)
 *     ZipReaderGetFileInfo @ 0x180351294 (ZipReaderGetFileInfo.c)
 */

__int64 __fastcall GetZippedFileInfo(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned int v4; // r10d
  int FileInfo; // eax
  __int64 v6; // rdx
  _OWORD *v7; // rsi
  size_t v8; // rdi
  int v9; // r14d
  int v10; // r15d
  __int64 v11; // rcx
  __int64 v12; // rax
  __int128 v13; // xmm1
  unsigned int v14; // r10d
  void *Src; // [rsp+40h] [rbp-20h] BYREF
  __int64 v17; // [rsp+48h] [rbp-18h] BYREF
  __int64 v18; // [rsp+50h] [rbp-10h] BYREF
  __int16 v19; // [rsp+90h] [rbp+30h] BYREF
  __int16 v20; // [rsp+A8h] [rbp+48h] BYREF

  Src = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0;
  v20 = 0;
  if ( !a1 || !a3 )
  {
    v4 = -2147024809;
    goto LABEL_19;
  }
  if ( a2 > *(_DWORD *)(a1 + 200) )
  {
    v4 = -2147483637;
LABEL_19:
    v6 = v4;
    goto LABEL_20;
  }
  FileInfo = ZipReaderGetFileInfo(
               a1,
               a2,
               (unsigned int)&Src,
               (unsigned int)&v17,
               (__int64)&v18,
               (__int64)&v19,
               (__int64)&v20);
  if ( FileInfo < 0 )
  {
    v6 = (unsigned int)FileInfo;
LABEL_20:
    LogErrorFxn(a1, v6);
    return v14;
  }
  v7 = Src;
  v8 = -1LL;
  do
    ++v8;
  while ( *((_BYTE *)Src + v8) );
  v9 = 1;
  if ( !v8 || (v10 = 1, *((char *)Src + v8 - 1) != 47) )
    v10 = 0;
  memset_0((void *)a3, 0, 0x128uLL);
  v11 = a3;
  if ( v8 < 0x104 )
  {
    memcpy_0((void *)a3, v7, v8);
    *(_BYTE *)(v8 + a3) = 0;
    v9 = 0;
  }
  else
  {
    v12 = 2LL;
    do
    {
      *(_OWORD *)v11 = *v7;
      *(_OWORD *)(v11 + 16) = v7[1];
      *(_OWORD *)(v11 + 32) = v7[2];
      *(_OWORD *)(v11 + 48) = v7[3];
      *(_OWORD *)(v11 + 64) = v7[4];
      *(_OWORD *)(v11 + 80) = v7[5];
      *(_OWORD *)(v11 + 96) = v7[6];
      v11 += 128LL;
      v13 = v7[7];
      v7 += 8;
      *(_OWORD *)(v11 - 16) = v13;
      --v12;
    }
    while ( v12 );
    *(_WORD *)v11 = *(_WORD *)v7;
    *(_BYTE *)(v11 + 2) = *((_BYTE *)v7 + 2);
  }
  v14 = 0;
  *(_QWORD *)(a3 + 264) = v17;
  *(_QWORD *)(a3 + 272) = v18;
  *(_WORD *)(a3 + 288) = v19;
  *(_WORD *)(a3 + 290) = v20;
  *(_DWORD *)(a3 + 280) = v10;
  *(_DWORD *)(a3 + 284) = v9;
  return v14;
}
