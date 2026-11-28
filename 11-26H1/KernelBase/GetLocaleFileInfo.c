/*
 * XREFs of GetLocaleFileInfo @ 0x180062DBC
 * Callers:
 *     SetupMainNlsFiles @ 0x180062C20 (SetupMainNlsFiles.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetLocaleFileInfo(unsigned int *a1)
{
  __int64 v1; // rdx

  v1 = *a1;
  dword_1803AFC74 = *(unsigned int *)((char *)a1 + v1);
  word_1803AFC68 = *(_WORD *)((char *)a1 + v1 + 24);
  word_1803AFC6C = *(_WORD *)((char *)a1 + v1 + 22);
  word_1803AFC6A = *(_WORD *)((char *)a1 + v1 + 32);
  word_1803AFC6E = *(_WORD *)((char *)a1 + v1 + 48);
  word_1803AFC70 = *(_WORD *)((char *)a1 + v1 + 26);
  word_1803AFC72 = *(_WORD *)((char *)a1 + v1 + 50);
  qword_1803AFC78 = (__int64)a1 + *(unsigned int *)((char *)a1 + v1 + 28);
  qword_1803AFC98 = (__int64)a1 + *(unsigned int *)((char *)a1 + v1 + 52);
  qword_1803AFC80 = (__int64)a1 + *(unsigned int *)((char *)a1 + v1 + 36);
  qword_1803AFC88 = (__int64)a1 + *(unsigned int *)((char *)a1 + v1 + 40);
  qword_1803AFC90 = (__int64)a1 + *(unsigned int *)((char *)a1 + v1 + 56);
  qword_1803B3EB8 = qword_1803AFC90;
  return 0LL;
}
