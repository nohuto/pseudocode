/*
 * XREFs of C3Idle
 * Callers:
 *     <none>
 * Callees:
 *     IssueVerw
 *     ReadGenAddr
 *     WriteGenAddr
 */

void __fastcall C3Idle(unsigned __int8 *a1, int a2)
{
  unsigned int GenAddr; // eax
  unsigned int v5; // eax
  unsigned __int64 v6; // rdi

  _InterlockedExchange(&ProcBmRldSet, 1);
  GenAddr = ReadGenAddr((unsigned __int8 *)&dword_140019AFC);
  WriteGenAddr((unsigned __int8 *)&dword_140019AFC, GenAddr | 2LL);
  if ( qword_140019B0C )
  {
    v5 = ReadGenAddr((unsigned __int8 *)&dword_140019B08);
    WriteGenAddr((unsigned __int8 *)&dword_140019B08, v5 | 2LL);
  }
  v6 = (unsigned int)ReadGenAddr((unsigned __int8 *)&dword_140019B14);
  WriteGenAddr((unsigned __int8 *)&dword_140019B14, v6 | 1);
  if ( (_WORD)a2 )
  {
    __writemsr(0x48u, 0LL);
  }
  if ( HIWORD(a2) )
  {
    IssueVerw(SHIWORD(a2));
  }
  ReadGenAddr(a1);
  WriteGenAddr((unsigned __int8 *)&dword_140019B14, v6);
  if ( (_WORD)a2 )
  {
    __writemsr(0x48u, (unsigned __int16)a2);
  }
  else
  {
    _mm_lfence();
  }
}
