/*
 * XREFs of C2Idle
 * Callers:
 *     <none>
 * Callees:
 *     IssueVerw
 *     ReadGenAddr
 *     WriteGenAddr
 */

__int64 __fastcall C2Idle(__int64 a1, int a2)
{
  int GenAddr; // eax
  int v5; // eax

  if ( _InterlockedExchange(&ProcBmRldSet, 0) == 1 )
  {
    GenAddr = ReadGenAddr((__int64)&dword_14001659C);
    WriteGenAddr((unsigned __int8 *)&dword_14001659C, GenAddr & 0xFFFFFFFD);
    if ( qword_1400165AC )
    {
      v5 = ReadGenAddr((__int64)&dword_1400165A8);
      WriteGenAddr((unsigned __int8 *)&dword_1400165A8, v5 & 0xFFFFFFFD);
    }
  }
  if ( (_WORD)a2 )
  {
    __writemsr(0x48u, 0LL);
  }
  if ( HIWORD(a2) )
  {
    IssueVerw(SHIWORD(a2));
  }
  ReadGenAddr(a1);
  if ( (_WORD)a2 )
  {
    __writemsr(0x48u, (unsigned __int16)a2);
  }
  else
  {
    _mm_lfence();
  }
  return 0LL;
}
