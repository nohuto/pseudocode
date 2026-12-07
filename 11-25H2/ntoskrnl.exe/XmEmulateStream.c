/*
 * XREFs of XmEmulateStream
 * Callers:
 *     XmEmulateInterrupt
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     _setjmp
 *     XmGetCodeByte
 */

__int64 __fastcall XmEmulateStream(__int64 a1, __int16 a2, unsigned __int16 a3, __int64 a4)
{
  unsigned int v4; // edx
  unsigned __int8 CodeByte; // al
  __int16 v7; // cx

  dword_140E119D8 = *(_DWORD *)a4;
  dword_140E119DC = *(_DWORD *)(a4 + 4);
  dword_140E119E0 = *(_DWORD *)(a4 + 8);
  dword_140E119E4 = *(_DWORD *)(a4 + 12);
  dword_140E119EC = *(_DWORD *)(a4 + 16);
  dword_140E119F0 = *(_DWORD *)(a4 + 20);
  dword_140E119F4 = *(_DWORD *)(a4 + 24);
  word_140E119FE = *(_WORD *)(a4 + 28);
  word_140E119F8 = *(_WORD *)(a4 + 30);
  word_140E119FA = a2;
  dword_140E119D4 = a3;
  v4 = setjmp(Buf);
  for ( XmStatus = v4; !XmStatus; v4 = XmStatus )
  {
    *((_DWORD *)&XmContext + 29) = 3;
    *((_QWORD *)&XmContext + 17) = 0LL;
    XmContext = XmOpcodeControlTable1;
    do
    {
      CodeByte = XmGetCodeByte((__int64)&XmContext);
      *((_DWORD *)&XmContext + 28) = CodeByte;
      v7 = *(_WORD *)(XmContext + 2LL * CodeByte);
      *((_WORD *)&XmContext + 40) = v7;
      *((_DWORD *)&XmContext + 31) = (unsigned __int8)v7;
    }
    while ( !(unsigned int)guard_dispatch_icall_no_overrides((__int64)&XmContext) );
    guard_dispatch_icall_no_overrides((__int64)&XmContext);
  }
  *(_DWORD *)a4 = *((_DWORD *)&XmContext + 6);
  *(_DWORD *)(a4 + 4) = *((_DWORD *)&XmContext + 7);
  *(_DWORD *)(a4 + 8) = *((_DWORD *)&XmContext + 8);
  *(_DWORD *)(a4 + 12) = *((_DWORD *)&XmContext + 9);
  *(_DWORD *)(a4 + 16) = *((_DWORD *)&XmContext + 11);
  *(_DWORD *)(a4 + 20) = *((_DWORD *)&XmContext + 12);
  *(_DWORD *)(a4 + 24) = *((_DWORD *)&XmContext + 13);
  return v4;
}
