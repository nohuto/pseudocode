/*
 * XREFs of GetLocaleFileInfo @ 0x1800EAFF0
 * Callers:
 *     SetupMainNlsFiles @ 0x1800EAE60 (SetupMainNlsFiles.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetLocaleFileInfo(unsigned int *a1)
{
  char *v1; // rdx

  v1 = (char *)a1 + *a1;
  dword_1803AECD4 = *(_DWORD *)v1;
  word_1803AECC8 = *((_WORD *)v1 + 12);
  word_1803AECCC = *((_WORD *)v1 + 11);
  word_1803AECCA = *((_WORD *)v1 + 16);
  word_1803AECCE = *((_WORD *)v1 + 24);
  word_1803AECD0 = *((_WORD *)v1 + 13);
  word_1803AECD2 = *((_WORD *)v1 + 25);
  qword_1803AECD8 = (__int64)a1 + *((unsigned int *)v1 + 7);
  qword_1803AECF8 = (__int64)a1 + *((unsigned int *)v1 + 13);
  qword_1803AECE0 = (__int64)a1 + *((unsigned int *)v1 + 9);
  qword_1803AECE8 = (__int64)a1 + *((unsigned int *)v1 + 10);
  qword_1803AECF0 = (STRSAFE_PCNZWCH)((char *)a1 + *((unsigned int *)v1 + 14));
  qword_1803B30B8 = (__int64)qword_1803AECF0;
  return 0LL;
}
