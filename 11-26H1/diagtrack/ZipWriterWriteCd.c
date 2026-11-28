/*
 * XREFs of ZipWriterWriteCd @ 0x1803616BC
 * Callers:
 *     CreateZipFromDirectory @ 0x180310810 (CreateZipFromDirectory.c)
 * Callees:
 *     LogErrorFxn @ 0x180361664 (LogErrorFxn.c)
 *     ZipFileWriterWriteCde @ 0x180361FB4 (ZipFileWriterWriteCde.c)
 */

__int64 __fastcall ZipWriterWriteCd(__int64 a1)
{
  int v2; // r10d
  int v3; // edx
  unsigned int v4; // r10d
  _QWORD *v5; // rdi
  _QWORD *v6; // rsi
  __int64 v7; // rbp
  __int64 v8; // rax
  int v9; // eax

  if ( !a1 )
  {
    v2 = -2147024809;
    goto LABEL_3;
  }
  if ( *(_DWORD *)(a1 + 72) )
  {
    v2 = -2147467259;
LABEL_3:
    v3 = v2;
LABEL_4:
    LogErrorFxn(a1, v3);
    return v4;
  }
  v5 = *(_QWORD **)(a1 + 40);
  v6 = (_QWORD *)(a1 + 64);
  v7 = *(_QWORD *)(a1 + 64);
  while ( 1 )
  {
    v8 = *v6;
    if ( !v5 )
      break;
    v9 = ZipFileWriterWriteCde(v5, a1 + 24, *v6, v6);
    if ( v9 < 0 )
    {
      v3 = v9;
      goto LABEL_4;
    }
    v5 = (_QWORD *)*v5;
  }
  *(_QWORD *)(a1 + 80) = v7;
  *(_QWORD *)(a1 + 88) = v8 - v7;
  v4 = 0;
  *(_DWORD *)(a1 + 72) = 1;
  return v4;
}
