/*
 * XREFs of XmEmulateInterrupt
 * Callers:
 *     x86BiosExecuteInterruptShadowed
 * Callees:
 *     x86BiosTranslateAddress
 *     XmEmulateStream
 */

__int64 __fastcall XmEmulateInterrupt(unsigned __int8 a1, __int64 a2)
{
  __int64 v2; // rdi
  int *v5; // rax
  int *v6; // rax
  __int64 v7; // rcx

  v2 = a1;
  if ( !XmEmulatorInitialized )
  {
    return 4LL;
  }
  word_140E118FC = dword_140E11A60;
  dword_140E118E8 = HIWORD(dword_140E11A60);
  XmStatus = 0;
  v5 = x86BiosTranslateAddress(dword_140E11A60, HIWORD(dword_140E11A60));
  *((_WORD *)v5 - 3) = -1;
  *(v5 - 1) = 0xFFFF;
  LOWORD(dword_140E118E8) = dword_140E118E8 - 6;
  v6 = x86BiosTranslateAddress(0, 0);
  return XmEmulateStream(v7, HIWORD(v6[v2]), v6[v2], a2);
}
