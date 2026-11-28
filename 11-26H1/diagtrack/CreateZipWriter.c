/*
 * XREFs of CreateZipWriter @ 0x180361344
 * Callers:
 *     CreateZipFromDirectory @ 0x180310810 (CreateZipFromDirectory.c)
 * Callees:
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 *     LogErrorFxn @ 0x180361664 (LogErrorFxn.c)
 *     Alloc @ 0x180361D4C (Alloc.c)
 *     Free @ 0x180361DE8 (Free_ea_180361DE8.c)
 */

__int64 __fastcall CreateZipWriter(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  char *v3; // rdi
  int v6; // eax
  __int64 v7; // rcx
  unsigned int v8; // ebx
  __int128 v9; // xmm0
  void *v11; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0LL;
  v11 = 0LL;
  if ( !a2 || !*a2 || !a3 )
  {
    v8 = -2147024809;
    goto LABEL_10;
  }
  v6 = Alloc(0LL, 96LL, &v11);
  v8 = v6;
  if ( v6 >= 0 )
  {
    v3 = (char *)v11;
    if ( v11 )
    {
      memset_0(v11, 0, 0x60uLL);
      v9 = *(_OWORD *)a2;
      *((_QWORD *)v3 + 5) = 0LL;
      *((_QWORD *)v3 + 6) = 0LL;
      *(_OWORD *)(v3 + 24) = v9;
      *((_QWORD *)v3 + 8) = 0LL;
      *((_QWORD *)v3 + 9) = 0LL;
      *((_QWORD *)v3 + 11) = 0LL;
      *((_QWORD *)v3 + 10) = 0LL;
      *a3 = v3;
      v3 = 0LL;
      v8 = 0;
      goto LABEL_11;
    }
    v8 = -2147024809;
    LogErrorFxn(v7, 2147942487LL);
LABEL_10:
    LogErrorFxn(a1, 2147942487LL);
    goto LABEL_11;
  }
  LogErrorFxn(v7, (unsigned int)v6);
  v3 = (char *)v11;
LABEL_11:
  Free(0LL, v3);
  return v8;
}
