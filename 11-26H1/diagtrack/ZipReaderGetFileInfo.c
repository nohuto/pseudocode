/*
 * XREFs of ZipReaderGetFileInfo @ 0x180361AFC
 * Callers:
 *     GetZippedFileInfo @ 0x180361444 (GetZippedFileInfo.c)
 * Callees:
 *     LogErrorFxn @ 0x180361664 (LogErrorFxn.c)
 *     ZipCdGetEntry @ 0x18036343C (ZipCdGetEntry.c)
 *     ZipCdeGetCompressedSize @ 0x1803637C0 (ZipCdeGetCompressedSize.c)
 *     ZipCdeGetFileName @ 0x1803637D8 (ZipCdeGetFileName.c)
 *     ZipCdeGetUncompressedSize @ 0x180363800 (ZipCdeGetUncompressedSize.c)
 */

__int64 __fastcall ZipReaderGetFileInfo(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4,
        _QWORD *a5,
        _WORD *a6,
        _WORD *a7)
{
  _QWORD *v9; // rdi
  _WORD *v10; // r11
  _WORD *v11; // rbx
  int v12; // r10d
  int Entry; // eax
  int v14; // edx
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // r8
  _WORD *v18; // r11
  __int16 v19; // ax
  __int16 v20; // ax
  unsigned int v21; // r10d
  __int64 v23; // [rsp+50h] [rbp+8h] BYREF

  v23 = 0LL;
  if ( a3 )
    *a3 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  v9 = a5;
  if ( a5 )
    *a5 = 0LL;
  v10 = a6;
  if ( a6 )
    *a6 = 0;
  v11 = a7;
  if ( a7 )
    *a7 = 0;
  if ( !a1 || !a3 || !a4 || !v9 || !v10 || !v11 )
  {
    v12 = -2147024809;
    goto LABEL_29;
  }
  a1 += 184LL;
  if ( (unsigned int)a2 >= *(_DWORD *)(a1 + 16) )
  {
    v12 = -2147483637;
LABEL_29:
    v14 = v12;
    goto LABEL_30;
  }
  Entry = ZipCdGetEntry(a1, a2, &v23);
  if ( Entry < 0 )
  {
    v14 = Entry;
LABEL_30:
    LogErrorFxn(a1, v14);
    return v21;
  }
  *a3 = ZipCdeGetFileName(v23, 0LL);
  *a4 = ZipCdeGetCompressedSize(v15);
  *v9 = ZipCdeGetUncompressedSize(v16);
  if ( v17 )
    v19 = *(_WORD *)(v17 + 22);
  else
    v19 = 0;
  *v18 = v19;
  if ( v17 )
    v20 = *(_WORD *)(v17 + 24);
  else
    v20 = 0;
  *v11 = v20;
  return 0;
}
