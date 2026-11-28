/*
 * XREFs of ZipWriterWriteFile @ 0x18034F95C
 * Callers:
 *     WriteFileToZip @ 0x18034F6C0 (WriteFileToZip.c)
 * Callees:
 *     memset_0 @ 0x18019B37C (memset_0.c)
 *     LogErrorFxn @ 0x18034F728 (LogErrorFxn.c)
 *     Alloc @ 0x18034FE0C (Alloc.c)
 *     Free @ 0x18034FEA8 (Free_ea_18034FEA8.c)
 *     ZipFileWriterCleanup @ 0x180350044 (ZipFileWriterCleanup.c)
 *     ZipFileWriterWriteFile @ 0x1803502BC (ZipFileWriterWriteFile.c)
 */

__int64 __fastcall ZipWriterWriteFile(__int64 a1, __int64 a2, __int64 a3, int a4, __int16 a5, __int16 a6)
{
  _QWORD *v6; // rdi
  unsigned int v11; // ebx
  int v12; // eax
  __int64 v13; // rcx
  int v14; // eax
  int v15; // edx
  void *v17; // [rsp+70h] [rbp+8h] BYREF

  v6 = 0LL;
  v17 = 0LL;
  if ( !a1 || !a2 || !a3 )
  {
    v11 = -2147024809;
    goto LABEL_17;
  }
  if ( *(_DWORD *)(a1 + 72) )
  {
    v11 = -2147467259;
LABEL_17:
    v15 = v11;
    goto LABEL_18;
  }
  v12 = Alloc(a1, 72LL, &v17);
  v11 = v12;
  if ( v12 >= 0 )
  {
    v6 = v17;
    if ( !v17 )
    {
      v11 = -2147024809;
      LogErrorFxn(v13, -2147024809);
      goto LABEL_17;
    }
    memset_0(v17, 0, 0x48uLL);
    v6[1] = a1;
    v14 = ZipFileWriterWriteFile(v6, a2, a1 + 24, a3, a4, a5, a6, *(_QWORD *)(a1 + 64), a1 + 64);
    v11 = v14;
    if ( v14 < 0 )
    {
      v15 = v14;
LABEL_18:
      LogErrorFxn(a1, v15);
      goto LABEL_19;
    }
    if ( *(_QWORD *)(a1 + 40) )
      **(_QWORD **)(a1 + 48) = v6;
    else
      *(_QWORD *)(a1 + 40) = v6;
    ++*(_QWORD *)(a1 + 56);
    *(_QWORD *)(a1 + 48) = v6;
    v6 = 0LL;
    v11 = 0;
  }
  else
  {
    LogErrorFxn(v13, v12);
    v6 = v17;
  }
LABEL_19:
  ZipFileWriterCleanup(v6);
  Free(a1, v6);
  return v11;
}
